#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452a2f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a7910.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_140437720.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/scene/scene_141551060.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e70fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb70a0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb170.h"
#include "americas/src/sub_story/game/peds/peds_145070490.h"
#include "americas/src/sub_story/game/peds/peds_145070510.h"
#include "americas/src/sub_story/game/peds/peds_14526e570.h"
#include "americas/src/sub_story/game/peds/peds_1452a3b80.h"
#include "americas/src/sub_story/game/physics/physics_1452a3bb0.h"
#include "americas/src/sub_story/game/peds/peds_1452a3c20.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1452a2f40(struct s_1452a2f40_0 *a1, void *a2, struct s_1452a2f40_2 *a3)
{
    uint32_t v1, v4, v5, v6, v9, v10, v11, v14, v15, v18, v19, v21, v24, v25, v35, v40, v48, v49, v50,
        v52, v54;
    void *v2, *v3, *v16, *v26, *v28, *v37;
    uint64_t v7, v12, v22, v30, v31, v32, v33, v36, v51, v53, v55;
    struct s_1452a2f40_36 *v8;
    struct s_1452a2f40_34 *v13;
    struct s_1452a2f40_33 *v17;
    bool v20, v34, v56;
    struct s_1452a2f40_37 *v23;
    struct s_1452a2f40_38 *v27, *v38, *v46;
    struct s_1452a2f40_39 *v29;
    struct s_140ba5d10_1 *v39;
    int32_t v41;
    struct s_1452a2f40_35 *v42;
    uint8_t v43, v45;
    int64_t v44;
    struct s_1452a2f40_42 *v47;
    uint32_t local_3c;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    a3->f0x1a0_32 = v1;
    v3 = v2 + 156;
    v4 = *(uint32_u *)v3;
    if ((uint8_t)sub_144e59120(v4) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e70fe0(v4) != 0) {
        return 0;
    }
    v5 = a3->f0x244_32;
    if (v5 != 0) {
        if (v5 == 1 && (a3->f0x10_8 & 0x7f) == 0) {
            v6 = a3->f0x28_32;
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 == 0x1ffff) {
                return 0;
            }
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
            if (v8 == NULL) {
                return 0;
            }
            v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            if (((v9 >> 17) & 0x3ff) != v6 >> 22) {
                return 0;
            }
            v10 = v8->f0x30_32;
            if ((v9 & v10) != v10) {
                return 0;
            }
            if (v8->f0x0_64 == 0) {
                return 0;
            }
        }
    } else {
        if ((uint8_t)sub_145311e80(a3) == 0) {
            return 0;
        }
        if ((a3->f0x10_8 & 0x7f) == 0) {
            if ((a3->f0x194_8 & 1) != 0) {
                if ((a3->f0x13c_32 & 0x400) != 0) goto L_b5;
            }
            v11 = a3->f0x28_32;
            v12 = (uint64_t)v11 & 0x1ffff;
            if (v12 != 0x1ffff) {
                v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
                if (v13 != NULL) {
                    v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                    if (((v14 >> 17) & 0x3ff) == v11 >> 22) {
                        v15 = v13->f0x30_32;
                        if ((v14 & v15) == v15) {
                            v16 = (void *)v13->f0x0_64;
                            if (v16 != NULL) {
                                if ((uint64_t)v16 + (uint32_t)v12 * v13->f0x8_32 == (uint64_t)v2) {
                                    return 0;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b5:
    v17 = (struct s_1452a2f40_33 *)sub_14048af70(a3->f0x90_32);
    a3->f0x160_64 = (uint64_t)v17;
    if (v17 == NULL) {
        return 0;
    }
    v18 = a3->f0x1a4_32;
    v19 = a3->f0x1a8_32;
    if (((v19 == -1) | (v18 == 0)) == 0) {
        v20 = v1 == 0;
        if ((uint8_t)sub_144e3f230(v20 ? v1 : v18 + v1, -(int32_t)v20 | (v19 + v18 + v1)) != 0) {
            return 0;
        }
    }
    if (v5 == 1) {
        v21 = a3->f0x28_32;
        v22 = (uint64_t)v21 & 0x1ffff;
        if (v22 != 0x1ffff) {
            v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3));
            if (v23 != NULL) {
                v24 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                if (((v24 >> 17) & 0x3ff) == v21 >> 22) {
                    v25 = v23->f0x30_32;
                    if ((v24 & v25) == v25) {
                        v26 = (void *)v23->f0x0_64;
                        if (v26 != NULL) {
                            v27 = (struct s_1452a2f40_38 *)a3->f0x188_64;
                            v28 = v26 + (uint32_t)v22 * v23->f0x8_32;
                            if (v27 == NULL) {
                                v29 = *(ptr_u *)&g_14a02df88;
                                v30 = v29->f0x20_64;
                                for (;;) {
                                    if ((uint32_t)v30 == 0x1fffe) break;
                                    v31 = (uint64_t)(uint32_t)v30 << 2;
                                    v32 = (*(uint32_u *)(v29->f0x28_64 + v31) & 0x1ffff) | (v30 & 0xffffffff00000000);
                                    v33 = atomic_cas64((uint64_t)&v29->f0x20_64, v30, v32);
                                    v34 = v30 == v33;
                                    if (v30 == v33) {
                                        v35 = atomic_add32((uint64_t)&v29->f0x10_32, 1);
                                        v36 = v29->f0x28_64 + v31;
                                        *(uint32_u *)v36 = *(uint32_u *)v36 | v29->f0x30_32;
                                        v37 = (void *)v29->f0x0_64;
                                        if (v37 == NULL) break;
                                        v27 = v37 + v29->f0x8_32 * (uint32_t)v30;
                                        if (v29->f0x18_64 != 0) {
                                            sub_14004c030(v29, v27);
                                        }
                                        v27->f0x0_64 = 0xffffffffffffffff;
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                            v27->f0x8_32 = 0;
                                        }
                                        v27->f0xc_64 = 0x1ffff0001ffff;
                                        v27->f0x14_32 = 0x1ffff;
                                        v27->f0x18_8 = v27->f0x18_8 & 0xfc;
                                        a3->f0x188_64 = (uint64_t)v27;
                                        goto L_b59;
                                    }
                                    v30 = v34 ? v30 : v33;
                                }
                                __trap("bp");
                            }
                        L_b59:
                            sub_14048b180(v27, v28, *(uint32_u *)v3, 12);
                            v38 = (struct s_1452a2f40_38 *)a3->f0x188_64;
                            if (v38 == NULL) {
                                v38 = (struct s_1452a2f40_38 *)sub_141551060();
                                if (v38 != NULL) {
                                    v38->f0x0_64 = 0xffffffffffffffff;
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                        v38->f0x8_32 = 0;
                                    }
                                    v38->f0xc_64 = 0x1ffff0001ffff;
                                    v38->f0x14_32 = 0x1ffff;
                                    v38->f0x18_8 = v38->f0x18_8 & 0xfc;
                                }
                                a3->f0x188_64 = (uint64_t)v38;
                            }
                            sub_14062ea80(v38, 6);
                            a3->f0x195_8 = a3->f0x195_8 | 2;
                            v17 = (struct s_1452a2f40_33 *)a3->f0x160_64;
                        }
                    }
                }
            }
        }
    }
    v39 = (struct s_140ba5d10_1 *)v17->f0x28_64;
    if (v39 != NULL) {
        if ((uint8_t)sub_14048cf20((void *)a3 + 416) != 0) {
            sub_140ba5d10((void *)a3 + 416, v39);
        }
    }
    if ((uint8_t)sub_144fb7900(a3, v2) != 0) {
        v40 = *(uint32_u *)a3->f0x160_64;
        if (v40 != 0) {
            a3->f0x168_64 = sub_14048b060(v40);
        }
        if ((uint8_t)sub_1452a3610(a1, a2, a3) == 0) {
            sub_144fb76e0(a3, v2);
            sub_14048b130(a1, &local_3c, a3);
            v41 = local_3c;
            *(uint32_u *)a2 = v41;
            if (v41 < 0) {
                return 0;
            }
            sub_144fb7590(a3, a1);
            v42 = (struct s_1452a2f40_35 *)sub_145070490(a1, *(uint32_u *)a2, 0);
            v43 = a1->f0x19d7_8;
            a1->f0x19d7_8 = v43 | 2;
            if ((v42->f0x254_8 & 0x10) != 0) {
                if ((uint8_t)sub_14526e570(v42) != 0) {
                    a1->f0x19d7_8 = v43 | 3;
                }
            }
            v44 = sub_145070510(a1->f0x18c4_32);
            v45 = a3->f0x256_8;
            if ((((v45 & 0x10) >> 4) | (uint8_t)sub_144fb7750(a3->f0x255_8, v45)) == 0) {
                if ((uint8_t)v44 == 255 || (int32_t)v42->f0x240_32 > *(int32_u *)((void *)a1 + (int64_t)(int8_t)v44 * 608 + 640)) {
                    a1->f0x19d6_8 = a1->f0x19d6_8 | 2;
                }
            }
        } else {
            sub_144fb7590(a3, a1);
        }
        sub_14048aea0(a1);
        return 1;
    }
    if (a3->f0x244_32 != 1) {
        return 0;
    }
    v46 = (struct s_1452a2f40_38 *)a3->f0x188_64;
    if (v46 != NULL) {
        sub_14048aae0(v46);
        v47 = *(ptr_u *)&g_14a02df88;
        v48 = ((uint64_t)v46 - v47->f0x0_64) / v47->f0x8_32;
        v49 = (*(uint32_u *)(v47->f0x28_64 + ((uint64_t)v48 << 2)) & 0xfffe0000) | v48;
        v50 = v49 < 0xfffe0000 ? v49 + 0x20000 : (v48 & 0x1ffff) | 0x20000;
        v51 = v47->f0x20_64;
        v52 = atomic_add32((uint64_t)&v47->f0x10_32, 0xffffffff);
        v53 = v50 & 0x1ffff;
        v54 = v50 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v47->f0x28_64 + (v53 << 2)) = ((uint32_t)v51 & 0x1ffff) | v54;
            v55 = atomic_cas64((uint64_t)&v47->f0x20_64, v51, (v51 & 0xffffffff00000000) + v53 + 0x100000000);
            v56 = v51 == v55;
            if (v51 != v55) {
                v51 = v56 ? v51 : v55;
            } else {
                break;
            }
        }
        if (v47->f0x18_64 != 0) {
            sub_140189080(v47, v46);
        }
    }
    a3->f0x188_64 = 0;
    a3->f0x195_8 = a3->f0x195_8 & 0xfd;
    return 0;
}

int8_t sub_1452a3610(struct s_1452a3610_0 *a1, void *a2, struct s_1452a3610_2 *a3)
{
    struct s_1452a3610_32 *v1;
    void *v2;
    struct s_1452a3610_33 *v3;
    uint8_t v4, v6, v13, v15, v30, v37;
    int32_t v5;
    uint32_t v7, v8, v10, v11, v12, v16, v17, v21, v22, v23, v27, v28, v29, v32, v34, v36;
    bool v9;
    v256_t v14, v38;
    uint64_t v18, v24, v26;
    struct s_1452a3610_35 *v19;
    struct s_1452a3610_34 *v20;
    struct s_1452a3610_37 *v25;
    struct s_1452a3610_36 *v31;
    uint128_t v33, v35;
    float v39;
    uint32_t local_dc;
    uint8_t local_d8[4];
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint32_t local_bc;
    uint8_t local_b8[64];
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_1452a3610_32 *)sub_145070490(a1, *(uint32_u *)a2, 0);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = (struct s_1452a3610_33 *)((void * (*)(FD_ANYARGS))sub_1452a3bb0)(a1, a1->f0x18c4_32, 0);
    if ((void *)v1 != v3) {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144fb7900)(v1, v2, 0)   == 0) {
            a1->f0x19d6_8 = a1->f0x19d6_8 | 2;
            v4 = 64;
        } else {
            v4 = 64;
            if (v3 != NULL) {
                v5 = a3->f0x240_32;
                if ((uint32_t)v5 != v1->f0x240_32 && v5 > (int32_t)v3->f0x240_32) {
                    a1->f0x19d6_8 = a1->f0x19d6_8 | 2;
                    v4 = 64;
                }
            }
        }
    } else if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14048b1f0)(v3, a3, 0)   != 0) {
        v6 = v3->f0x254_8;
        a1->f0x19d7_8 = a1->f0x19d7_8 | 4;
        v4 = (v6 & 0x80) | 0x40;
    } else {
        v4 = 64;
    }
    sub_14048b1c0(a3, local_b8);
    local_d0 = *(uint32_u *)local_b8;
    sub_14048b1c0(v1, &local_bc);
    v7 = local_bc;
    v8 = v1->f0x1a0_32;
    local_c8 = (uint64_t)a2;
    local_d4 = v7;
    v9 = v8 == 0;
    if (v9) {
        *(uint32_u *)local_d8 = 0;
    } else {
        v10 = v1->f0x1a8_32;
        if (v10 != -1) {
            if ((uint8_t)sub_144db7770(v10 + v8 + v1->f0x1a4_32) == 0) {
                v11 = v1->f0x40_32;
                *(uint32_u *)local_d8 = ((uint64_t)v11 & 0xffffffffffffff00) | (uint8_t)(v11 == a3->f0x40_32);
            } else {
                *(uint32_u *)local_d8 = 0;
            }
        } else {
            v12 = v1->f0x40_32;
            *(uint32_u *)local_d8 = ((uint64_t)v12 & 0xffffffffffffff00) | (uint8_t)(v12 == a3->f0x40_32);
        }
    }
    v13 = v1->f0x254_8;
    local_cc = v1->f0x248_32;
    sub_1452a3b80(local_b8);
    if (local_d0 == local_d4) {
        v14 = *(v256_u *)((void *)v1 + 512);
        *(v256_u *)&local_b8[32] = *(v256_u *)((void *)v1 + 544);
        *(v256_u *)local_b8 = v14;
    }
    if (v9) {
        local_dc = 0;
        v15 = 0;
    } else {
        v16 = v1->f0x1a8_32;
        local_dc = 0;
        if (v16 != -1) {
            if ((uint8_t)sub_144db7770(v16 + v8 + v1->f0x1a4_32) == 0) {
                v15 = (v13 & 0x20) >> 5;
            } else {
                v15 = 0;
            }
        } else {
            v15 = (v13 & 0x20) >> 5;
        }
    }
    if ((v1->f0x255_8 & 4) == 0) {
        local_dc = (uint32_t)sub_1401a7910(v9 ? v8 : v1->f0x1a4_32 + v8);
    }
    v1->f0xd_64 = a3->f0xd_64;
    *(uint128_t *)v1 = *(uint128_t *)a3;
    v17 = a3->f0x28_32;
    v18 = (uint64_t)v17 & 0x1ffff;
    if (v18 == 0x1ffff) {
        v19 = NULL;
    } else {
        v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3));
        if (v20 == NULL) {
            v19 = NULL;
        } else {
            v21 = v20->f0x30_32;
            v22 = *(uint32_u *)(v20->f0x28_64 + (v18 << 2));
            v19 = (struct s_1452a3610_35 *)((((v17 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) == 0 ? v20->f0x8_32 * (uint32_t)v18 + v20->f0x0_64 : 0);
        }
    }
    v23 = v1->f0x28_32;
    v24 = (uint64_t)v23 & 0x1ffff;
    if (v24 != 0x1ffff) {
        v25 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3));
        if (v25 == NULL) {
            v26 = 0;
        } else {
            v27 = v25->f0x30_32;
            v28 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
            v26 = (((v23 >> 22) ^ ((v28 >> 17) & 0x3ff)) | ((v28 & v27) ^ v27)) == 0 ? v25->f0x8_32 * (uint32_t)v24 + v25->f0x0_64 : 0;
        }
    } else {
        v26 = 0;
    }
    if (v26 != (uint64_t)v19) {
        if (v19 == NULL) {
            v29 = 0x1ffff;
        } else {
            v30 = v19->f0x30_8;
            v31 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v30 << 3));
            v32 = (uint32_t)(((uint64_t)v19 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
            v29 = (((uint32_t)v30 & 0x1f) << 17) | v32 | ((*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) << 5) & 0xffc00000);
        }
        v1->f0x28_32 = v29;
    }
    v33 = v1->f0x2c_32;
    v34 = a3->f0x2c_32;
    local_78 = v34;
    local_68 = v33;
    if ((uint8_t)sub_144fdb170(&local_68, &local_78) != 0) {
        v1->f0x2c_32 = v34;
    }
    v1->f0x30_64 = a3->f0x30_64;
    *(uint128_t *)&v1->f0x40_32 = *(uint128_t *)&a3->f0x40_32;
    v1->f0x50_64 = a3->f0x50_64;
    v1->f0x58_32 = a3->f0x58_32;
    *(uint128_u *)((void *)v1 + 92) = *(uint128_u *)((void *)a3 + 92);
    v1->f0x6c_64 = a3->f0x6c_64;
    v35 = *(uint128_u *)((void *)a3 + 128);
    *(uint128_u *)((void *)v1 + 116) = *(uint128_u *)((void *)a3 + 116);
    *(uint128_u *)((void *)v1 + 128) = v35;
    memcpy((void *)v1 + 144, (void *)a3 + 144, 248);
    sub_1452a3c20((void *)v1 + 392, a3->f0x188_64);
    v1->f0x194_16 = a3->f0x194_16;
    v1->f0x190_32 = a3->f0x190_32;
    memcpy((void *)v1 + 416, (void *)a3 + 416, 183);
    v36 = local_d4;
    v37 = v4 | (v1->f0x256_8 & 0x3f);
    v1->f0x24c_32 = *(uint32_u *)local_c8;
    v1->f0x256_8 = v37;
    if (local_d0 == v36) {
        v38 = *(v256_u *)local_b8;
        *(v256_u *)((void *)v1 + 544) = *(v256_u *)&local_b8[32];
        *(v256_u *)((void *)v1 + 512) = v38;
    }
    if (v15 != 0) {
        v1->f0x1a4_32 = local_dc;
    }
    if (*(uint8_t *)local_d8 == 0) {
        v39 = v1->f0x8c_f32;
        if (v39 > 0.0f) {
            v1->f0x248_32 = (uint32_t)f32_to_i64_trunc(v39 * 1000.0f) + *(uint32_u *)&g_14abbef40;
        }
    } else {
        v1->f0x248_32 = local_cc;
        v1->f0x254_8 = (v1->f0x254_8 & 0xfe) | (v13 & 1);
    }
    if ((a1->f0x19d7_8 & 4) != 0) {
        v1->f0x254_8 = v1->f0x254_8 | 2;
    }
    sub_144fb76e0(v1, v2);
    return v1 != NULL;
}

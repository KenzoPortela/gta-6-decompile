#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145362830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/system/system_14006bd30.h"
#include "americas/src/sub_story/game/system/system_14006bee0.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f36f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/script/script_14021f5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e7220.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/animation/animation_140684f90.h"
#include "americas/src/sub_story/game/animation/animation_140685010.h"
#include "americas/src/sub_story/game/animation/animation_140685130.h"
#include "americas/src/sub_story/game/animation/animation_140685160.h"
#include "americas/src/sub_story/game/animation/animation_140685230.h"
#include "americas/src/sub_story/game/animation/animation_140685260.h"
#include "americas/src/sub_story/game/animation/animation_140685340.h"
#include "americas/src/sub_story/game/animation/animation_1406853b0.h"
#include "americas/src/sub_story/game/network/network_140bc6420.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1d890.h"
#include "americas/src/sub_story/game/streaming/streaming_142b30fb0.h"
#include "americas/src/sub_story/game/animation/animation_142b7d340.h"
#include "americas/src/sub_story/game/physics/physics_143d40290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/audio/audio_144e683c0.h"
#include "americas/src/sub_story/game/task/ai_144e9e090.h"
#include "americas/src/sub_story/game/task/ai_14500dc40.h"
#include "americas/src/sub_story/game/renderer/renderer_145553680.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145362830(struct s_145362830_0 *a1, struct s_144e682e0_0 *a2, uint32_t a3)
{
    struct s_145362830_32 *v1;
    uint32_t v2, v6, v7, v12, v19, v20, v21, v23, v24, v29, v36, v37, v38, v45, v47, v52, v59, v60, v61,
        v63, v68, v71, v72;
    struct s_145362830_33 *v3;
    void *v4, *v5, *v8, *v9, *v15, *v16, *v25, *v26, *v32, *v33, *v40, *v48, *v49, *v55, *v56, *v64, *v70;
    uint64_t v10, v11, v17, v18, v27, v28, v34, v35, v41, v42, v50, v51, v57, v58, v62, v65, v66, v67,
        v69, v73;
    struct s_145362830_34 *v13;
    int32_t v14, v31, v54;
    uint8_t v22;
    struct s_145362830_35 *v30;
    struct s_145362830_36 *v39;
    uint128_t v43, v44;
    struct s_145362830_37 *v46;
    struct s_145362830_38 *v53;
    uint8_t local_2b8[40];
    uint8_t local_280[40];
    uint8_t local_248[452];

    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_280))->ctor_95();
    if ((uint8_t)sub_144e682e0(a2, ((struct s_144e68240_1 *)(local_280))) == 0) {
        return;
    }
    v1 = (struct s_145362830_32 *)sub_14014b530(((void *)(*(uint64_u *)&local_280[32])));
    v2 = v1->f0x34_32;
    v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
    if (v2 != 0) {
        if (v3 == NULL) goto L_b53;
        v4 = (void *)v1->f0x38_64;
        v5 = ((char *)(v4)) + ((uint64_t)v2 << 2);
        do {
            if (v3 != NULL) {
                v6 = *(uint32_u *)v4;
                if (v6 == 0) goto continue_b27;
                if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
                    v7 = v3->f0x14_32;
                    if (v7 == 0) goto continue_b27;
                    v8 = (void *)v3->f0x18_64;
                    v9 = *(ptr_u *)&g_14ab83ec0;
                    v10 = (uint64_t)v7 << 2;
                    v11 = 0;
                    for (;;) {
                        v12 = *(uint32_u *)(((char *)(v8)) + v11);
                        v13 = ((struct s_140049890_34 *)(((char *)(v9)) + v12));
                        if (*(uint32_u *)((v12 != 0 ? (uint64_t)v13 : (uint64_t)v12) + 32) == v6) break;
                        v11 = v11 + 4;
                        if (v10 == v11) goto continue_b27;
                    }
                } else {
                    v14 = v3->f0x14_32 - 1;
                    if (v14 < 0) goto continue_b27;
                    v15 = (void *)v3->f0x18_64;
                    v16 = *(ptr_u *)&g_14ab83ec0;
                    v17 = 0;
                    v18 = (uint32_t)v14;
                    for (;;) {
                        v19 = (uint32_t)(v17 + v18) >> 1;
                        v20 = *(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 2));
                        v13 = ((struct s_140049890_34 *)(((char *)(v16)) + v20));
                        v21 = *(uint32_u *)((v20 != 0 ? (uint64_t)v13 : (uint64_t)v20) + 32);
                        if (v21 == v6) break;
                        if (v21 > v6) {
                            v18 = v19 - 1;
                        } else {
                            v17 = v19 + 1;
                        }
                        if ((int32_t)v17 > (int32_t)v18) goto continue_b27;
                    }
                }
                if (v13 == NULL || v13->f0x19_8 != 1) goto continue_b27;
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_248))->ctor_105();
                *(ptr_u *)&local_248[24] = a2;
                if ((uint8_t)sub_144e683c0(((struct class_146505740 *)(local_248)), ((struct s_1400065c0_32 *)(v13))) != 0) {
                    v22 = (uint8_t)sub_14500f3c0(a2) ^ 1;
                    sub_145362dc0(a1, ((void *)(*(uint64_u *)&local_248[32])), v22);
                }
                v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
            }
        continue_b27:
            v4 = ((char *)(v4)) + 4;
        } while (v4 != v5);
    }
    if (v3 != NULL) {
        v23 = v1->f0x44_32;
        if (v23 != 0) {
            if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
                v24 = v3->f0x14_32;
                if (v24 == 0) goto L_b53;
                v25 = (void *)v3->f0x18_64;
                v26 = *(ptr_u *)&g_14ab83ec0;
                v27 = (uint64_t)v24 << 2;
                v28 = 0;
                for (;;) {
                    v29 = *(uint32_u *)(((char *)(v25)) + v28);
                    v30 = ((struct s_140049890_34 *)(((char *)(v26)) + v29));
                    if (*(uint32_u *)((v29 != 0 ? (uint64_t)v30 : (uint64_t)v29) + 32) == v23) break;
                    v28 = v28 + 4;
                    if (v27 == v28) goto L_b53;
                }
            } else {
                v31 = v3->f0x14_32 - 1;
                if (v31 < 0) goto L_b53;
                v32 = (void *)v3->f0x18_64;
                v33 = *(ptr_u *)&g_14ab83ec0;
                v34 = 0;
                v35 = (uint32_t)v31;
                for (;;) {
                    v36 = (uint32_t)(v34 + v35) >> 1;
                    v37 = *(uint32_u *)(((char *)(v32)) + ((uint64_t)v36 << 2));
                    v30 = ((struct s_140049890_34 *)(((char *)(v33)) + v37));
                    v38 = *(uint32_u *)((v37 != 0 ? (uint64_t)v30 : (uint64_t)v37) + 32);
                    if (v38 == v23) break;
                    if (v38 > v23) {
                        v35 = v36 - 1;
                    } else {
                        v34 = v36 + 1;
                    }
                    if ((int32_t)v34 > (int32_t)v35) goto L_b53;
                }
            }
            if (v30 != NULL && v30->f0x19_8 != 0) {
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_2b8))->ctor_10();
                if ((uint8_t)sub_144e683c0(((struct class_146505740 *)(local_2b8)), ((struct s_1400065c0_32 *)(v30))) != 0) {
                    v39 = (struct s_145362830_36 *)sub_140684f90(((void *)(*(uint64_u *)&local_2b8[32])));
                    if (v39->f0x18_16 != 0) {
                        v40 = ((char *)((void *)a2)) + 32;
                        v41 = 0;
                        v42 = 0;
                        do {
                            memcpy(local_248, ((void *)(v39->f0x10_64 + v41)), 512);
                            if (*(uint32_u *)&local_248[448] == 2) {
                                v43 = *(uint128_t *)&local_248[32];
                                v44 = *(uint128_t *)&local_248[64];
                                *(uint128_t *)(((char *)((void *)a1)) + 64) = v_fsub32x4(v43, v44);
                                *(uint128_t *)(((char *)((void *)a1)) + 80) = v_fadd32x4(v44, v43);
                            } else {
                                *(uint32_u *)&local_248[388] = 0x3f800000;
                                sub_140685160(((struct class_1463e2020 *)(local_248)), ((struct s_14003d350_38 *)(a1->f0x8_64 & 0xfffffffffffffff0)), v40);
                            }
                            v42 = v42 + 1;
                            v41 = v41 + 512;
                        } while (v42 < v39->f0x18_16);
                    }
                }
            }
        }
    }
L_b53:
    if (v1->f0x14_32 != 0) {
        a1->f0x64_8 = a1->f0x64_8 & 0xfe;
        a1->f0x60_8 = a1->f0x60_8 | 0xc0;
    }
    if ((uint8_t)a3 != 0) {
        sub_145363420(a1);
        sub_14006bfa0(a1, 1);
    }
    sub_140685010(a1);
    if (v1->f0x24_32 != 0) {
        sub_145364810(a1);
    }
    v45 = v1->f0x48_32;
    if (v45 == 0) {
        return;
    }
    v46 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
    if (v46 == NULL) {
        return;
    }
    if (v46->f0x20_8 != 1 || v46->f0x21_8 == 1) {
        v47 = v46->f0x14_32;
        if (v47 == 0) {
            return;
        }
        v48 = (void *)v46->f0x18_64;
        v49 = *(ptr_u *)&g_14ab83ec0;
        v50 = (uint64_t)v47 << 2;
        v51 = 0;
        for (;;) {
            v52 = *(uint32_u *)(((char *)(v48)) + v51);
            v53 = ((struct s_140049890_34 *)(((char *)(v49)) + v52));
            if (*(uint32_u *)((v52 != 0 ? (uint64_t)v53 : (uint64_t)v52) + 32) == v45) break;
            v51 = v51 + 4;
            if (v50 == v51) {
                return;
            }
        }
    } else {
        v54 = v46->f0x14_32 - 1;
        if (v54 < 0) {
            return;
        }
        v55 = (void *)v46->f0x18_64;
        v56 = *(ptr_u *)&g_14ab83ec0;
        v57 = 0;
        v58 = (uint32_t)v54;
        for (;;) {
            v59 = (uint32_t)(v57 + v58) >> 1;
            v60 = *(uint32_u *)(((char *)(v55)) + ((uint64_t)v59 << 2));
            v53 = ((struct s_140049890_34 *)(((char *)(v56)) + v60));
            v61 = *(uint32_u *)((v60 != 0 ? (uint64_t)v53 : (uint64_t)v60) + 32);
            if (v61 == v45) break;
            if (v61 > v45) {
                v58 = v59 - 1;
            } else {
                v57 = v59 + 1;
            }
            if ((int32_t)v57 > (int32_t)v58) {
                return;
            }
        }
    }
    if (v53 == NULL || v53->f0x19_8 != 1) {
        return;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_248))->ctor_11();
    if ((uint8_t)sub_144e683c0(((struct class_146505740 *)(local_248)), ((struct s_1400065c0_32 *)(v53))) == 0) {
        return;
    }
    v62 = sub_140684fa0(((void *)(*(uint64_u *)&local_248[32])));
    v63 = a1->f0xac_32;
    if (v63 != 0) {
        v64 = (void *)a1->f0xb0_64;
        v65 = (uint64_t)v63 << 3;
        v66 = 0;
        for (;;) {
            if (*(uint64_u *)(((char *)(v64)) + v66) == v62) {
                return;
            }
            v66 = v66 + 8;
            if (v65 == v66) break;
        }
    }
    v67 = sub_140684fa0(((void *)(*(uint64_u *)&local_248[32])));
    v68 = a1->f0xac_32;
    if (v68 != a1->f0xa8_32) {
        v69 = v68;
        v70 = (void *)a1->f0xb0_64;
    } else {
        v71 = (v68 > 1 ? v68 >> 1 : 1) + v68;
        v70 = (void *)sub_144d9c140(8, (uint64_t)v71 << 3);
        v72 = a1->f0xac_32;
        if (v72 != 0) {
            memcpy(v70, ((void *)(a1->f0xb0_64)), (uint64_t)v72 << 3);
        }
        v73 = a1->f0xb0_64;
        if (v73 != 0) {
            sub_144d9c130(v73);
        }
        a1->f0xb0_64 = (uint64_t)v70;
        a1->f0xa8_32 = v71;
        v69 = a1->f0xac_32;
    }
    a1->f0xac_32 = v69 + 1;
    *(uint64_u *)(((char *)(v70)) + ((uint64_t)(uint32_t)v69 << 3)) = v67;
    return;
}

struct class_1463e2020 *class_1463e2020::ctor_105()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0x46ec3c3a;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 66;
    return this;
}

void sub_145362dc0(struct s_145362dc0_0 *a1, void *a2, uint64_t a3)
{
    struct s_145362dc0_33 *v1;
    uint32_t v2, v11, v12, v14, v15, v17, v20, v21, v25, v32, v34, v37, v38, v39, v57, v58;
    struct s_145362dc0_34 *v3;
    bool v4;
    struct s_145362dc0_36 *v5;
    struct s_145362dc0_37 *v6;
    uint64_t v7, v8, v9, v10, v13, v24, v26, v27, v28, v29, v36, v42, v43, v47, v52, v53, v56, v61, v62;
    uint8_t v16, v18;
    struct s_145362dc0_38 *v19;
    void *v22, *v23, *v33, *v35, *v40, *v41, *v44, *v45, *v48, *v49, *v51, *v54, *v55, *v59, *v60, *v63,
        *v64;
    struct s_145362dc0_39 *v30;
    struct s_145362dc0_40 *v31;
    uint128_t v46, v50, v65;
    uint8_t local_71;
    uint64_t local_70;
    uint32_t local_64;

    if ((uint8_t)sub_1453633e0() == 0) {
        __trap("bp");
    }
    v1 = (struct s_145362dc0_33 *)sub_1453633d0(a2);
    v2 = v1->f0x10_32;
    v3 = (struct s_145362dc0_34 *)sub_14006bd30(a1->f0x6c_32, ((void *)(a1->f0x70_64)), v2);
    v4 = v3 != NULL;
    if (v4) {
        if ((((uint8_t)a3 ^ 1) | ((v3->f0x25_8 & 0x10) >> 4)) != 0) {
            return;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = ((struct s_140003fc0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v6 = (struct s_145362dc0_37 *)sub_144e34680(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    local_70 = (uint64_t)a1;
    if (v6 == NULL) {
        v7 = 0;
        v8 = 0;
    } else {
        v9 = v6->f0x10_64;
        v10 = v1->f0x18_64;
        if (v10 == 0) {
            v8 = 0;
        } else {
            v11 = *(uint32_u *)sub_144e9e090(((void *)(v9)));
            v8 = sub_1402e7220(v11, v10);
            if (v8 == 0) {
                v12 = *(uint32_u *)sub_140bc6420(((void *)(v9)));
                v8 = sub_1402e7220(v12, v1->f0x18_64);
                if (v8 == 0) {
                    return;
                }
            }
        }
        v13 = v1->f0x20_64;
        if (v13 != 0) {
            v14 = *(uint32_u *)sub_144e9e090(((void *)(v9)));
            v7 = sub_1402e7220(v14, v13);
            if (v7 == 0) {
                v15 = *(uint32_u *)sub_140bc6420(((void *)(v9)));
                v7 = sub_1402e7220(v15, v1->f0x20_64);
                if (v7 == 0) {
                    return;
                }
            }
        } else {
            v7 = 0;
        }
    }
    v16 = (uint8_t)sub_14006bee0(v2);
    v17 = v16 < 64 ? (uint32_t)v16 : 64;
    if (v4) {
        v18 = a3;
    } else {
        v19 = (struct s_145362dc0_38 *)sub_140685260();
        v20 = v19->f0x4_32;
        local_71 = a3;
        local_64 = v17;
        if (v20 == 0) {
            v21 = 0xffffffff;
        } else {
            v22 = (void *)v19->f0x8_64;
            v23 = v22;
            v24 = (uint64_t)v20 << 2;
            while (*(uint32_u *)v23 != v2) {
                if (v24 == 4) {
                    v21 = 0xffffffff;
                    goto L_b15;
                }
                v23 = ((char *)(v23)) + 4;
                v24 = v24 - 4;
            }
            v21 = (uint32_t)(((uint64_t)v23 - (uint64_t)v22) >> 2);
        }
    L_b15:
        v25 = a1->f0x6c_32;
        v26 = a1->f0x70_64;
        if (v25 == 0) {
            v27 = 0;
        } else {
            v28 = 0;
            v29 = 40;
            for (;;) {
                v30 = ((struct s_140003340_34 *)(*(ptr_u *)(v26 + v28 * 40 + 8)));
                v31 = (struct s_145362dc0_40 *)sub_140685260();
                v32 = v31->f0x4_32;
                if (v32 == 0) goto continue_b24;
                v33 = (void *)v31->f0x8_64;
                v34 = v30->f0x10_32;
                v35 = v33;
                v36 = (uint64_t)v32 << 2;
                while (*(uint32_u *)v35 != v34) {
                    if (v36 == 4) goto continue_b24;
                    v35 = ((char *)(v35)) + 4;
                    v36 = v36 - 4;
                }
                v37 = (uint32_t)(((uint64_t)v35 - (uint64_t)v33) >> 2);
                if (v37 == -1 || v21 >= v37) goto continue_b24;
                if (v25 == (uint32_t)v28) {
                    v27 = v25;
                    break;
                }
                if (v25 == a1->f0x68_32) {
                    v38 = (v25 == 1 ? v25 : v25 >> 1) + v25;
                    v26 = sub_144d9c140(8, ((uint64_t)v38 << 3) + ((uint64_t)v38 << 5));
                    v39 = a1->f0x6c_32;
                    v40 = (void *)a1->f0x70_64;
                    if (v39 != 0) {
                        v41 = ((char *)(v40)) + 8;
                        v42 = ((uint64_t)v39 << 3) + ((uint64_t)v39 << 5);
                        v43 = 0;
                        do {
                            v44 = (void *)(v26 + v43);
                            if (v44 == NULL) goto continue_b60;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (v5->f0x1448_64 == 0) {
                                *(uint64_u *)v44 = 0;
                            }
                            v45 = ((char *)(v41)) + v43;
                            *(uint64_u *)v44 = *(uint64_u *)(((char *)(v45)) - 8);
                            v46 = *(uint128_u *)(((char *)(v45)) + 15);
                            *(uint128_u *)(((char *)(v44)) + 8) = *(uint128_u *)v45;
                            *(uint128_u *)(((char *)(v44)) + 23) = v46;
                        continue_b60:
                            v43 = v43 + 40;
                        } while (v42 != v43);
                        v40 = (void *)a1->f0x70_64;
                    }
                    if (v40 != NULL) {
                        sub_144d9c130(((uint64_t)(v40)));
                    }
                    a1->f0x70_64 = v26;
                    a1->f0x68_32 = v38;
                    v47 = a1->f0x6c_32;
                } else {
                    v47 = v25;
                }
                v3 = (struct s_145362dc0_34 *)(v26 + (uint64_t)(uint32_t)v28 * 40);
                v48 = (void *)(v26 + v47 * 40);
                if (v26 != 0) {
                    v49 = (void *)(v26 + (uint64_t)((uint32_t)v47 - 1) * 40);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint64_u *)v48 = *(uint64_u *)v49;
                    v50 = *(uint128_u *)(((char *)(v49)) + 23);
                    *(uint128_u *)(((char *)(v48)) + 8) = *(uint128_u *)(((char *)(v49)) + 8);
                    *(uint128_u *)(((char *)(v48)) + 23) = v50;
                }
                if ((uint64_t)v48 - 40 != (uint64_t)v3) {
                    v51 = ((char *)(v48)) - 32;
                    v52 = v29 - ((v47 << 3) + (v47 << 5));
                    v53 = 0;
                    do {
                        v54 = ((char *)(v51)) + v53;
                        *(uint64_u *)(((char *)(v54)) - 8) = *(uint64_u *)(((char *)(v54)) - 48);
                        *(uint128_u *)v54 = *(uint128_u *)(((char *)(v54)) - 40);
                        *(uint128_u *)(((char *)(v54)) + 15) = *(uint128_u *)(((char *)(v54)) - 25);
                        v53 = v53 - 40;
                    } while (v52 != v53);
                }
                a1->f0x6c_32 = a1->f0x6c_32 + 1;
                v55 = (void *)*(uint64_t __seg_gs *)0x58;
                v56 = *(uint32_u *)&g_146e08b2c;
                v18 = a3;
                goto L_b49;
            continue_b24:
                v28 = v28 + 1;
                if (v28 == v25) {
                    v27 = v25;
                    break;
                }
                v29 = v29 + 40;
            }
        }
        if ((uint32_t)v27 == a1->f0x68_32) {
            v57 = ((uint32_t)v27 > 1 ? (uint32_t)v27 >> 1 : 1) + (uint32_t)v27;
            v26 = sub_144d9c140(8, ((uint64_t)v57 << 3) + ((uint64_t)v57 << 5));
            v58 = a1->f0x6c_32;
            v59 = (void *)a1->f0x70_64;
            if (v58 != 0) {
                v60 = ((char *)(v59)) + 8;
                v61 = ((uint64_t)v58 << 3) + ((uint64_t)v58 << 5);
                v62 = 0;
                do {
                    v63 = (void *)(v26 + v62);
                    if (v63 == NULL) goto continue_b33;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (v5->f0x1448_64 == 0) {
                        *(uint64_u *)v63 = 0;
                    }
                    v64 = ((char *)(v60)) + v62;
                    *(uint64_u *)v63 = *(uint64_u *)(((char *)(v64)) - 8);
                    v65 = *(uint128_u *)(((char *)(v64)) + 15);
                    *(uint128_u *)(((char *)(v63)) + 8) = *(uint128_u *)v64;
                    *(uint128_u *)(((char *)(v63)) + 23) = v65;
                continue_b33:
                    v62 = v62 + 40;
                } while (v61 != v62);
                v59 = (void *)a1->f0x70_64;
            }
            if (v59 != NULL) {
                sub_144d9c130(((uint64_t)(v59)));
            }
            a1->f0x70_64 = v26;
            a1->f0x68_32 = v57;
            v27 = a1->f0x6c_32;
        }
        a1->f0x6c_32 = v27 + 1;
        if (v26 == 0) {
            a1->f0x60_8 = a1->f0x60_8 | 0x40;
            return;
        }
        v55 = (void *)*(uint64_t __seg_gs *)0x58;
        v56 = *(uint32_u *)&g_146e08b2c;
        v18 = a3;
        v3 = (struct s_145362dc0_34 *)(v26 + (uint64_t)(uint32_t)v27 * 40);
    L_b49:
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v55)) + (v56 << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v3->f0x0_64 = 0;
    v3->f0x8_64 = (uint64_t)v1;
    v3->f0x10_64 = v8;
    v3->f0x18_64 = v7;
    v3->f0x20_32 = 0;
    v3->f0x24_8 = v17;
    v3->f0x25_8 = (v18 << 4) | 0x80;
    v3->f0x26_8 = 0;
    a1->f0x60_8 = a1->f0x60_8 | 0x40;
    return;
}

uint64_t sub_1453633d0(void *a1)
{
    return sub_1453633f0(a1);
}

int8_t sub_1453633e0(void)
{
    return *(uint8_t *)&g_14763b94a;
}

uint64_t sub_1453633f0(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x46ec3c3a)   != 0 ? (uint64_t)a1 : 0;
}

void sub_145363420(struct s_145363420_0 *a1)
{
    uint32_t v1, v5, v11, v12, v13, v18, v19, v21, v22, v25, v29, v30, v31, v37, v39, v40, v42, v43, v44,
        v45, v47, v48, v51, v53, v54, v55, v56, v57, v58, v61, v63, v64, v65, v69, v72, v76, v81, v84,
        v93, v95, v101, v109, v117, v127;
    struct s_145363420_34 *v2;
    void *v3, *v6, *v8, *v14, *v23, *v26, *v36, *v49, *v52, *v60, *v62, *v71, *v75, *v80, *v86, *v88,
        *v94, *v96, *v103, *v111, *v116, *v119, *v120, *v122, *v123, *v124, *v125, *v126, *v130, *v131,
        *v132, *v133, *v134, *v135, *v136, *v137, *v138, *v139, *v140, *v141, *v142, *v143, *v144, *v145;
    struct s_145363420_35 *v4;
    uint64_t v7, v9, v15, v16, v27, v28, v33, v34, v35, v38, v59, v66, v67, v70, v73, v74, v77, v78, v79,
        v82, v83, v85, v87, v91, v97, v98, v102, v104, v105, v110, v112, v114, v115, v118, v121, v128,
        v129;
    uint8_t v10, v17, v32, v41, v68, v89, v92, v106, v108;
    struct s_145363420_37 *v20;
    struct s_145363420_39 *v24;
    uint128_t v46, v50;
    struct s_14006c4f0_0 *v90;
    struct s_145363420_47 *v99;
    struct s_14006c4f0_0 *v100;
    struct s_145363420_41 *v107;
    struct s_145363420_43 *v113;
    uint64_t local_3d8;
    uint32_t local_3d0;
    uint32_t local_3cc;
    uint64_t local_3c8;
    uint64_t local_3c0;
    uint8_t local_3b8[40];
    uint8_t local_390[16];
    uint8_t local_380[72];
    uint8_t local_338[16];
    uint8_t local_328;
    uint8_t local_128[104];
    uint8_t local_c0[104];

    local_3d8 = (uint64_t)a1;
    *(uint128_t *)local_3b8 = 0;
    v1 = a1->f0x6c_32;
    if (v1 != 0) {
        v2 = ((struct s_145363420_34 *)(*(ptr_u *)(local_3d8 + 112)));
        v3 = ((char *)((void *)v2)) + (uint64_t)v1 * 40;
        do {
            v4 = (struct s_145363420_35 *)v2->f0x8_64;
            v5 = v4->f0x64_32;
            if (v5 != 0) {
                v6 = (void *)v4->f0x68_64;
                v7 = (uint64_t)v5 << 3;
                v8 = ((char *)((void *)v2)) + 36;
                v9 = 0;
                do {
                    v10 = (uint8_t)sub_14006bee0(*(uint32_u *)(((char *)(v6)) + v9));
                    *(uint8_t *)local_390 = v10;
                    if (v10 == 64) goto continue_b10;
                    sub_145364400(((struct s_140003fc0_0 *)(local_3b8)), ((struct s_1400155c0_1 *)(local_338)), v8);
                    v11 = *(uint32_u *)&local_338[12];
                    sub_1453640e0(((struct s_140003fc0_0 *)((uint64_t)(v11 >> 4) * 400 + *(uint64_u *)local_338 + (uint64_t)(v11 & 0xf) * 24 + 24)), ((struct s_1400155c0_1 *)(local_338)), local_390);
                    if (local_328 == 1) {
                        v12 = *(uint32_u *)&local_338[12];
                        *(uint8_t *)((v12 & 0xf) + (((uint64_t)(v12 >> 4) << 5) + *(uint64_u *)local_338) + 16) = v10;
                    }
                continue_b10:
                    v9 = v9 + 8;
                } while (v7 != v9);
                v4 = (struct s_145363420_35 *)v2->f0x8_64;
            }
            v13 = v4->f0x34_32;
            if (v13 == 0) goto continue_b4;
            v14 = (void *)v4->f0x38_64;
            v15 = (uint64_t)v13 << 3;
            v16 = 0;
            for (;;) {
                v17 = (uint8_t)sub_14006bee0(*(uint32_u *)(((char *)(v14)) + v16));
                *(uint8_t *)local_390 = v17;
                if (v17 != 64) {
                    sub_145364400(((struct s_140003fc0_0 *)(local_3b8)), ((struct s_1400155c0_1 *)(local_338)), local_390);
                    v18 = *(uint32_u *)&local_338[12];
                    sub_1453640e0(((struct s_140003fc0_0 *)((uint64_t)(v18 >> 4) * 400 + *(uint64_u *)local_338 + (uint64_t)(v18 & 0xf) * 24 + 24)), ((struct s_1400155c0_1 *)(local_338)), ((char *)((void *)v2)) + 36);
                    if (local_328 == 1) {
                        v19 = *(uint32_u *)&local_338[12];
                        *(uint8_t *)((v19 & 0xf) + (((uint64_t)(v19 >> 4) << 5) + *(uint64_u *)local_338) + 16) = v2->f0x24_8;
                    }
                }
                v16 = v16 + 8;
                if (v15 == v16) break;
            }
        continue_b4:
            v2 = ((struct s_145363420_34 *)(((char *)((void *)v2)) + 40));
        } while (v2 != v3);
    }
    *(ptr_u *)&local_338[8] = &local_328;
    *(uint64_u *)local_338 = 64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    v20 = (struct s_145363420_37 *)local_3d8;
    *(ptr_u *)&local_390[8] = local_380;
    *(uint64_u *)local_390 = 64;
    v21 = v20->f0x6c_32;
    if (v21 != 0) {
        v22 = *(uint32_u *)local_3b8;
        v23 = *(ptr_u *)&local_3b8[8];
        v24 = ((struct s_141d1d890_1 *)(*(ptr_u *)(local_3d8 + 112)));
        v25 = v22 - 1;
        *(uint64_u *)&local_3b8[24] = v22;
        *(ptr_u *)&local_3b8[16] = v23;
        local_3cc = v25;
        v26 = ((char *)((void *)v24)) + (uint64_t)v21 * 40;
        local_3c8 = (uint64_t)v26;
        v27 = (uint64_t)(v22 & 0xfffffff) * 400 + 16;
        *(uint64_u *)&local_380[64] = v27;
        v28 = 0;
        v29 = v22 << 4;
        v30 = v22;
        v31 = v25;
        do {
            v32 = v24->f0x24_8;
            v27 = (v27 & 0xffffffffffffff00) | v32;
            *(uint64_u *)&local_3b8[32] = v28;
            if (v32 == 64) {
                v28 = *(uint64_u *)&local_3b8[32];
            } else {
                v33 = v24->f0x0_64;
                *(uint32_u *)&local_390[4] = 0;
                local_3c0 = v33;
                if (*(uint32_u *)local_390 == 0) {
                    ((void (*)(FD_ANYARGS))sub_143d40620)(local_390, 1,   &v34);
                    v35 = *(uint32_u *)&local_390[4];
                    v27 = (v34 & 0xffffffffffffff00) | v24->f0x24_8;
                    v29 = v29;
                } else {
                    v35 = 0;
                }
                v36 = *(ptr_u *)&local_390[8];
                *(uint32_u *)&local_390[4] = v35 + 1;
                *(uint8_t *)(((char *)(v36)) + (uint32_t)v35) = v27;
                v37 = *(uint32_u *)&local_390[4];
                if (v37 == 0) {
                    v38 = 0;
                } else {
                    v39 = v37;
                    v38 = 0;
                    for (;;) {
                        v40 = v39 - 1;
                        v41 = *(uint8_t *)(*(uint64_u *)&local_390[8] + v40);
                        *(uint32_u *)&local_390[4] = v40;
                        if ((v38 >> ((uint64_t)v41 & 0x3f)) & 1) {
                            v39 = v40;
                        } else {
                            v42 = v29;
                            if (v30 != 0) {
                                v43 = (uint32_t)v41 * 0x85ebca6b;
                                v44 = ((v43 >> 13) ^ v43) * 0xc2b2ae35;
                                v45 = (v44 >> 16) ^ v44;
                                v46 = (uint8_t)v45 & 0x7f;
                                v47 = v45 >> 7;
                                for (;;) {
                                    v48 = v47 & v31;
                                    v49 = ((char *)(v23)) + (uint64_t)v48 * 400;
                                    v50 = *(uint128_t *)v49;
                                    v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v51 != 0) {
                                        v52 = ((char *)(v49)) + 16;
                                        v53 = (uint16_t)v51;
                                        for (;;) {
                                            v54 = ctz32(v53);
                                            if (*(uint8_t *)(((char *)(v52)) + (uint64_t)v54 * 24) == v41) {
                                                v55 = v54 | (v48 << 4);
                                                if (((v55 == v29) | (v55 == -1)) != 0) {
                                                    v29 = v42;
                                                    goto L_b37;
                                                }
                                                v56 = v55;
                                                do {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v23)) + (uint64_t)(v56 >> 4) * 400 + (v56 & 0xf)))) {
                                                        v29 = v42;
                                                        v42 = v56;
                                                        goto L_b37;
                                                    }
                                                    v57 = v56 + 1;
                                                    v56 = v57;
                                                } while (v29 != v56);
                                                v29 = v42;
                                                goto L_b37;
                                            }
                                            v58 = (v53 - 1) & v53;
                                            if (v58 == 0) break;
                                            v53 = v58;
                                        }
                                    }
                                    if (movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0)) != 0) break;
                                    v47 = v48 + 1;
                                }
                                v29 = v42;
                            }
                        L_b37:
                            v38 = ((uint64_t)1 << (v41 & 0x3f)) | v38;
                            v59 = (uint64_t)(v42 >> 4) * 400 + (v42 & 0xf) * 24 + 16;
                            if (v59 != *(uint64_u *)&local_380[64]) {
                                v60 = ((char *)(v23)) + v59;
                                v61 = *(uint32_u *)(((char *)(v60)) + 8);
                                v62 = *(ptr_u *)(((char *)(v60)) + 16);
                                v63 = v61 << 4;
                                if (v63 == 0) {
                                    v64 = 0;
                                } else {
                                    v64 = 0;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v62)) + ((uint64_t)(v64 >> 4) << 5) + (v64 & 0xf)))) break;
                                        v65 = v64 + 1;
                                        if (v63 == v65) {
                                            v64 = v63;
                                            break;
                                        }
                                        v64 = v65;
                                    }
                                }
                                v66 = (uint64_t)(v61 & 0xfffffff) << 5;
                                v67 = ((uint64_t)(v64 >> 4) << 5) | (v64 & 0xf);
                                if (v67 == v66) {
                                    v39 = v40;
                                } else {
                                    do {
                                        v68 = *(uint8_t *)(((char *)(v62)) + v67 + 16);
                                        v69 = *(uint32_u *)&local_390[4];
                                        if (v69 == *(uint32_u *)local_390) {
                                            local_3d0 = v29;
                                            sub_143d40620(((struct s_140003fc0_0 *)(local_390)), (v69 > 1 ? v69 >> 1 : 1) + v69);
                                            v70 = *(uint32_u *)&local_390[4];
                                            v29 = local_3d0;
                                        } else {
                                            v70 = v69;
                                        }
                                        v71 = *(ptr_u *)&local_390[8];
                                        *(uint32_u *)&local_390[4] = v70 + 1;
                                        *(uint8_t *)(((char *)(v71)) + (uint32_t)v70) = v68;
                                        if (v64 == v63) {
                                            v72 = v63;
                                            goto continue_b54;
                                        }
                                        v72 = v64 + 1;
                                        for (;;) {
                                            if (v72 >= v63) {
                                                if (v72 == v63) {
                                                    v72 = v63;
                                                    break;
                                                }
                                            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v62)) + ((uint64_t)(v72 >> 4) << 5) + (v72 & 0xf)))) break;
                                            v72 = v72 + 1;
                                        }
                                    continue_b54:
                                        v67 = ((uint64_t)(v72 >> 4) << 5) | (v72 & 0xf);
                                        v64 = v72;
                                    } while (v67 != v66);
                                    v39 = *(uint32_u *)&local_390[4];
                                }
                                v30 = *(uint64_u *)&local_3b8[24];
                                v31 = local_3cc;
                                v23 = *(ptr_u *)&local_3b8[16];
                                v26 = (void *)local_3c8;
                            } else {
                                v39 = v40;
                            }
                        }
                        if (v39 == 0) break;
                    }
                }
                v24->f0x0_64 = v38;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v38 = v24->f0x0_64;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v29 = v29;
                    v26 = (void *)local_3c8;
                }
                v73 = local_3c0;
                v28 = *(uint64_u *)&local_3b8[32];
                v74 = ~v38 & v73;
                if (v74 != 0) {
                    v28 = v74 | v28;
                    v75 = *(ptr_u *)&local_338[8];
                    v76 = *(uint32_u *)&local_338[4];
                    if (v76 != 0) {
                        v77 = (uint64_t)v76 << 3;
                        v78 = 0;
                        for (;;) {
                            if (*(uint64_u *)(((char *)(v75)) + v78) == (uint64_t)v24) goto L_b129;
                            v78 = v78 + 8;
                            if (v77 == v78) break;
                        }
                    }
                    if (v24->f0x20_32 != 0) {
                        if (v76 == *(uint32_u *)local_338) {
                            local_3d0 = v29;
                            sub_142b7d340(((struct s_140003fc0_0 *)(local_338)), (v76 > 1 ? v76 >> 1 : 1) + v76);
                            v79 = *(uint32_u *)&local_338[4];
                            v75 = *(ptr_u *)&local_338[8];
                            v29 = local_3d0;
                        } else {
                            v79 = v76;
                        }
                        *(uint32_u *)&local_338[4] = (uint32_t)v79 + 1;
                        *(ptr_u *)(((char *)(v75)) + (v79 << 3)) = v24;
                    }
                L_b129:
                    v73 = local_3c0;
                }
                v27 = ~v73 & v38;
                if (v27 == 0) goto continue_b61;
                v80 = *(ptr_u *)&local_338[8];
                v81 = *(uint32_u *)&local_338[4];
                if (v81 != 0) {
                    v82 = (uint64_t)v81 << 3;
                    v83 = 0;
                    for (;;) {
                        if (*(uint64_u *)(((char *)(v80)) + v83) == (uint64_t)v24) {
                            v27 = v81;
                            goto continue_b61;
                        }
                        v83 = v83 + 8;
                        if (v82 == v83) break;
                    }
                }
                if (v24->f0x20_32 == 0) {
                    v27 = v81;
                    goto continue_b61;
                }
                if (v81 == *(uint32_u *)local_338) {
                    sub_142b7d340(((struct s_140003fc0_0 *)(local_338)), (v81 > 1 ? v81 >> 1 : 1) + v81);
                    v27 = *(uint32_u *)&local_338[4];
                    v80 = *(ptr_u *)&local_338[8];
                    v29 = v29;
                } else {
                    v27 = v81;
                }
                *(uint32_u *)&local_338[4] = (uint32_t)v27 + 1;
                *(ptr_u *)(((char *)(v80)) + (v27 << 3)) = v24;
            }
        continue_b61:
            v24 = ((struct s_141d1d890_1 *)(((char *)((void *)v24)) + 40));
        } while (v24 != v26);
        if (v28 != 0) {
            v84 = *(uint32_u *)(local_3d8 + 108);
            if (v84 != 0) {
                v85 = ((uint64_t)v84 << 3) + ((uint64_t)v84 << 5);
                v86 = *(ptr_u *)(local_3d8 + 112);
                v87 = 0;
                do {
                    v88 = ((char *)(v86)) + v87;
                    v89 = *(uint8_t *)(((char *)(v88)) + 36);
                    if ((v28 >> ((uint64_t)v89 & 0x3f)) & 1) {
                        v90 = (struct s_14006c4f0_0 *)local_3d8;
                        v91 = *(uint64_u *)(((char *)((void *)v90)) + ((uint64_t)((uint32_t)v89 >> 6) << 3) + 40);
                        *(uint128_u *)&local_c0[80] = 0;
                        *(uint64_u *)&local_c0[96] = 0;
                        v92 = (v91 & ((uint64_t)1 << (v89 & 0x3f))) != 0;
                        sub_14006c4f0(v90, ((void *)(*(uint64_u *)(((char *)(v88)) + 8) + 16)), *(uint8_t *)(((char *)(v88)) + 37) & 0xf, 0, v92, v92, 0, 0, ((uint64_t)(local_c0)), 1);
                    }
                    v87 = v87 + 40;
                } while (v85 != v87);
            }
        }
    }
    v93 = *(uint32_u *)&local_338[4];
    if (v93 != 0) {
        v94 = *(ptr_u *)&local_338[8];
        sub_1406853b0(v94, ((char *)(v94)) + ((uint64_t)v93 << 3), v93);
        v95 = *(uint32_u *)&local_338[4];
        if (v95 != 0) {
            v96 = *(ptr_u *)&local_338[8];
            v97 = (uint64_t)v95 << 3;
            v98 = 0;
            for (;;) {
                v99 = ((struct s_145363420_47 *)(*(ptr_u *)(((char *)(v96)) + v98)));
                v100 = (struct s_14006c4f0_0 *)local_3d8;
                v101 = v99->f0x24_8;
                v102 = v101 & 0x3f;
                v103 = ((char *)((void *)v100)) + ((uint64_t)(v101 >> 6) << 3);
                v104 = *(uint64_u *)(((char *)(v103)) + 32);
                v105 = *(uint64_u *)(((char *)(v103)) + 40);
                *(uint128_u *)&local_128[80] = 0;
                *(uint64_u *)&local_128[96] = 0;
                v106 = lshr64(v105, v102) & 1;
                sub_14006c4f0(v100, ((void *)(v99->f0x8_64 + 16)), v99->f0x25_8 & 0xf, lshr64(v104, v102) & 1, v106, v106, 0, 0, ((uint64_t)(local_128)), 1);
                v98 = v98 + 8;
                if (v97 == v98) break;
            }
        }
    }
    v107 = (struct s_145363420_41 *)local_3d8;
    v108 = v107->f0x62_8;
    v107->f0x62_8 = v108 & 0xef;
    v109 = v107->f0x6c_32;
    if (v109 != 0) {
        v110 = ((uint64_t)v109 << 3) + ((uint64_t)v109 << 5);
        v111 = *(ptr_u *)(local_3d8 + 112);
        v112 = 0;
        do {
            v113 = ((struct s_145363420_43 *)(*(ptr_u *)(((char *)(v111)) + v112 + 8)));
            if (v113 != NULL && (v113->f0x84_32 != 0 || v113->f0x74_32 != 0)) {
                *(uint8_t *)(local_3d8 + 98) = v108 | 0x10;
                break;
            }
            v112 = v112 + 40;
        } while (v110 != v112);
    }
    *(uint32_u *)&local_390[4] = 0;
    v114 = *(uint64_u *)&local_390[8];
    if ((uint64_t)local_380 != v114 && v114 != 0) {
        sub_144d9c130(v114);
    }
    *(uint32_u *)&local_338[4] = 0;
    v115 = *(uint64_u *)&local_338[8];
    if ((uint64_t)&local_328 != v115 && v115 != 0) {
        sub_144d9c130(v115);
    }
    v116 = *(ptr_u *)&local_3b8[8];
    v117 = *(uint32_u *)local_3b8;
    if (v117 != 0) {
        v118 = (uint64_t)v117 * 400 + (uint64_t)v116;
        v119 = v116;
        do {
            v120 = ((char *)(v119)) + 16;
            v121 = 0;
            do {
                v122 = ((char *)(v119)) + v121;
                if (sub_overflow_s8(0, *(uint8_t *)v122)) goto continue_b79;
                *(uint8_t *)v122 = 128;
                v123 = ((char *)(v120)) + v121 * 24;
                v124 = ((char *)(v123)) + 16;
                v125 = *(ptr_u *)v124;
                v126 = ((char *)(v123)) + 8;
                v127 = *(uint32_u *)v126;
                if (v127 != 0) {
                    v128 = (uint64_t)v127 << 5;
                    v129 = 0;
                    do {
                        v130 = ((char *)(v125)) + v129;
                        if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                            *(uint8_t *)v130 = 128;
                        }
                        v131 = ((char *)(v130)) + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                            *(uint8_t *)v131 = 128;
                        }
                        v132 = ((char *)(v130)) + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                            *(uint8_t *)v132 = 128;
                        }
                        v133 = ((char *)(v130)) + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                            *(uint8_t *)v133 = 128;
                        }
                        v134 = ((char *)(v130)) + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                            *(uint8_t *)v134 = 128;
                        }
                        v135 = ((char *)(v130)) + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                            *(uint8_t *)v135 = 128;
                        }
                        v136 = ((char *)(v130)) + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                            *(uint8_t *)v136 = 128;
                        }
                        v137 = ((char *)(v130)) + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                            *(uint8_t *)v137 = 128;
                        }
                        v138 = ((char *)(v130)) + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                            *(uint8_t *)v138 = 128;
                        }
                        v139 = ((char *)(v130)) + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                            *(uint8_t *)v139 = 128;
                        }
                        v140 = ((char *)(v130)) + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                            *(uint8_t *)v140 = 128;
                        }
                        v141 = ((char *)(v130)) + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                            *(uint8_t *)v141 = 128;
                        }
                        v142 = ((char *)(v130)) + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                            *(uint8_t *)v142 = 128;
                        }
                        v143 = ((char *)(v130)) + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                            *(uint8_t *)v143 = 128;
                        }
                        v144 = ((char *)(v130)) + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                            *(uint8_t *)v144 = 128;
                        }
                        v145 = ((char *)(v130)) + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                            *(uint8_t *)v145 = 128;
                        }
                        v129 = v129 + 32;
                    } while (v128 != v129);
                    v125 = *(ptr_u *)v124;
                }
                *(uint32_u *)(((char *)(v123)) + 12) = 0;
                if (v125 != NULL) {
                    sub_144d9c130(((uint64_t)(v125)));
                }
                *(uint32_u *)v126 = 0;
                *(uint64_u *)v124 = 0;
            continue_b79:
                v121 = v121 + 1;
            } while (v121 != 16);
            v119 = ((char *)(v119)) + 400;
        } while ((uint64_t)v119 != v118);
    }
    if (v116 != NULL) {
        sub_144d9c130(((uint64_t)(v116)));
    }
    return;
}

void sub_1453640e0(struct s_1453640e0_0 *a1, struct s_1453640e0_1 *a2, void *a3)
{
    uint32_t v1, v3, v5, v6, v7, v8, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29, v30, v45, v46, v47, v48, v50, v55;
    void *v2, *v11, *v26, *v41, *v43, *v44, *v49, *v53, *v56;
    uint8_t v4, v9;
    uint128_t v12, v54;
    uint64_t v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v51, v52;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
        } else {
            v4 = *(uint8_t *)a3;
            v5 = v1 - 1;
            v6 = (uint32_t)v4 * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = (v8 >> 7) & v5;
            for (;;) {
                v11 = ((char *)(v2)) + ((uint64_t)v10 << 5);
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    for (;;) {
                        v15 = ctz32(v14);
                        if (*(uint8_t *)(((char *)(v11)) + v15 + 16) == v4) {
                            v16 = v1 << 4;
                            v17 = v15 | (v10 << 4);
                            if (v17 != v16) {
                                v18 = v17;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + ((uint64_t)(v18 >> 4) << 5) + (v18 & 0xf)))) {
                                        v19 = v18;
                                        goto L_b21;
                                    }
                                    v20 = v18 + 1;
                                    v18 = v20;
                                } while (v16 != v18);
                                v19 = v16;
                            } else {
                                v19 = v16;
                            }
                        L_b21:
                            a2->f0x8_32 = v16;
                            a2->f0xc_32 = v19;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v2;
                            return;
                        }
                        v21 = (v14 - 1) & v14;
                        if (v21 == 0) break;
                        v14 = v21;
                    }
                }
                v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v22 != 0) break;
                v10 = (v10 + 1) & v5;
            }
            v23 = v1 * 1392 / 100;
            if (a1->f0x4_32 != v23) {
                v24 = ctz32(v22);
                *(uint8_t *)(((char *)(v11)) + v24) = v9;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v25 = (v10 << 4) | v24;
                v26 = (void *)a1->f0x8_64;
                v27 = a1->f0x0_32 << 4;
                if (v25 == v27) {
                    v28 = v25;
                } else {
                    v28 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + ((uint64_t)(v28 >> 4) << 5) + (v28 & 0xf)))) break;
                        v29 = v28 + 1;
                        if (v27 == v29) {
                            v28 = v27;
                            break;
                        }
                        v28 = v29;
                    }
                }
                a2->f0x0_64 = (uint64_t)v26;
                a2->f0x8_32 = v27;
                a2->f0xc_32 = v28;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v23;
        }
        v30 = v3 << 1;
        v31 = mulhi_u64((uint64_t)(v30 < 17 ? 16 : v30) * 100 + 86, 0x2f149902f149903) - 1;
        v32 = (v31 >> 1) | v31;
        v33 = (v32 >> 2) | v32;
        v34 = (v33 >> 4) | v33;
        v35 = (v34 >> 8) | v34;
        v36 = ((v35 >> 16) | v35) + 1;
        v37 = v36 >> 4 << 5;
        v38 = sub_144d9c140(16, v37);
        a1->f0x8_64 = v38;
        a1->f0x0_32 = (uint32_t)(v36 >> 4);
        v39 = 0;
        do {
            *(uint64_u *)(v38 + v39) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v38 + v39))) + 8) = 0x8080808080808080;
            v39 = v39 + 32;
        } while (v37 != v39);
        if (v1 != 0) {
            v40 = ((uint64_t)v1 << 5) + (uint64_t)v2;
            v41 = v2;
            for (;;) {
                v42 = 0;
                do {
                    v43 = ((char *)(v41)) + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b36;
                    v44 = ((char *)(v43)) + 16;
                    v45 = (uint32_t)*(uint8_t *)v44 * 0x85ebca6b;
                    v46 = a1->f0x0_32 - 1;
                    v47 = ((v45 >> 13) ^ v45) * 0xc2b2ae35;
                    v48 = (v47 >> 16) ^ v47;
                    v49 = (void *)a1->f0x8_64;
                    v50 = (v48 >> 7) & v46;
                    v51 = v50 << 5;
                    v52 = v50;
                    for (;;) {
                        v53 = ((char *)(v49)) + v51;
                        v54 = *(uint128_t *)v53;
                        v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                        if (v55 != 0) break;
                        v52 = ((uint32_t)v52 + 1) & v46;
                        v51 = v52 << 5;
                    }
                    v56 = ((char *)(v53)) + ctz32(v55);
                    *(uint8_t *)v56 = (uint8_t)v48 & 0x7f;
                    *(uint8_t *)(((char *)(v56)) + 16) = *(uint8_t *)v44;
                    *(uint8_t *)v43 = 128;
                continue_b36:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v41 = ((char *)(v41)) + 32;
                if ((uint64_t)v41 == v40) break;
            }
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_145364400(struct s_145364400_0 *a1, struct s_145364400_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v6, v7, v8, v9, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v29, v30, v31, v33, v49, v50, v51, v52, v57;
    void *v2, *v13, *v28, *v44, *v45, *v47, *v48, *v53, *v55, *v60, *v61, *v62;
    uint8_t v5, v10, v59;
    uint128_t v14, v56;
    uint64_t v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v46, v54, v58, v63;
    uint64_t local_78;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint8_t *)a3;
            v6 = v1 - 1;
            v7 = (uint32_t)v5 * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = v9 >> 7;
            for (;;) {
                v12 = v11 & v6;
                v13 = ((char *)(v2)) + (uint64_t)v12 * 400;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    for (;;) {
                        v17 = ctz32(v16);
                        if (*(uint8_t *)(((char *)(v13)) + (uint64_t)v17 * 24 + 16) == v5) {
                            v18 = v1 << 4;
                            v19 = v17 | (v12 << 4);
                            if (v19 == v18) {
                                v20 = v18;
                            } else {
                                v21 = v19;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf)))) {
                                        v20 = v21;
                                        goto L_b24;
                                    }
                                    v22 = v21 + 1;
                                    v21 = v22;
                                } while (v18 != v21);
                                v20 = v18;
                            }
                        L_b24:
                            a2->f0x8_32 = v18;
                            a2->f0xc_32 = v20;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v2;
                            return;
                        }
                        v23 = (v16 - 1) & v16;
                        if (v23 == 0) break;
                        v16 = v23;
                    }
                }
                v24 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
                if (v24 != 0) break;
                v11 = v12 + 1;
            }
            v25 = a1->f0x4_32;
            if (v25 != v1 * 1392 / 100) {
                v26 = ctz32(v24);
                *(uint8_t *)(((char *)(v13)) + v26) = v10;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v27 = (v12 << 4) | v26;
                v28 = (void *)a1->f0x8_64;
                v29 = a1->f0x0_32 << 4;
                if (v27 == v29) {
                    v30 = v27;
                } else {
                    v30 = v27;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf)))) break;
                        v31 = v30 + 1;
                        if (v29 == v31) {
                            v30 = v29;
                            break;
                        }
                        v30 = v31;
                    }
                }
                a2->f0x0_64 = (uint64_t)v28;
                a2->f0x8_32 = v29;
                a2->f0xc_32 = v30;
                a2->f0x10_8 = 1;
                v32 = (uint64_t)(v30 >> 4) * 400 + (uint64_t)v28 + (uint64_t)(v30 & 0xf) * 24;
                *(uint8_t *)(v32 + 16) = *(uint8_t *)a3;
                *(uint128_u *)(v32 + 24) = 0;
                break;
            }
            v3 = v25;
            v4 = v1;
        }
        v33 = v3 << 1;
        v34 = mulhi_u64((uint64_t)(v33 < 17 ? 16 : v33) * 100 + 86, 0x2f149902f149903) - 1;
        v35 = (v34 >> 1) | v34;
        v36 = (v35 >> 2) | v35;
        v37 = (v36 >> 4) | v36;
        v38 = (v37 >> 8) | v37;
        v39 = ((v38 >> 16) | v38) + 1;
        v40 = (v39 >> 4) * 400;
        v41 = sub_144d9c140(16, v40);
        a1->f0x8_64 = v41;
        a1->f0x0_32 = (uint32_t)(v39 >> 4);
        v42 = 0;
        do {
            *(uint64_u *)(v41 + v42) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v41 + v42))) + 8) = 0x8080808080808080;
            v42 = v42 + 400;
        } while (v40 != v42);
        if (v4 != 0) {
            v43 = (uint64_t)v4 * 400 + (uint64_t)v2;
            v44 = v2;
            for (;;) {
                v45 = ((char *)(v44)) + 16;
                v46 = 0;
                do {
                    v47 = ((char *)(v44)) + v46;
                    if (sub_overflow_s8(0, *(uint8_t *)v47)) goto continue_b40;
                    v48 = ((char *)(v45)) + v46 * 24;
                    v49 = a1->f0x0_32 - 1;
                    v50 = (uint32_t)*(uint8_t *)v48 * 0x85ebca6b;
                    v51 = ((v50 >> 13) ^ v50) * 0xc2b2ae35;
                    v52 = (v51 >> 16) ^ v51;
                    v53 = (void *)a1->f0x8_64;
                    v54 = (v52 >> 7) & v49;
                    for (;;) {
                        v55 = ((char *)(v53)) + v54 * 400;
                        v56 = *(uint128_t *)v55;
                        v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                        if (v57 != 0) break;
                        v54 = ((uint32_t)v54 + 1) & v49;
                    }
                    v58 = ctz32(v57);
                    *(uint8_t *)(((char *)(v55)) + v58) = (uint8_t)v52 & 0x7f;
                    v59 = *(uint8_t *)v48;
                    v60 = ((char *)(v48)) + 8;
                    v61 = ((char *)(v55)) + v58 * 24;
                    *(uint8_t *)(((char *)(v61)) + 16) = v59;
                    ((struct s_142b30fb0_0 * (*)(FD_ANYARGS))sub_142b30fb0)(((char *)(v61)) + 24, v60, v59);
                    *(uint8_t *)v47 = 128;
                    sub_145553680(((struct s_140003fc0_0 *)(v60)));
                    v62 = ((char *)(v48)) + 16;
                    v63 = *(uint64_u *)v62;
                    if (v63 != 0) {
                        sub_144d9c130(v63);
                    }
                    *(uint64_u *)v62 = 0;
                continue_b40:
                    v46 = v46 + 1;
                } while (v46 != 16);
                v44 = ((char *)(v44)) + 400;
                local_78 = (uint64_t)v44;
                if ((uint64_t)v44 == v43) break;
            }
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_145364810(struct s_145364810_0 *a1)
{
    struct s_145364810_32 *v1;
    uint32_t v2, v7, v12, v13, v18, v25, v26, v27, v29, v30, v33, v36, v37, v41, v46, v51, v52, v57, v64,
        v65, v66, v68, v69, v72, v75, v76;
    void *v3, *v4, *v10, *v11, *v14, *v15, *v21, *v22, *v35, *v38, *v42, *v43, *v49, *v50, *v53, *v54,
        *v60, *v61, *v74, *v77;
    struct s_144e682e0_0 *v5;
    struct s_145364810_33 *v6;
    struct s_145364810_34 *v8;
    bool v9, v48;
    uint64_t v16, v17, v23, v24, v31, v32, v34, v39, v55, v56, v62, v63, v70, v71, v73, v78;
    struct s_145364810_36 *v19;
    int32_t v20, v59;
    struct s_145364810_37 *v28;
    struct s_145364810_35 *v40;
    struct s_144e682e0_0 *v44;
    struct s_145364810_38 *v45;
    struct s_145364810_39 *v47;
    struct s_145364810_40 *v58;
    struct s_145364810_41 *v67;
    uint8_t local_1e8[48];
    uint8_t local_1b8[40];
    uint8_t local_180[64];

    a1->f0x9c_32 = 0;
    v1 = (struct s_145364810_32 *)sub_144e68150(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return;
    }
    *(uint64_u *)&local_180[56] = 64;
    v2 = v1->f0x304_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x308_64;
    *(ptr_u *)&local_1e8[40] = v1;
    *(ptr_u *)&local_1e8[32] = a1;
    v4 = ((char *)(v3)) + ((uint64_t)v2 << 3);
    do {
        v5 = ((struct class_1463e2310 *)(*(ptr_u *)v3));
        if ((uint8_t)sub_14500f3c0(v5) != 0) goto continue_b6;
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_180))->ctor_95();
        if ((uint8_t)sub_144e682e0(v5, ((struct s_144e68240_1 *)(local_180))) == 0) goto continue_b6;
        v6 = (struct s_145364810_33 *)sub_14014b530(((void *)(*(uint64_u *)&local_180[32])));
        v7 = v6->f0x24_32;
        v8 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
        v9 = v8 == NULL;
        if ((v9 | (v7 == 0)) != 0) goto continue_b6;
        v10 = (void *)v6->f0x28_64;
        v11 = ((char *)(v10)) + ((uint64_t)v7 << 2);
        if (!v9) goto L_b10;
        for (;;) {
        L_b18:
            v10 = ((char *)(v10)) + 4;
            if (v10 == v11) goto continue_b6;
            v8 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
            if (v8 != NULL) break;
        }
    L_b10:
        v12 = *(uint32_u *)v10;
        if (v12 == 0) goto L_b18;
        if (v8->f0x20_8 != 1 || v8->f0x21_8 == 1) {
            v13 = v8->f0x14_32;
            if (v13 == 0) goto L_b18;
            v14 = (void *)v8->f0x18_64;
            v15 = *(ptr_u *)&g_14ab83ec0;
            v16 = (uint64_t)v13 << 2;
            v17 = 0;
            for (;;) {
                v18 = *(uint32_u *)(((char *)(v14)) + v17);
                v19 = ((struct s_140049890_34 *)(((char *)(v15)) + v18));
                if (*(uint32_u *)((v18 != 0 ? (uint64_t)v19 : (uint64_t)v18) + 32) == v12) break;
                v17 = v17 + 4;
                if (v16 == v17) goto L_b18;
            }
        } else {
            v20 = v8->f0x14_32 - 1;
            if (v20 < 0) goto L_b18;
            v21 = (void *)v8->f0x18_64;
            v22 = *(ptr_u *)&g_14ab83ec0;
            v23 = 0;
            v24 = (uint32_t)v20;
            for (;;) {
                v25 = (uint32_t)(v23 + v24) >> 1;
                v26 = *(uint32_u *)(((char *)(v21)) + ((uint64_t)v25 << 2));
                v19 = ((struct s_140049890_34 *)(((char *)(v22)) + v26));
                v27 = *(uint32_u *)((v26 != 0 ? (uint64_t)v19 : (uint64_t)v26) + 32);
                if (v27 == v12) break;
                if (v27 <= v12) {
                    v23 = v25 + 1;
                } else {
                    v24 = v25 - 1;
                }
                if ((int32_t)v23 > (int32_t)v24) goto L_b18;
            }
        }
        if (v19 == NULL || v19->f0x19_8 != 1) goto L_b18;
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_1b8))->ctor_12();
        if ((uint8_t)sub_144e683c0(((struct class_146505740 *)(local_1b8)), ((struct s_1400065c0_32 *)(v19))) == 0) goto L_b18;
        v28 = (struct s_145364810_37 *)sub_140685340(((void *)(*(uint64_u *)&local_1b8[32])));
        v29 = *(uint32_u *)&local_180[60];
        v30 = v28->f0x10_32;
        v31 = (uint64_t)v29 << 2;
        if (v29 != 0) {
            v32 = 0;
            do {
                if (*(uint32_u *)(local_1e8 + v32 + 168) == v30) goto L_b18;
                v32 = v32 + 4;
            } while (v31 != v32);
        }
        *(uint32_u *)&local_180[60] = v29 + 1;
        *(uint32_u *)(local_1e8 + v31 + 168) = v30;
        v33 = a1->f0x9c_32;
        if (v33 != a1->f0x98_32) {
            v34 = v33;
            v35 = (void *)a1->f0xa0_64;
        } else {
            v36 = (v33 < 2 ? 1 : v33 >> 1) + v33;
            v35 = (void *)sub_144d9c140(8, (uint64_t)v36 << 3);
            v37 = a1->f0x9c_32;
            if (v37 != 0) {
                v38 = (void *)a1->f0xa0_64;
                if (v37 != 1) {
                    memcpy(v35, v38, (uint64_t)v37 << 3);
                } else {
                    *(uint64_u *)v35 = *(uint64_u *)v38;
                }
                a1 = ((struct s_14006bfa0_0 *)(*(ptr_u *)&local_1e8[32]));
            }
            v39 = a1->f0xa0_64;
            if (v39 != 0) {
                sub_144d9c130(v39);
            }
            a1->f0xa0_64 = (uint64_t)v35;
            a1->f0x98_32 = v36;
            v34 = a1->f0x9c_32;
        }
        a1->f0x9c_32 = v34 + 1;
        *(ptr_u *)(((char *)(v35)) + ((uint64_t)(uint32_t)v34 << 3)) = v28;
        goto L_b18;
    continue_b6:
        v3 = ((char *)(v3)) + 8;
    } while (v3 != v4);
    v40 = ((struct s_14021f5d0_32 *)(*(ptr_u *)&local_1e8[40]));
    v41 = v40->f0x304_32;
    if (v41 == 0) {
        return;
    }
    v42 = (void *)v40->f0x308_64;
    v43 = ((char *)(v42)) + ((uint64_t)v41 << 3);
    *(ptr_u *)&local_1e8[40] = v43;
    do {
        v44 = ((struct class_1463e2310 *)(*(ptr_u *)v42));
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_180))->ctor_95();
        if ((uint8_t)sub_144e682e0(v44, ((struct s_144e68240_1 *)(local_180))) == 0) goto continue_b48;
        v45 = (struct s_145364810_38 *)sub_14014b530(((void *)(*(uint64_u *)&local_180[32])));
        v46 = v45->f0x24_32;
        v47 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
        v48 = v47 == NULL;
        if ((v48 | (v46 == 0)) != 0) goto continue_b48;
        v49 = (void *)v45->f0x28_64;
        v50 = ((char *)(v49)) + ((uint64_t)v46 << 2);
        if (!v48) goto L_b52;
        for (;;) {
        L_b60:
            v49 = ((char *)(v49)) + 4;
            if (v49 == v50) goto continue_b48;
            v47 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
            if (v47 != NULL) break;
        }
    L_b52:
        v51 = *(uint32_u *)v49;
        if (v51 == 0) goto L_b60;
        if (v47->f0x20_8 != 1 || v47->f0x21_8 == 1) {
            v52 = v47->f0x14_32;
            if (v52 == 0) goto L_b60;
            v53 = (void *)v47->f0x18_64;
            v54 = *(ptr_u *)&g_14ab83ec0;
            v55 = (uint64_t)v52 << 2;
            v56 = 0;
            for (;;) {
                v57 = *(uint32_u *)(((char *)(v53)) + v56);
                v58 = ((struct s_140049890_34 *)(((char *)(v54)) + v57));
                if (*(uint32_u *)((v57 != 0 ? (uint64_t)v58 : (uint64_t)v57) + 32) == v51) break;
                v56 = v56 + 4;
                if (v55 == v56) goto L_b60;
            }
        } else {
            v59 = v47->f0x14_32 - 1;
            if (v59 < 0) goto L_b60;
            v60 = (void *)v47->f0x18_64;
            v61 = *(ptr_u *)&g_14ab83ec0;
            v62 = 0;
            v63 = (uint32_t)v59;
            for (;;) {
                v64 = (uint32_t)(v62 + v63) >> 1;
                v65 = *(uint32_u *)(((char *)(v60)) + ((uint64_t)v64 << 2));
                v58 = ((struct s_140049890_34 *)(((char *)(v61)) + v65));
                v66 = *(uint32_u *)((v65 != 0 ? (uint64_t)v58 : (uint64_t)v65) + 32);
                if (v66 == v51) break;
                if (v66 <= v51) {
                    v62 = v64 + 1;
                } else {
                    v63 = v64 - 1;
                }
                if ((int32_t)v62 > (int32_t)v63) goto L_b60;
            }
        }
        if (v58 == NULL || v58->f0x19_8 != 1) goto L_b60;
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_1b8))->ctor_12();
        if ((uint8_t)sub_144e683c0(((struct class_146505740 *)(local_1b8)), ((struct s_1400065c0_32 *)(v58))) == 0) goto L_b60;
        v67 = (struct s_145364810_41 *)sub_140685340(((void *)(*(uint64_u *)&local_1b8[32])));
        v68 = *(uint32_u *)&local_180[60];
        v69 = v67->f0x10_32;
        v70 = (uint64_t)v68 << 2;
        if (v68 != 0) {
            v71 = 0;
            do {
                if (*(uint32_u *)(local_1e8 + v71 + 168) == v69) goto L_b60;
                v71 = v71 + 4;
            } while (v70 != v71);
        }
        *(uint32_u *)&local_180[60] = v68 + 1;
        *(uint32_u *)(local_1e8 + v70 + 168) = v69;
        v72 = a1->f0x9c_32;
        if (v72 != a1->f0x98_32) {
            v73 = v72;
            v74 = (void *)a1->f0xa0_64;
        } else {
            v75 = (v72 < 2 ? 1 : v72 >> 1) + v72;
            v74 = (void *)sub_144d9c140(8, (uint64_t)v75 << 3);
            v76 = a1->f0x9c_32;
            if (v76 != 0) {
                v77 = (void *)a1->f0xa0_64;
                if (v76 != 1) {
                    memcpy(v74, v77, (uint64_t)v76 << 3);
                } else {
                    *(uint64_u *)v74 = *(uint64_u *)v77;
                }
                a1 = ((struct s_14006bfa0_0 *)(*(ptr_u *)&local_1e8[32]));
            }
            v78 = a1->f0xa0_64;
            if (v78 != 0) {
                sub_144d9c130(v78);
            }
            a1->f0xa0_64 = (uint64_t)v74;
            a1->f0x98_32 = v75;
            v73 = a1->f0x9c_32;
            v43 = *(ptr_u *)&local_1e8[40];
        }
        a1->f0x9c_32 = v73 + 1;
        *(ptr_u *)(((char *)(v74)) + ((uint64_t)(uint32_t)v73 << 3)) = v67;
        goto L_b60;
    continue_b48:
        v42 = ((char *)(v42)) + 8;
    } while (v42 != v43);
    return;
}

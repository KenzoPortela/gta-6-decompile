#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f1590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/peds/peds_1407c3470.h"
#include "americas/src/sub_story/game/network/network_1407e0720.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/scene/scene_141551060.h"
#include "americas/src/sub_story/game/scene/scene_1439bf260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf50.h"
#include "americas/src/sub_story/game/system/system_145125400.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/camera/camera_1452a2760.h"
#include "americas/src/sub_story/game/peds/peds_1452a3c20.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/scene/scene_14534ea50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1454f1590(struct s_1454f1590_0 *a1)
{
    void *v1, *v7, *v9, *v11, *v54, *v55, *v56, *v62;
    struct s_1408b0940_2 *v2;
    struct s_1454f1590_33 *v3;
    uint64_t v4, v22, v23, v24, v31, v33, v34, v35, v36, v37, v39, v45, v47, v48, v49, v50, v53, v61;
    struct s_1454f1590_34 *v5;
    uint32_t v6, v8, v10, v18, v19, v21, v25, v27, v28, v29, v30, v38, v52, v63, v64, v65;
    uint128_t v12, v13, v14, v17, v26;
    float v15;
    bool v16, v51;
    struct s_1454f1590_39 *v20;
    struct s_14534beb0_0 *v32;
    struct s_1454f1590_40 *v40;
    struct s_1454f1590_41 *v41;
    struct s_1454f1590_42 *v42;
    int64_t v43, v44;
    struct s_1454f1590_35 *v46;
    struct s_1454f1590_37 *v57;
    struct s_1408b0940_1 *v58;
    struct s_1454f1590_38 *v59;
    int32_t v60;
    uint8_t local_138[56];
    uint8_t local_100[24];
    uint8_t local_e8[16];
    uint8_t local_d8[8];
    uint8_t local_d0[56];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_1408b0940_2 *)sub_144f20050(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return v2 != NULL;
    }
    v3 = (struct s_1454f1590_33 *)sub_144fcdf50(v1);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = sub_1451ad2b0(v3->f0x2a78_32);
    }
    v5 = *(ptr_u *)&g_1499ab248;
    *(uint64_u *)local_d8 = 3;
    if (v5->f0xc_32 == 0) {
        v6 = 0;
    } else {
        v7 = (void *)v2 + 24;
        v8 = 0;
        do {
            v9 = (void *)v5->f0x0_64;
            v10 = v8 & 0x1ffff;
            if (((v9 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v10 << 2)) & v5->f0x30_32) != 0)) != 0) goto continue_b6;
            v11 = (void *)(*(uint64_u *)(v9 + v10 * v5->f0x8_32 + 8) & 0xfffffffffffffff0);
            if (v11 == NULL) goto continue_b6;
            if ((uint8_t)sub_140080f90(v11, v1) == 0) goto continue_b6;
            *(ptr_u *)local_100 = v11;
            local_88 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_88, local_e8);
            local_98 = *(uint128_t *)(v11 + 112);
            sub_144dc3790(&local_98, &local_78);
            v12 = v_fsub32x4(*(uint128_t *)local_e8, local_78);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            *(float_u *)&local_100[8] = v15;
            v16 = v4 == (uint64_t)v11;
            *(uint8_t *)&local_100[12] = v16;
            ((void * (*)(FD_ANYARGS))sub_14534ea50)(v7, v11, 2,   &v17);
            if (!v16) {
                if (v15 > as_f32((uint32_t)v17) * as_f32((uint32_t)v17)) goto continue_b6;
            }
            *(uint64_u *)&local_138[48] = v4;
            v18 = *(uint32_u *)&local_d8[4];
            if (v18 != 0) {
                *(uint64_u *)&local_100[16] = 0;
                *(ptr_u *)&local_138[40] = &local_d0[12];
                v19 = v18;
                for (;;) {
                    v20 = *(ptr_u *)(*(uint64_u *)&local_138[40] - 12);
                    v21 = v20->f0x9c_32;
                    *(ptr_u *)&local_d0[48] = v20;
                    v22 = sub_144e23940(v21);
                    if (*(uint64_u *)&local_138[48] == (uint64_t)v11) {
                        *(uint64_u *)&local_100[16] = 0;
                        break;
                    }
                    if (*(uint8_t *)*(uint64_u *)&local_138[40] != 0) goto continue_b65;
                    if (!(*(float_u *)(*(uint64_u *)&local_138[40] - 4) > v15)) goto continue_b65;
                    if ((uint8_t)sub_145125400(*(uint64_u *)&local_d0[48], (uint32_t)v22) == 0) break;
                    v19 = *(uint32_u *)&local_d8[4];
                continue_b65:
                    v23 = *(uint64_u *)&local_100[16];
                    *(uint64_u *)&local_138[40] = *(uint64_u *)&local_138[40] + 16;
                    v24 = v23 + 1;
                    *(uint64_u *)&local_100[16] = v24;
                    if (v24 >= v19) break;
                }
                v25 = *(uint32_u *)local_d8;
                if (v25 <= *(uint32_u *)&local_100[16]) {
                    v4 = *(uint64_u *)&local_138[48];
                    goto continue_b6;
                }
                if (*(uint32_u *)&local_d8[4] == v25) {
                    *(uint32_u *)&local_d8[4] = v25 - 1;
                }
                sub_1439bf260(local_d8, local_d0 + (*(uint64_u *)&local_100[16] << 4), local_100);
            } else {
                v26 = *(uint128_u *)local_100;
                *(uint32_u *)&local_d8[4] = 1;
                *(uint128_u *)local_d0 = v26;
            }
            v4 = *(uint64_u *)&local_138[48];
        continue_b6:
            v27 = v8 + 1;
            v8 = v27;
        } while (v8 < v5->f0xc_32);
        v6 = *(uint32_u *)&local_d8[4];
    }
    *(uint8_t *)&local_100[2] = 0;
    *(uint16_u *)local_100 = 0;
    *(uint8_t *)&local_e8[2] = 0;
    *(uint16_u *)local_e8 = 0;
    v28 = a1->f0x6964_32;
    if (v28 == 0) {
        v29 = 0;
        v30 = 0;
    } else {
        v31 = 0;
        do {
            v32 = *(ptr_u *)((void *)a1 + (v31 << 3) + 0x6968);
            if (v32 == NULL) {
                v33 = 0;
            } else {
                v33 = sub_1401eddf0(v32);
            }
            if (v6 == 0) goto continue_b24;
            v34 = (uint64_t)local_d0;
            v35 = 0;
            do {
                if (*(uint64_u *)v34 == v33) {
                    *(uint8_t *)(local_138 + v31 + 56) = 1;
                    *(uint8_t *)(local_138 + v35 + 80) = 1;
                    goto continue_b24;
                }
                v35 = v35 + 1;
                v34 = v34 + 16;
            } while (v6 != v35);
        continue_b24:
            v31 = v31 + 1;
        } while (v31 != v28);
        v36 = 0;
        while (*(uint8_t *)(local_138 + v36 + 56) == 1) {
            v36 = v36 + 1;
            if (v28 == v36) {
                v29 = 0;
                v30 = v28;
                goto L_b29;
            }
        }
        v29 = v36;
        v30 = v28;
    }
L_b29:
    if (v6 != 0) {
        v37 = 0;
        do {
            if (*(uint8_t *)(local_138 + v37 + 80) != 0) goto continue_b32;
            v38 = a1->f0x6964_32;
            *(uint64_u *)&local_138[48] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            *(ptr_u *)&local_138[40] = (void *)local_138 + (v37 << 4) + 104;
            if (v38 == a1->f0x6960_32) {
                if (v29 >= v38) goto continue_b32;
                v39 = (uint64_t)a1 + ((uint64_t)v29 << 3) + 0x6968;
                v40 = *(ptr_u *)v39;
                if (v40 == NULL) {
                    v40 = (struct s_1454f1590_40 *)sub_141551060();
                    if (v40 != NULL) {
                        v40->f0x0_64 = 0xffffffffffffffff;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)*(uint64_u *)&local_138[48] == 0) {
                            v40->f0x8_32 = 0;
                        }
                        v40->f0xc_64 = 0x1ffff0001ffff;
                        v40->f0x14_32 = 0x1ffff;
                        v40->f0x18_8 = v40->f0x18_8 & 0xfc;
                    }
                    *(ptr_u *)v39 = v40;
                }
                sub_14062ea80(v40, 4);
                v41 = *(ptr_u *)v39;
                *(uint64_u *)&local_138[40] = *(uint64_u *)*(uint64_u *)&local_138[40];
                if (v41 == NULL) {
                    v41 = (struct s_1454f1590_41 *)sub_141551060();
                    if (v41 != NULL) {
                        v41->f0x0_64 = 0xffffffffffffffff;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)*(uint64_u *)&local_138[48] == 0) {
                            v41->f0x8_32 = 0;
                        }
                        v41->f0xc_64 = 0x1ffff0001ffff;
                        v41->f0x14_32 = 0x1ffff;
                        v41->f0x18_8 = v41->f0x18_8 & 0xfc;
                    }
                    *(ptr_u *)v39 = v41;
                }
                sub_1408b0940(v41, *(uint64_u *)&local_138[40], v2, 6);
                v42 = *(ptr_u *)v39;
                if (v42 == NULL) {
                    v42 = (struct s_1454f1590_42 *)sub_141551060();
                    if (v42 != NULL) {
                        v42->f0x0_64 = 0xffffffffffffffff;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)*(uint64_u *)&local_138[48] == 0) {
                            v42->f0x8_32 = 0;
                        }
                        v42->f0xc_64 = 0x1ffff0001ffff;
                        v42->f0x14_32 = 0x1ffff;
                        v42->f0x18_8 = v42->f0x18_8 & 0xfc;
                    }
                    *(ptr_u *)v39 = v42;
                }
                sub_1452a29d0(v42, 1);
                v43 = (int32_t)v29;
                *(uint8_t *)(local_138 + v43 + 56) = 1;
                v29 = ((int32_t)v29 < 3 ? 2 : v29) + 1;
                for (;;) {
                    if (v43 > 1) break;
                    v44 = v43 + 1;
                    if (*(uint8_t *)(local_138 + v43 + 57) == 0) {
                        v29 = v44;
                        break;
                    }
                    v43 = v44;
                }
            } else {
                *(uint8_t *)(local_138 + v38 + 56) = 1;
                a1->f0x6964_32 = v38 + 1;
                v45 = (uint64_t)a1 + ((uint64_t)v38 << 3) + 0x6968;
                *(uint64_u *)v45 = 0;
                v46 = *(ptr_u *)&g_14a02df88;
                v47 = v46->f0x20_64;
                for (;;) {
                    if ((uint32_t)v47 != 0x1fffe) goto continue_1454f18dd;
                    __trap("bp");
                continue_1454f18dd:
                    v48 = (uint64_t)(uint32_t)v47 << 2;
                    v49 = (*(uint32_u *)(v46->f0x28_64 + v48) & 0x1ffff) | (v47 & 0xffffffff00000000);
                    v50 = atomic_cas64((uint64_t)&v46->f0x20_64, v47, v49);
                    v51 = v47 == v50;
                    if (v47 != v50) {
                        v47 = v51 ? v47 : v50;
                    } else {
                        break;
                    }
                }
                v52 = atomic_add32((uint64_t)&v46->f0x10_32, 1);
                v53 = v46->f0x28_64 + v48;
                *(uint32_u *)v53 = *(uint32_u *)v53 | v46->f0x30_32;
                v54 = (void *)v46->f0x0_64;
                if (v54 == NULL) {
                    __trap("bp");
                }
                v55 = v54 + v46->f0x8_32 * (uint32_t)v47;
                if (v46->f0x18_64 != 0) {
                    sub_14004c030(v46, v55);
                }
                *(uint64_u *)v55 = 0xffffffffffffffff;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)*(uint64_u *)&local_138[48] == 0) {
                    *(uint32_u *)(v55 + 8) = 0;
                }
                *(uint64_u *)(v55 + 12) = 0x1ffff0001ffff;
                *(uint32_u *)(v55 + 20) = 0x1ffff;
                v56 = v55 + 24;
                *(uint8_t *)v56 = *(uint8_t *)v56 & 0xfc;
                *(ptr_u *)v45 = v55;
                sub_14062ea80(v55, 4);
                v57 = *(ptr_u *)v45;
                v58 = *(ptr_u *)*(uint64_u *)&local_138[40];
                if (v57 == NULL) {
                    *(ptr_u *)&local_138[40] = v2;
                    v57 = (struct s_1454f1590_37 *)sub_141551060();
                    if (v57 != NULL) {
                        v57->f0x0_64 = 0xffffffffffffffff;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)*(uint64_u *)&local_138[48] == 0) {
                            v57->f0x8_32 = 0;
                        }
                        v57->f0xc_64 = 0x1ffff0001ffff;
                        v57->f0x14_32 = 0x1ffff;
                        v57->f0x18_8 = v57->f0x18_8 & 0xfc;
                    }
                    v2 = *(ptr_u *)&local_138[40];
                    *(ptr_u *)v45 = v57;
                }
                sub_1408b0940(v57, v58, v2, 6);
                v59 = *(ptr_u *)v45;
                if (v59 == NULL) {
                    v59 = (struct s_1454f1590_38 *)sub_141551060();
                    if (v59 != NULL) {
                        v59->f0x0_64 = 0xffffffffffffffff;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)*(uint64_u *)&local_138[48] == 0) {
                            v59->f0x8_32 = 0;
                        }
                        v59->f0xc_64 = 0x1ffff0001ffff;
                        v59->f0x14_32 = 0x1ffff;
                        v59->f0x18_8 = v59->f0x18_8 & 0xfc;
                    }
                    *(ptr_u *)v45 = v59;
                }
                sub_1452a29d0(v59, 1);
            }
        continue_b32:
            v37 = v37 + 1;
        } while (v37 < *(uint32_u *)&local_d8[4]);
        v30 = a1->f0x6964_32;
    }
    v60 = v30 - 1;
    if (v60 < 0) {
        return v2 != NULL;
    }
    v61 = (uint64_t)(uint32_t)v60 + 1;
    v62 = (void *)a1 + ((uint64_t)(uint32_t)v60 << 3) + 0x6968;
    for (;;) {
        if (*(uint8_t *)(local_138 + v61 + 55) != 0) goto continue_b37;
        v63 = a1->f0x6964_32;
        if ((uint32_t)v61 != v63) {
            sub_1452a3c20(v62, *(uint64_u *)((void *)a1 + ((uint64_t)(v63 - 1) << 3) + 0x6968));
            v64 = a1->f0x6964_32;
        } else {
            v64 = v61;
        }
        v65 = v64 - 1;
        a1->f0x6964_32 = v65;
        sub_1452a2430((void *)a1 + 0x6968 + ((uint64_t)v65 << 3));
    continue_b37:
        if ((int64_t)v61 > 1) {
            v61 = v61 - 1;
            v62 = v62 - 8;
        } else {
            break;
        }
    }
    return v2 != NULL;
}

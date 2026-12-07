#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140b9e800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/peds/peds_1406508e0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/peds/peds_140999230.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/audio/audio_1411adf70.h"
#include "americas/src/sub_story/game/network/network_141a4f2f0.h"
#include "americas/src/sub_story/game/task/ai_142d02850.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/peds/peds_1441a8fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/scene/scene_1451f5350.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"
#include "americas/src/sub_story/game/scene/scene_145487a70.h"

int32_t sub_140b9e800(struct s_140b9e800_0 *a1, struct s_140b9e800_1 *a2, uint64_t a3, uint8_t a4)
{
    void *rbp;
    uint64_t v1, v2, v4, v13, v34, v36, v41, v45, v48, v49, v50, v52, v57, v63, v64;
    uint32_t v3, v5, v10, v12, v14, v16, v17, v18, v23, v24, v25, v26, v31, v33, v35, v37, v38, v42, v44,
        v46, v58, v60, v61, v62;
    bool v6, v39, v56;
    struct s_1407e7cc0_0 *v7;
    int32_t v8, v11, v32;
    struct s_140b9f200_0 *v9;
    int64_t v15;
    uint128_t v19, v28, v29, v30, v40;
    void *v20, *v27, *v54;
    struct s_140b9e800_35 *v21;
    struct s_140b9e800_34 *v22;
    uint8_t v43;
    float v47, v51, v53;
    struct s_14004dc20_0 *v55;
    struct s_140b9e800_33 *v59;
    uint8_t local_d58[72];
    uint8_t local_d10[48];
    uint32_t local_cdc;
    uint128_t local_cd8;
    uint128_t local_cc8;
    uint128_t local_ca8;
    uint8_t local_c90[1032];
    uint8_t local_888[1032];
    uint8_t local_480[1028];

    if (a2 == NULL) {
        return 0;
    }
    if (a2->f0x10_16 == 0) {
        return 0;
    }
    v1 = a1->f0xc0_64;
    *(uint64_u *)&local_d10[32] = a3;
    v2 = ((uint64_t)(sub_1451f5350(v1)));
    if (v2 == 0) {
        return 0;
    }
    sub_140b9eda0(a1, a2, 0xffffffff, 1, ((uint64_t)(local_480)), ((uint64_t)(local_888)));
    v3 = *(uint32_u *)&local_480[1024];
    *(uint32_u *)&local_d10[4] = v3;
    v4 = v3 == 0 ? (uint64_t)local_888 : (uint64_t)local_480;
    v5 = *(uint32_u *)(v4 + 1024);
    if (v5 == 0) {
        return 0;
    }
    *(uint64_u *)&local_d10[40] = v4;
    memcpy(local_c90, ((void *)(v4)), 1032);
    *(ptr_u *)&local_d10[16] = a2;
    *(ptr_u *)&local_d10[24] = a1;
    v6 = v5 != 1;
    if (v6) {
        if (sub_144e6ea00(((struct s_14004dc20_0 *)(a1)), 0) != 0) {
            v7 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
            local_cdc = 2;
            local_ca8 = *(uint128_t *)(v2 + 32);
            v8 = (uint32_t)sub_1407e7cc0(v7, ((uint64_t)(&local_ca8)), ((void *)(&g_146516580)), ((uint64_t)(&local_cc8)), 4, ((uint64_t)(&local_cdc)), ((uint64_t)(&local_cdc)), 1);
            if (v8 > 0) {
                *(uint64_u *)&local_d58[64] = (uint32_t)v8;
                rbp = NULL;
                for (;;) {
                    v9 = (struct s_140b9f200_0 *)sub_144e23bb0(*(uint32_u *)((*(uint64_u *)(*(uint64_u *)(local_d58 + ((uint64_t)rbp << 3) + 144) - 32) & 0xfffffffffffffff0) + 156));
                    if (v9 != NULL) {
                        *(uint32_u *)local_d10 = 0xffffffff;
                        if (((uint64_t)(sub_140b9f200(v9, local_d10))) == (uint64_t)a2) {
                            v10 = *(uint32_u *)&local_c90[1024];
                            v11 = v10 - 1;
                            if (v11 >= 0) {
                                v12 = *(uint32_u *)local_d10;
                                v13 = (uint64_t)local_d58 + ((uint64_t)(uint32_t)v11 << 4) + 200;
                                v14 = v10;
                                v15 = (uint64_t)(uint32_t)v11 + 1;
                                for (;;) {
                                    if (*(uint32_u *)(v13 + 4) == v12) {
                                        *(float_u *)&local_c90[1028] = *(float_u *)&local_c90[1028] - *(float_u *)v13;
                                        *(uint128_u *)v13 = *(uint128_u *)(local_d58 + ((uint64_t)(v14 - 1) << 4) + 200);
                                        v16 = *(uint32_u *)&local_c90[1024] - 1;
                                        *(uint32_u *)&local_c90[1024] = v16;
                                        v14 = v16;
                                    }
                                    if (v15 > 1) {
                                        v13 = v13 - 16;
                                        v15 = v15 - 1;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    rbp = ((char *)(rbp)) + 1;
                    if ((uint64_t)rbp == *(uint64_u *)&local_d58[64]) break;
                }
            }
        }
        if (a4 == 0) {
            *(uint32_u *)&local_d58[64] = 0;
        } else {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14908fc38)));
            v17 = *(uint32_u *)&g_14abbef44;
            if (*(uint32_u *)&g_14908fc30 != v17) {
                *(uint32_u *)&g_14908fc30 = v17;
                *(uint32_u *)&g_14908f86c = 0;
                *(uint32_u *)&local_d58[64] = ((uint64_t)v17 & 0xffffffffffffff00) | 1;
            } else {
                v18 = *(uint32_u *)&g_14908f86c;
                *(uint32_u *)&local_d58[64] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                if (v18 != 0) {
                    v19 = *(uint128_t *)(v2 + 32);
                    v20 = ((char *)((void *)g_14908f870)) + (uint64_t)v18 * 24;
                    v21 = (struct s_140b9e800_35 *)g_14908f870;
                    v22 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    do {
                        if (v21->f0x8_64 != (uint64_t)a2) goto continue_b29;
                        v23 = v21->f0x0_32;
                        if (v23 == 0x1ffff) goto continue_b29;
                        v24 = v23 & 0x1ffff;
                        v25 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v24 << 2));
                        if ((~v25 & v22->f0x30_32) != 0) {
                            rbp = (void *)(uint64_t)v25;
                            goto continue_b29;
                        }
                        v26 = v25 & 0x7fe0000;
                        if (v26 != (v23 & 0xfffe0000)) {
                            rbp = (void *)(uint64_t)v26;
                            goto continue_b29;
                        }
                        v27 = (void *)v22->f0x0_64;
                        if (v27 == NULL) {
                            rbp = (void *)(uint64_t)v26;
                            goto continue_b29;
                        }
                        local_cd8 = *(uint128_t *)(((char *)(v27)) + v24 * v22->f0x8_32 + 112);
                        *(ptr_u *)&local_d10[8] = v22;
                        sub_144dc3790(&local_cd8, &local_cc8);
                        v22 = ((struct s_140001440_34 *)(*(ptr_u *)&local_d10[8]));
                        v28 = v_fsub32x4(local_cc8, v19);
                        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                        if (!(6.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))))) {
                            rbp = v20;
                            goto continue_b29;
                        }
                        v31 = *(uint32_u *)&local_c90[1024];
                        v32 = v31 - 1;
                        if (v32 < 0) {
                            rbp = v20;
                            goto continue_b29;
                        }
                        v33 = v21->f0x10_32;
                        v34 = (uint64_t)local_d58 + ((uint64_t)(uint32_t)v32 << 4) + 200;
                        v35 = v31;
                        v36 = (uint64_t)(uint32_t)v32 + 1;
                        for (;;) {
                            if (*(uint32_u *)(v34 + 4) == v33) {
                                *(float_u *)&local_c90[1028] = *(float_u *)&local_c90[1028] - *(float_u *)v34;
                                *(uint128_u *)v34 = *(uint128_u *)(local_d58 + ((uint64_t)(v35 - 1) << 4) + 200);
                                v37 = *(uint32_u *)&local_c90[1024] - 1;
                                *(uint32_u *)&local_c90[1024] = v37;
                                v35 = v37;
                            }
                            rbp = (void *)(v36 - 1);
                            if ((int64_t)v36 > 1) {
                                v34 = v34 - 16;
                                v36 = (uint64_t)rbp;
                            } else {
                                break;
                            }
                        }
                    continue_b29:
                        v21 = ((struct s_1400ea7f0_43 *)(((char *)((void *)v21)) + 24));
                    } while (v21 != v20);
                }
            }
        }
    } else {
        *(uint32_u *)&local_d58[64] = 0;
    }
    v38 = *(uint32_u *)&local_c90[1024];
    v39 = (v6 & (v38 != 0)) != 0;
    v40 = sub_14503ff50(0.0, *(uint32_u *)((v39 ? (uint64_t)local_c90 : (*(uint32_u *)&local_d10[4] == 0 ? (uint64_t)local_888 : (uint64_t)local_480)) + 1028));
    v41 = v39 ? (uint64_t)local_c90 : v4;
    v42 = v39 ? v38 : *(uint32_u *)(*(uint64_u *)&local_d10[40] + 1024);
    if (v42 == 0) {
        v43 = *(uint32_u *)&local_d58[64];
        v44 = 0;
    } else {
        v44 = ((uint64_t)rbp & 0xffffffffffffff00) | 1;
        v45 = v42 - 1;
        if (v42 == 1) {
            v46 = v5;
            v43 = *(uint32_u *)&local_d58[64];
        } else {
            v47 = *(float_u *)v41;
            if (!(v47 > as_f32((uint32_t)v40))) {
                v43 = *(uint32_u *)&local_d58[64];
                v48 = v45 - 1;
                v49 = (uint64_t)v42 - 1;
                v50 = 0;
                v51 = v47;
                while (v49 != v50) {
                    v41 = v41 + 16;
                    v52 = v50 + 1;
                    if (v48 == v50) {
                        v46 = v5;
                        v44 = ((uint64_t)rbp & 0xffffffffffffff00) | (uint8_t)(v52 < v42);
                        goto L_b16;
                    }
                    v53 = v51 + *(float_u *)v41;
                    if (v53 > as_f32((uint32_t)v40)) {
                        v46 = v5;
                        v44 = ((uint64_t)rbp & 0xffffffffffffff00) | (uint8_t)(v52 < v42);
                        goto L_b16;
                    }
                    v50 = v52;
                    v51 = v53;
                }
                v44 = 0;
                goto L_b19;
            }
            v46 = v5;
            v43 = *(uint32_u *)&local_d58[64];
        }
    L_b16:
        v54 = *(ptr_u *)&local_d10[32];
        v55 = ((struct s_14004dc20_0 *)(*(ptr_u *)&local_d10[24]));
        v56 = v46 == 1;
        *(uint32_u *)v54 = *(uint32_u *)(v41 + 4);
        v57 = ((uint64_t)(sub_144e6ea00(v55, 0)));
        if (((a4 ^ 1) | v56 | (v57 == 0)) == 0) {
            v58 = *(uint32_u *)&g_14908f86c;
            if (v58 != *(uint32_u *)&g_14908f868) {
                v59 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v60 = *(uint32_u *)v54;
                v61 = (uint32_t)((v57 - v59->f0x0_64) / v59->f0x8_32) & 0x1ffff;
                v62 = *(uint32_u *)(v59->f0x28_64 + ((uint64_t)v61 << 2)) & 0xfffe0000;
                v63 = *(uint64_u *)&local_d10[16];
                *(uint32_u *)&g_14908f86c = v58 + 1;
                v64 = (uint64_t)v58 * 24;
                *(uint32_u *)(g_14908f870 + v64) = v62 | v61;
                *(uint64_u *)(g_14908f878 + v64) = v63;
                *(uint32_u *)(g_14908f880 + v64) = v60;
            }
        }
    }
L_b19:
    if (v43 == 0) {
        return v44;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14908fc38)));
    return v44;
}

void sub_140b9eda0(struct s_140b9eda0_0 *a1, struct s_140b9eda0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_140b9eda0_34 *v1, *v2, *v8, *v13;
    struct s_140b9eda0_32 *v3;
    uint64_t v4, v5;
    struct s_140b9eda0_33 *v6;
    uint128_t v7, v12;
    uint32_t v9, v14;
    void *v10, *v15;
    struct s_140b9eda0_35 *v11;

    v1 = (struct s_140b9eda0_34 *)a5;
    v2 = (struct s_140b9eda0_34 *)a6;
    v1->f0x400_64 = 0;
    v2->f0x400_64 = 0;
    v3 = (struct s_140b9eda0_32 *)sub_1451f5350(a1->f0xc0_64);
    if (v3 == NULL) {
        return;
    }
    if (a2->f0x10_16 == 0) {
        return;
    }
    if (a3 != -1) {
        v4 = 0;
    } else {
        v5 = 0;
        for (;;) {
            v6 = ((struct s_140b9eda0_33 *)(*(ptr_u *)(a2->f0x8_64 + (v5 << 3))));
            if ((uint8_t)sub_1402f4220(v3->f0x74_32, ((void *)(v3->f0x78_64)), v6->f0x0_32) != 0) goto continue_b9;
            if ((v6->f0x8_8 & 2) != 0) {
                if (v3->f0x5e_8 != 0) goto continue_b9;
                if (v3->f0x5c_8 != 0) goto continue_b9;
            }
            v3->f0x94_8 = 1;
            ((void (*)(FD_ANYARGS))sub_1406509d0)(__noarg, v6->f0x1c_32, a1->f0xc0_64,   &v7);
            if (!(as_f32((uint32_t)v7) > 0.0f)) goto continue_b9;
            if ((uint8_t)sub_140b9f010(((struct s_140b9f0b0_0 *)(v6)), a1, 0) == 0) goto continue_b9;
            v8 = v3->f0x94_8 != 0 ? v1 : v2;
            v9 = v8->f0x400_32;
            if (v9 > 63) {
                return;
            }
            v10 = ((char *)((void *)v8)) + ((uint64_t)v9 << 4);
            *(ptr_u *)(((char *)(v10)) + 8) = v6;
            *(uint32_u *)(((char *)(v10)) + 4) = v5;
            *(uint32_u *)v10 = v7;
            v8->f0x404_f32 = as_f32((uint32_t)v7) + v8->f0x404_f32;
            v8->f0x400_32 = v9 + 1;
        continue_b9:
            v5 = v5 + 1;
            if (v5 >= a2->f0x10_16) {
                return;
            }
        }
    }
    do {
        v11 = ((struct s_140b9eda0_33 *)(*(ptr_u *)(a2->f0x8_64 + (v4 << 3))));
        if ((uint8_t)sub_1402f4220(v3->f0x74_32, ((void *)(v3->f0x78_64)), v11->f0x0_32) != 0) goto continue_b24;
        if ((v11->f0x8_8 & 2) != 0) {
            if (v3->f0x5e_8 != 0) goto continue_b24;
            if (v3->f0x5c_8 != 0) goto continue_b24;
        }
        v3->f0x94_8 = 1;
        ((void (*)(FD_ANYARGS))sub_1406509d0)(__noarg, v11->f0x1c_32, a1->f0xc0_64,   &v12);
        if (!(as_f32((uint32_t)v12) > 0.0f)) goto continue_b24;
        if ((uint8_t)sub_140b9f010(((struct s_140b9f0b0_0 *)(v11)), a1, 0) == 0) goto continue_b24;
        if ((uint8_t)sub_142d02ab0(v11, a1, a3, a4) == 0) goto continue_b24;
        v13 = v3->f0x94_8 != 0 ? v1 : v2;
        v14 = v13->f0x400_32;
        if (v14 > 63) {
            return;
        }
        v15 = ((char *)((void *)v13)) + ((uint64_t)v14 << 4);
        *(ptr_u *)(((char *)(v15)) + 8) = v11;
        *(uint32_u *)(((char *)(v15)) + 4) = v4;
        *(uint32_u *)v15 = v12;
        v13->f0x404_f32 = as_f32((uint32_t)v12) + v13->f0x404_f32;
        v13->f0x400_32 = v14 + 1;
    continue_b24:
        v4 = v4 + 1;
    } while (v4 < a2->f0x10_16);
    return;
}

int32_t sub_140b9f010(struct s_140b9f0b0_0 *a1, struct s_140b9f010_1 *a2, void *a3)
{
    uint64_t rbx;
    struct s_140b9f010_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;

    v1 = (struct s_140b9f010_32 *)sub_1451f5350(a2->f0xc0_64);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x60_64;
        v4 = v1->f0x90_32;
        v1->f0x60_64 = (uint64_t)a1;
        v1->f0x90_32 = 1;
        if ((uint8_t)sub_145487a70(((struct s_140040120_33 *)(((char *)((void *)a1)) + 264)), ((struct s_1400704c0_1 *)(a2)), a3) == 0) {
            v2 = 0;
        } else {
            v2 = (rbx & 0xffffffffffffff00) | 1;
            if (v1->f0x5e_8 == 1) {
                if ((uint8_t)sub_140b9f0b0(a1, a2) == 0) {
                    if (a3 != NULL) {
                        *(uint32_u *)a3 = 0xffffffff;
                        v2 = 0;
                    } else {
                        v2 = 0;
                    }
                }
            }
        }
        v1->f0x60_64 = v3;
        v1->f0x90_32 = v4;
    }
    return v2;
}

int8_t sub_140b9f0b0(struct s_140b9f0b0_0 *a1, struct s_140b9f0b0_1 *a2)
{
    struct s_140b9f0b0_32 *v1;
    uint8_t v2, v7, v8;
    uint64_t v3, v5, v6, v9, v10, v11;
    uint32_t v4;
    uint8_t local_81;
    uint8_t local_80[64];

    v1 = (struct s_140b9f0b0_32 *)sub_1451f5350(a2->f0xc0_64);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x60_64;
        v4 = v1->f0x90_32;
        v1->f0x60_64 = (uint64_t)a1;
        local_81 = 0;
        if (a1->f0x100_64 != 0) {
            v5 = sub_140b9fa00(a1, &local_81);
            v6 = sub_14519fae0(((struct class_146600350 *)(a1->f0x100_64)), ((struct s_1400704c0_1 *)(a2)));
            if ((uint8_t)v6 == 0) {
                v2 = 0;
                goto L_b6;
            }
            v7 = a1->f0x100_64 != 0;
            if (((uint8_t)v5 & v7) != 0) {
                v2 = 1;
                goto L_b6;
            }
            v8 = local_81;
        } else {
            v8 = 0;
        }
        *(uint32_u *)&local_80[8] = 0xffff0003;
        *(uint8_t *)&local_80[12] = 1;
        *(ptr_u *)local_80 = (void *)&g_14666da30;
        *(uint64_u *)&local_80[24] = 0;
        *(uint32_u *)&local_80[32] = 0;
        *(uint32_u *)&local_80[40] = 0;
        *(uint128_u *)&local_80[48] = 0;
        *(uint8_t *)&local_80[16] = v8;
        v9 = sub_14519fae0(((struct class_146600350 *)(local_80)), ((struct s_1400704c0_1 *)(a2)));
        *(ptr_u *)local_80 = (void *)&g_14666da30;
        v10 = *(uint64_u *)&local_80[56];
        *(uint32_u *)&local_80[52] = 0;
        if (v10 != 0) {
            sub_144d9c130(v10);
            v9 = (uint32_t)v9;
        }
        *(uint32_u *)&local_80[48] = 0;
        *(uint64_u *)&local_80[56] = 0;
        if (*(uint16_u *)&local_80[34] != 0) {
            v11 = *(uint64_u *)&local_80[24];
            if (v11 != 0) {
                sub_144d9c130(v11);
                v9 = (uint32_t)v9;
            }
        }
        if ((uint8_t)v9 == 0) {
            v2 = 0;
        } else {
            v2 = 1;
        }
    L_b6:
        v1->f0x60_64 = v3;
        v1->f0x90_32 = v4;
    }
    return v2;
}

void *sub_140b9f200(struct s_140b9f200_0 *a1, void *a2)
{
    struct s_140b9f200_32 *v1;
    struct s_140b9f200_34 *v2;
    uint64_t v3, v5;
    struct s_140b9f200_33 *v4;

    v1 = (struct s_140b9f200_32 *)sub_144da10f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        v2 = (struct s_140b9f200_34 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 114);
        if (v2 != NULL) {
            if (a2 != NULL) {
                *(uint32_u *)a2 = v2->f0x5b0_32;
            }
            return (void *)v2->f0x4c8_64;
        }
    }
    if ((a1->f0x10_8 & 1) == 0) {
        return NULL;
    }
    v3 = ((uint64_t)(sub_144feb630(a1, 0)));
    v4 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v5 = ((uint64_t)(sub_144f1ba00(v4->f0xc_32, ((void *)(v4->f0x10_64)), (uint16_t)v3)));
    if (v5 != 0) {
        if (a2 != NULL) {
            *(uint32_u *)a2 = a1->f0x17c_32;
        }
        return (void *)(v5 + 104);
    }
    return NULL;
}

void *sub_140b9f2a0(void)
{
    struct class_14633ab50 *v1;
    struct s_140b9f2a0_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v17, v19, v21;
    bool v7, v12, v22;
    uint32_t v8, v14, v15, v16, v18, v20;
    void *v10, *v11;
    struct s_140b9f2a0_33 *v13;

    v1 = (struct class_14633ab50 *)sub_1441aa450();
    if (v1 == NULL) {
        return NULL;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fee20));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            v12 = v10 == NULL;
            if (v12 || v2->f0x18_64 == 0) {
                if (v12) break;
            } else {
                sub_14004c030(v2, v11);
            }
            *(uint64_u *)v11 = 0;
            *(uint32_u *)(((char *)(v11)) + 8) = 0x1ffff;
            *(ptr_u *)(((char *)(v11)) + 16) = v1;
            sub_1452f06f0(((struct s_140003c80_0 *)(((char *)(v11)) + 24)));
            *(uint32_u *)(((char *)(v11)) + 40) = 0;
            return v11;
        }
        v3 = v7 ? v3 : v6;
    }
    ((struct class_14633ab50 *)(v1))->dtor();
    v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab731d8));
    v14 = ((uint64_t)v1 - v13->f0x0_64) / v13->f0x8_32;
    v15 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    v16 = v15 < 0xfffe0000 ? v15 + 0x20000 : (v14 & 0x1ffff) | 0x20000;
    v17 = v13->f0x20_64;
    v18 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
    v19 = v16 & 0x1ffff;
    v20 = v16 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v13->f0x28_64 + (v19 << 2)) = ((uint32_t)v17 & 0x1ffff) | v20;
        v21 = atomic_cas64((uint64_t)&v13->f0x20_64, v17, (v17 & 0xffffffff00000000) + v19 + 0x100000000);
        v22 = v17 == v21;
        if (v17 != v21) {
            v17 = v22 ? v17 : v21;
        } else {
            break;
        }
    }
    if (v13->f0x18_64 != 0) {
        sub_140189080(v13, v1);
    }
    return NULL;
}

uint64_t sub_140b9f420(struct s_140b9f420_0 *a1, struct s_140b9f420_1 *a2, uint128_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v4, v11, v13, v14, v15, v17, v18, v19, v21, v22, v24, v25;
    void *v3, *v9;
    struct s_1453de340_3 *v5;
    struct s_140b9f420_34 *v6;
    uint8_t v7, v20;
    struct s_1431b05e0_16 *v8;
    struct s_1453de340_3 *v10;
    bool v12;
    uint64_t v16;
    struct s_140b9f420_1 *v23;

    v1 = a5;
    v2 = a6;
    a1->f0x338_8 = 1;
    v3 = ((char *)((void *)a1)) + 24;
    sub_144e4e150(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0xec9e78c0, !((a4 >> 12) & 1));
    sub_144e4e150(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x35902576, (uint8_t)((a4 >> 13) & 1));
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x96e56367, (uint8_t)((a4 >> 10) & 1));
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0xe57bc717, (uint8_t)((a4 >> 14) & 1));
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x5dda6169, (uint8_t)((a4 & 2) >> 1));
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x5790729e, (uint8_t)((a4 >> 18) & 1));
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x75e32e59, (uint8_t)((a4 & 4) >> 2));
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0xa06255b, (uint8_t)((uint32_t)(uint16_t)a4 >> 15));
    if (((uint8_t)a4 & 8) != 0) {
        v4 = 0xdd429612;
    } else {
        if (((uint8_t)a4 & 0x10) == 0) {
            v5 = NULL;
            goto L_b7;
        }
        v4 = 0xa337af2f;
    }
    v6 = (struct s_140b9f420_34 *)sub_144d9f7c0(*(uint32_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x1d0_64 + 8) + 156));
    if (v6 == NULL) {
        v5 = (struct s_1453de340_3 *)sub_1402a23d0(v4, 0x6f0783f5);
    } else {
        v5 = (struct s_1453de340_3 *)sub_1411ae170(((struct s_140057c80_38 *)(v6->f0x2128_64)), v4);
    }
L_b7:
    sub_1453de320(((struct s_14003bdc0_0 *)(((char *)(v3)) + (uint64_t)a1->f0x10_32 * 48)), 0xa692b3d6, v5);
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)(v3)) + (uint64_t)a1->f0x10_32 * 48)), 0xa0234b62, (uint8_t)((a4 >> 8) & 1));
    if ((a4 & 0xae0) == 0) {
        v7 = 0;
    } else {
        v8 = (struct s_1431b05e0_16 *)sub_1431b05e0(a1, ((void *)(&g_1463d0f70)));
        if ((a4 >> 9) & 1) {
            if ((a4 >> 11) & 1) {
                v8 = (struct s_1431b05e0_16 *)sub_1431b05e0(a1, ((void *)(&g_1463d0f74)));
            }
            sub_141a4f2f0(((void *)(*(uint64_u *)(a1->f0x1d0_64 + 8))), v8);
            v7 = 1;
        } else {
            v7 = 0;
        }
    }
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)(v3)) + (uint64_t)a1->f0x10_32 * 48)), 0x2ab65819, (uint8_t)((a4 & 0x20) >> 5));
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)(v3)) + (uint64_t)a1->f0x10_32 * 48)), 0x67abf4d4, (uint8_t)((a4 & 0x40) >> 6));
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)(v3)) + (uint64_t)a1->f0x10_32 * 48)), 0x627f4639, (uint8_t)a4 >> 7);
    sub_144e4e110(((struct s_14003bdc0_0 *)(((char *)(v3)) + (uint64_t)a1->f0x10_32 * 48)), 0x90874c83, v2);
    sub_144e4e110(((struct s_14003bdc0_0 *)(((char *)(v3)) + (uint64_t)a1->f0x10_32 * 48)), 0xef8bc8ab, 0);
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)(v3)) + (uint64_t)a1->f0x10_32 * 48)), 0xe9cd5ea, v7);
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)(v3)) + (uint64_t)a1->f0x10_32 * 48)), 0xfd88579b, (uint8_t)((a4 >> 11) & 1));
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)(v3)) + (uint64_t)a1->f0x10_32 * 48)), 0x463e182f, 0);
    sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)(v3)) + (uint64_t)a1->f0x10_32 * 48)), 0x1cd2c3fb, a3);
    sub_144ff7ca0(((struct s_14003bdc0_0 *)(((char *)(v3)) + (uint64_t)a1->f0x10_32 * 48)), 0xb9fcbe75);
    if (v1 == 0) {
        if ((!((a4 >> 16) & 1) | (a2 != NULL)) == 0) {
            a1->f0x308_32 = a1->f0x308_32 & 0xffeffff0;
            v9 = ((char *)((void *)a1)) + 776;
            goto L_b28;
        }
        v10 = NULL;
    } else {
        v10 = (struct s_1453de340_3 *)sub_1402a23d0(v1, 0x6f0783f5);
    }
    sub_1453de320(((struct s_14003bdc0_0 *)(((char *)(v3)) + (uint64_t)a1->f0x10_32 * 48)), 0xc0a4a24, v10);
    a1->f0x308_32 = a1->f0x308_32 & 0xffeffff0;
    if (a2 != NULL) {
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)(v3)) + (uint64_t)a1->f0x10_32 * 48)), 0x6e217726, 0);
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)(v3)) + (uint64_t)a1->f0x10_32 * 48)), 0x3c8d4f86, (a4 & 0x20001) == 0);
        v11 = a4 & 1;
        v12 = v11 == 0;
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)(v3)) + (uint64_t)a1->f0x10_32 * 48)), 0xfcfb175a, (uint8_t)v11);
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)(v3)) + (uint64_t)a1->f0x10_32 * 48)), 0x6a4debc3, (uint8_t)(a4 >> 17) & v12);
        sub_140212a60(((struct s_14003bdc0_0 *)(((char *)(v3)) + (uint64_t)a1->f0x10_32 * 48)), 0xaf53ded1, ((struct class_14633ce90 *)(a2->f0x8_64)));
        v13 = a1->f0x308_32;
        if (!(as_f32((uint32_t)a3) > 0.0f)) {
            v14 = 2;
            v15 = v13 | v14;
            a1->f0x308_32 = v15;
            v16 = v15;
        } else {
            v17 = v13 | 1;
            a1->f0x308_32 = v17;
            if ((((uint8_t)(v13 >> 22) | (a1->f0x228_64 == 0)) & !((v13 >> 21) & 1)) != 0) {
                v16 = v17;
            } else {
                v18 = 0x100001;
                v19 = v13 | v18;
                a1->f0x308_32 = v19;
                v16 = v19;
            }
        }
        if ((v16 >> 21) & 1) {
            v16 = (uint32_t)v16 & 0xffdfffff;
            a1->f0x308_32 = v16;
        } else if (a1->f0x228_64 == 0) {
            v16 = (uint32_t)v16 | 0x400000;
            a1->f0x308_32 = v16;
            v20 = 0;
            goto L_b35;
        }
        v20 = 0;
        goto L_b35;
    }
    v9 = ((char *)((void *)a1)) + 776;
L_b28:
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)(v3)) + (uint64_t)a1->f0x10_32 * 48)), 0x6e217726, 1);
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)(v3)) + (uint64_t)a1->f0x10_32 * 48)), 0x3c8d4f86, 0);
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)(v3)) + (uint64_t)a1->f0x10_32 * 48)), 0xfcfb175a, 0);
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)(v3)) + (uint64_t)a1->f0x10_32 * 48)), 0x6a4debc3, 0);
    v21 = a1->f0x308_32;
    if ((v21 >> 22) & 1) {
        v22 = v21 & 0xffbfffff;
    } else {
        v22 = a1->f0x228_64 != 0 ? v21 | 0x200000 : v21;
    }
    if (!(as_f32((uint32_t)a3) > 0.0f)) {
        v16 = v22 | 8;
        *(uint32_u *)v9 = v16;
        v20 = 1;
    } else {
        v16 = v22 | 4;
        *(uint32_u *)v9 = v16;
        v20 = 1;
    }
L_b35:
    v23 = (struct s_140b9f420_1 *)a1->f0x228_64;
    if (v23 != NULL) {
        v23->f0x22c_8 = v23->f0x22c_8 | 4;
        v24 = atomic_add32((uint64_t)&v23->f0x228_32, 0xffffffff);
        if (v24 == 1) {
            v16 = VCALL(v23, 0)(v23, 1);
        }
    }
    a1->f0x228_64 = (uint64_t)a2;
    if (v20 == 0) {
        v25 = atomic_add32((uint64_t)&a2->f0x228_32, 1);
    }
    return v16;
}

int32_t sub_140b9fa00(struct s_140b9fa00_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v6, v8, v9, v11, v13, v18;
    void *v5, *v12, *v15, *v16, *v17;
    struct s_140b9fa00_32 *v7;
    uint32_t v10, v14;
    uint8_t local_90[16];
    uint64_t local_80;

    *(uint8_t *)a2 = 0;
    v1 = a1->f0x100_64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        *(ptr_u *)&local_90[8] = &local_80;
        *(uint64_u *)local_90 = 0x100000008;
        local_80 = v1;
        v2 = 0;
        v3 = 0;
        do {
            v4 = v3 << 3;
            v5 = *(ptr_u *)(*(uint64_u *)&local_90[8] + v4);
            v6 = VCALL(v5, 1)(v5, 0xc261b563);
            v7 = ((struct s_1401d4770_37 *)(*(ptr_u *)(*(uint64_u *)&local_90[8] + v4)));
            if ((uint8_t)v6 != 0) {
                if (v7->f0x18_16 != 0) {
                    v8 = 0;
                    do {
                        v9 = *(uint64_u *)(v7->f0x10_64 + (v8 << 3));
                        v10 = *(uint32_u *)&local_90[4];
                        if (v10 != *(uint32_u *)local_90) {
                            v11 = v10;
                        } else {
                            sub_142d028b0(((struct s_140003fc0_0 *)(local_90)), (v10 < 2 ? 1 : v10 >> 1) + v10);
                            v11 = *(uint32_u *)&local_90[4];
                        }
                        v12 = *(ptr_u *)&local_90[8];
                        v8 = v8 + 1;
                        *(uint32_u *)&local_90[4] = v11 + 1;
                        *(uint64_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 3)) = v9;
                    } while (v8 < v7->f0x18_16);
                }
            } else {
                v13 = VCALL(v7, 1)(v7, 0x6762324b);
                v14 = (v2 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v13 != 0) {
                    v2 = v14;
                    goto continue_b9;
                }
                v15 = *(ptr_u *)(*(uint64_u *)&local_90[8] + v4);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 1))(v15, 0xe621b548)   != 0) {
                    v2 = v14;
                    goto continue_b9;
                }
                v16 = *(ptr_u *)(*(uint64_u *)&local_90[8] + v4);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 1))(v16, 0xfe77d765)   != 0) {
                    v2 = v14;
                    goto continue_b9;
                }
                v17 = *(ptr_u *)(*(uint64_u *)&local_90[8] + v4);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 1))(v17, 0xc8724875)   != 0) {
                    *(uint8_t *)a2 = 1;
                }
            }
            v2 = (uint32_t)v2;
        continue_b9:
            v3 = v3 + 1;
        } while (v3 < *(uint32_u *)&local_90[4]);
        v18 = *(uint64_u *)&local_90[8];
        *(uint32_u *)&local_90[4] = 0;
        if ((uint64_t)&local_80 != v18 && v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

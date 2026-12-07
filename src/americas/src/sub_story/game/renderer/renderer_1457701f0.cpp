#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457701f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14111fb20.h"
#include "americas/src/sub_story/game/renderer/renderer_141219100.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/animation/animation_141705400.h"
#include "americas/src/sub_story/game/network/network_141ddf9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fcff80.h"
#include "americas/src/sub_story/game/scene/scene_142c16750.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/network/network_1452ca210.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1457701f0(struct s_1457701f0_0 *a1, struct s_1457702e0_0 *a2)
{
    uint64_t v1, v4;
    struct s_1457701f0_33 *v2;
    uint16_t v3, v5;
    uint32_t v6;
    struct s_1457701f0_34 *v7;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), *(uint32_u *)(a1->f0x188_64 + 160))));
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x268_16;
    if (v3 == 0) {
        sub_145770350(a2); return;
    }
    v4 = 0;
    v5 = v3;
    do {
        v6 = *(uint32_u *)(a1->f0x280_64 + (v4 << 2));
        if (v2->f0x10_32 <= v6) goto continue_b8;
        v7 = ((struct class_1462e68f0 *)(*(ptr_u *)(v2->f0x8_64 + ((uint64_t)v6 << 3))));
        if (v7 != NULL && v7->f0x30_8 == 4) {
            ((struct class_1462e68f0 *)((struct class_1462e68f0 *)v7))->vf15(((struct s_1402452f0_33 *)(&local_48)));
            local_58 = local_48;
            sub_145335670(&local_58, &local_60);
            sub_1457702e0(a2, local_60);
            v5 = a1->f0x268_16;
        }
    continue_b8:
        v4 = v4 + 1;
    } while (v4 < v5);
    sub_145770350(a2); return;
}

void sub_1457702e0(struct s_1457702e0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;

    if (a1->f0x2f_8 == 0) {
        v1 = a1->f0x14_32;
        if (v1 == a1->f0x10_32) {
            v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
            sub_141fcff80(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)), v2);
            v3 = a1->f0x14_32;
        } else {
            v3 = v1;
        }
        v4 = (void *)a1->f0x18_64;
        a1->f0x14_32 = v3 + 1;
        *(uint64_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = a2;
    }
    return;
}

void sub_145770350(struct s_145770350_0 *a1)
{
    uint32_t v1, v10, v11, v15, v17, v18, v19, v20, v21, v22, v23, v25, v28, v29, v30, v31, v32, v33,
        v35, v37;
    void *v2, *v4, *v5;
    uint64_t v3, v6, v39;
    struct s_145770350_33 *v7;
    struct s_145770350_34 *v8, *v43;
    uint16_t v9, v38;
    uint128_t v12;
    bool v13;
    float v14;
    struct s_1405e8200_0 *v16;
    uint8_t v24, v27, v34, v36, v40, v41;
    struct s_141219100_0 *v26;
    struct s_14111ffa0_0 *v42;
    uint64_t local_d0;
    uint8_t local_c8[12];
    uint8_t local_bc[36];
    uint8_t local_98[12];
    uint8_t local_8c[20];

    a1->f0x2f_8 = 1;
    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = (uint64_t)v1 << 3;
        *(uint64_u *)&local_8c[12] = a1->f0x18_64;
        v4 = *(ptr_u *)v2;
        *(uint64_u *)&local_bc[12] = v3;
        v5 = ((char *)(v4)) + 5192;
        *(ptr_u *)&local_bc[28] = v5;
        v6 = 0;
        for (;;) {
            v7 = (struct s_145770350_33 *)sub_14135ee10(*(uint64_u *)(*(uint64_u *)&local_8c[12] + v6));
            if (v7 != NULL) {
                v7->f0x22_8 = v7->f0x22_8 | 0x40;
                v8 = (struct s_145770350_34 *)a1->f0x8_64;
                if (v8 != NULL) {
                    v9 = v8->f0xee_16;
                    *(uint64_u *)&local_bc[20] = v6;
                    v10 = v8->f0x34_32;
                    v11 = v10 & 0x280000;
                    __unknown("unlifted vcvtph2ps",   v9,   &v12);
                    v13 = v11 != 0x80000;
                    if (0.0f > as_f32((uint32_t)v12)) {
                        v14 = as_f32((uint32_t)(v12 ^ u128(0x8000000080000000, 0x8000000080000000)));
                    } else {
                        v14 = as_f32((uint32_t)v12);
                    }
                    local_d0 = (uint64_t)v7;
                    if (!(1e-6f >= v14)) {
                        v15 = a1->f0x28_32;
                        if (v15 == 4) {
                            sub_141ddf9a0(((struct class_146303640 *)(local_d0)), v12, 1, 2);
                        } else if (v15 == 3) {
                            sub_142c17fc0(((struct class_146303640 *)(local_d0)), v12, 1, 2);
                        } else {
                            v16 = (struct s_1405e8200_0 *)local_d0;
                            if (v15 == 2) {
                                sub_1405e8200(v16, v12, 1, 2);
                            }
                        }
                    } else {
                        sub_14135fea0(v7, 1, 2);
                    }
                    sub_141705400(((struct s_140005030_32 *)(local_bc)));
                    *(uint32_u *)&local_bc[8] = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v5 != 0) {
                        v17 = *(uint32_u *)&local_bc[8];
                    } else {
                        v17 = 0;
                    }
                    v18 = *(uint32_u *)&local_bc[4];
                    v19 = *(uint32_u *)(a1->f0x8_64 + 52);
                    v20 = movemask32x8(v_eq32x8(and256(v_shuffle32x8(zext256_32(v19), zext256_32(v19), 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_146166800), *(v256_u *)&g_146166820));
                    v21 = ((uint32_t)((v19 & 0x200200) == 512) << 9) | (((uint32_t)((v19 & 0x200100) == 256) << 8) | (((uint32_t)((v19 & 0x200080) == 128) << 7) | (((v18 & 0xffb0003d) ^ ((uint32_t)((uint8_t)v18 ^ ((uint8_t)v10 & v13)) & 1)) | ((uint32_t)((v19 & 0x200040) == 64) << 6)))) | (((uint32_t)((v19 & 0x200800) == 2048) << 11) | ((uint32_t)((v19 & 0x200400) == 1024) << 10)) | ((uint32_t)((uint8_t)v20 >> 7) << 12) | ((uint32_t)(((uint8_t)v20 & 0x40) >> 6) << 13);
                    v22 = *(uint32_u *)local_bc | 0x4fffc3;
                    *(uint32_u *)local_bc = v22;
                    v23 = v21 | (((uint32_t)(((uint8_t)v20 & 0x10) >> 4) << 15) | ((uint32_t)(((uint8_t)v20 & 0x20) >> 5) << 14)) | (((uint32_t)(((uint8_t)v20 & 2) >> 1) << 18) | (((uint32_t)(((uint8_t)v20 & 4) >> 2) << 17) | ((uint32_t)(((uint8_t)v20 & 8) >> 3) << 16))) | ((v19 & 0x400000) | (((v20 & 1) << 19) | (v19 & 2)));
                    *(uint32_u *)&local_bc[4] = v23;
                    *(uint32_u *)&local_bc[8] = v17 & 0xffb0003c;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v24 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint32_u *)local_8c = *(uint32_u *)local_bc;
                        if (v24 != 0) {
                            v25 = *(uint32_u *)&local_bc[4];
                            v3 = *(uint64_u *)&local_bc[12];
                            v6 = *(uint64_u *)&local_bc[20];
                            v26 = (struct s_141219100_0 *)local_d0;
                            v5 = *(ptr_u *)&local_bc[28];
                            *(uint32_u *)&local_8c[4] = v25;
                        } else {
                            sub_1455db994();
                            v3 = *(uint64_u *)&local_bc[12];
                            v5 = *(ptr_u *)&local_bc[28];
                            v6 = *(uint64_u *)&local_bc[20];
                            v26 = (struct s_141219100_0 *)local_d0;
                            v27 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            *(uint32_u *)&local_8c[4] = *(uint32_u *)&local_bc[4];
                            if (v27 == 0) {
                                sub_1455db994();
                            }
                        }
                    } else {
                        *(uint32_u *)local_8c = v22;
                        v28 = v23;
                        v3 = *(uint64_u *)&local_bc[12];
                        v6 = *(uint64_u *)&local_bc[20];
                        v26 = (struct s_141219100_0 *)local_d0;
                        v5 = *(ptr_u *)&local_bc[28];
                        *(uint32_u *)&local_8c[4] = v28;
                    }
                    *(uint32_u *)&local_8c[8] = *(uint32_u *)&local_bc[8];
                    sub_141360120(v26, 5, ((struct s_1401ba120_1 *)(local_8c)), 0);
                    sub_141705400(((struct s_140005030_32 *)(local_c8)));
                    *(uint32_u *)&local_c8[8] = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v5 != 0) {
                        v29 = *(uint32_u *)&local_c8[8];
                    } else {
                        v29 = 0;
                    }
                    v30 = *(uint32_u *)(a1->f0x8_64 + 56);
                    v31 = *(uint32_u *)&local_c8[4] & 0xfdffffbc;
                    v32 = *(uint32_u *)local_c8 | 0x2000043;
                    *(uint32_u *)local_c8 = v32;
                    v33 = (v30 & 0x2000043) | v31;
                    *(uint32_u *)&local_c8[4] = v33;
                    *(uint32_u *)&local_c8[8] = v29 & 0xfdffffbc;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v34 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint32_u *)local_98 = *(uint32_u *)local_c8;
                        if (v34 != 0) {
                            v35 = *(uint32_u *)&local_c8[4];
                            v26 = (struct s_141219100_0 *)local_d0;
                            v6 = *(uint64_u *)&local_bc[20];
                            v3 = *(uint64_u *)&local_bc[12];
                            v5 = *(ptr_u *)&local_bc[28];
                            *(uint32_u *)&local_98[4] = v35;
                        } else {
                            sub_1455db994();
                            v3 = *(uint64_u *)&local_bc[12];
                            v5 = *(ptr_u *)&local_bc[28];
                            v6 = *(uint64_u *)&local_bc[20];
                            v26 = (struct s_141219100_0 *)local_d0;
                            v36 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            *(uint32_u *)&local_98[4] = *(uint32_u *)&local_c8[4];
                            if (v36 == 0) {
                                sub_1455db994();
                            }
                        }
                    } else {
                        *(uint32_u *)local_98 = v32;
                        v37 = v33;
                        *(uint32_u *)&local_98[4] = v37;
                    }
                    *(uint32_u *)&local_98[8] = *(uint32_u *)&local_c8[8];
                    sub_14135feb0(v26, 3, ((struct s_140005a50_0 *)(local_98)), 0);
                    v38 = a1->f0x2c_16;
                    if (v38 == 0) {
                        v39 = v38;
                    } else {
                        if (((uint8_t)v38 & 4) != 0) {
                            sub_141219100(v26, 2);
                            v39 = a1->f0x2c_16;
                        } else {
                            v39 = v38;
                        }
                        if (((uint8_t)v39 & 8) != 0) {
                            sub_141219100(v26, 3);
                            v39 = a1->f0x2c_16;
                        }
                        if (((uint8_t)v39 & 0x10) != 0) {
                            sub_141219100(v26, 4);
                            v39 = a1->f0x2c_16;
                        }
                        if (((uint8_t)v39 & 0x40) != 0) {
                            sub_141219100(v26, 6);
                            v39 = a1->f0x2c_16;
                        }
                        if ((int8_t)v39 < 0) {
                            sub_141219100(v26, 7);
                            v39 = a1->f0x2c_16;
                        }
                        if ((v39 >> 8) & 1) {
                            sub_141219100(v26, 8);
                            v39 = a1->f0x2c_16;
                        }
                        if ((v39 >> 9) & 1) {
                            sub_141219100(v26, 9);
                            v39 = a1->f0x2c_16;
                        }
                        if ((v39 >> 10) & 1) {
                            sub_141219100(v26, 10);
                            v39 = a1->f0x2c_16;
                        }
                        if ((v39 >> 11) & 1) {
                            ((void (*)(FD_ANYARGS))sub_141219100)(v26, 11,   &v39);
                        }
                    }
                    v40 = a1->f0x2e_8;
                    v41 = v40;
                    if (v40 != 0) {
                        if ((v40 & 2) != 0) {
                            sub_14111ffa0(((struct class_146303640 *)(local_d0)), 1);
                            v41 = a1->f0x2e_8;
                        }
                        if ((v41 & 4) != 0) {
                            sub_14111ffa0(((struct class_146303640 *)(local_d0)), 2);
                            v41 = a1->f0x2e_8;
                        }
                        v3 = *(uint64_u *)&local_bc[12];
                        v5 = *(ptr_u *)&local_bc[28];
                        v6 = *(uint64_u *)&local_bc[20];
                        v42 = (struct s_14111ffa0_0 *)local_d0;
                        if ((v41 & 0x10) != 0) {
                            sub_14111ffa0(v42, 4);
                        }
                    }
                }
            }
            v6 = v6 + 8;
            if (v3 == v6) break;
        }
    }
    v43 = (struct s_145770350_34 *)a1->f0x8_64;
    if (v43 != NULL) {
        VCALL(v43, 0)(v43, 1);
        a1->f0x8_64 = 0;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411c1430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_1404674d0.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_1411c2330.h"
#include "americas/src/sub_story/game/physics/physics_1416bb6c0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144e327b0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e150.h"
#include "americas/src/sub_story/game/peds/peds_144ed7230.h"
#include "americas/src/sub_story/game/audio/audio_144fb9a80.h"
#include "americas/src/sub_story/game/script/script_145171d80.h"
#include "americas/src/sub_story/game/script/script_145171e80.h"
#include "americas/src/sub_story/game/audio/audio_145232b40.h"
#include "americas/src/sub_story/game/audio/audio_145292060.h"
#include "americas/src/sub_story/game/audio/audio_145292680.h"
#include "americas/src/sub_story/game/audio/audio_1452929c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_1411c1430(uint64_t a1, struct s_1411c1430_1 *a2, struct s_1411c1430_2 *a3)
{
    uint64_t r12;
    uint64_t v1, v2, v5, v6, v8, v13, v31;
    uint8_t v3, v4, v10, v12, v14, v16, v17, v18, v19, v20, v21, v24, v25, v27, v28;
    uint32_t v7, v11, v29;
    uint16_t v9;
    struct s_1411c1430_34 *v15;
    void *v22, *v30;
    int32_t v23;
    uint128_t v26;
    uint8_t local_14c[8];
    uint32_t local_144;
    uint64_t local_140;
    uint8_t local_138[124];
    uint8_t local_bc[21];
    uint8_t local_a0[102];

    sub_1400f2130(&local_140, a1);
    *(uint32_u *)&local_14c[4] = 0x5fffffff;
    *(uint32_u *)&local_138[40] = 0;
    *(uint32_u *)&local_138[68] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    *(uint64_u *)&local_138[92] = 0xffffffffffffffff;
    *(uint64_u *)&local_138[100] = 0x3f8000003f800000;
    *(uint64_u *)&local_138[108] = 0xffffffff00000000;
    *(uint64_u *)&local_138[116] = 0x3f800000;
    sub_144ddb0d0(local_bc);
    *(uint64_u *)&local_bc[2] = 0xffffffffffffffff;
    *(uint8_t *)&local_bc[10] = 255;
    *(uint64_u *)&local_bc[11] = 0xa8000ffffff0000;
    *(uint8_t *)&local_bc[19] = 0;
    *(uint8_t *)&local_bc[20] = (*(uint8_t *)&local_bc[20] & 0x80) | 8;
    *(uint128_u *)&local_138[72] = 0;
    *(uint8_t *)&local_138[88] = 0;
    v1 = local_140;
    sub_1411c1f20(local_138, v1);
    ((void (*)(FD_ANYARGS))sub_1411c1980)(&local_144, v1, a3, a2,   &v2);
    v3 = a3->f0x391_8;
    v4 = a3->f0x396_8;
    v5 = (r12 & 0xffffffffffffff00) | v4;
    if (v3 != 255) {
        v6 = (v2 & 0xffffffffffffff00) | v3;
    } else {
        v6 = sub_145292060();
    }
    *(uint8_t *)&local_14c[6] = v6;
    v7 = v5 << 2;
    v8 = a3->f0x2b0_64;
    if (v8 != 0) {
        v9 = (uint32_t)mulhi_u64(v8 - *(uint64_u *)&g_14a9246e8, 0xf3a0d52cba872337) >> 11;
    } else {
        v9 = 0xffff;
    }
    *(uint16_u *)&local_14c[4] = v9;
    v10 = (uint8_t)v7 & 0x60;
    v11 = a3->f0x308_32;
    if (v11 != 9) {
        v12 = ((uint8_t)v11 & 0x1f) | v10;
    } else {
        v12 = v10 | 0x1f;
    }
    *(uint8_t *)&local_14c[7] = ((v4 << 1) & 0x80) | v12;
    *(uint16_u *)&local_bc[6] = a3->f0x384_16;
    sub_144fb9a80(local_bc, a3->f0x37a_16);
    *(uint8_t *)&local_bc[8] = a3->f0x380_8;
    *(uint8_t *)&local_bc[9] = a3->f0x382_8;
    *(uint64_u *)&local_138[72] = a3->f0x370_64;
    v13 = a3->f0x2e0_64;
    v14 = *(uint8_t *)&local_bc[19];
    if (v13 != 0) {
        v15 = *(ptr_u *)&g_149f148e0;
        v13 = (v13 - v15->f0x10_64) / v15->f0x28_64;
        *(uint16_u *)&local_bc[2] = v13;
        v16 = v14 | 1;
    } else {
        v16 = v14;
    }
    v17 = *(uint8_t *)&local_bc[17] & 0xc0;
    *(uint8_t *)&local_bc[16] = (*(uint8_t *)&local_bc[16] & 0x80) | (a3->f0x394_8 & 0x7f);
    *(uint8_t *)&local_bc[15] = a3->f0x395_8;
    *(uint8_t *)&local_bc[13] = a3->f0x392_8;
    *(uint8_t *)&local_bc[14] = a3->f0x393_8;
    v18 = a3->f0x397_8;
    v19 = (uint8_t)(((v13 & 0xffffffffffffff00) | v18) << 2) & 0x40;
    *(uint8_t *)&local_bc[20] = (*(uint8_t *)&local_bc[20] & 0xbf) | v19;
    v20 = a3->f0x379_8 & 0x3f;
    *(uint8_t *)&local_bc[17] = v17 | v20;
    v21 = (a3->f0x396_8 >> 4) & 2;
    *(uint8_t *)&local_bc[19] = (v16 & 0xfd) | v21;
    *(uint8_t *)&local_bc[18] = (*(uint8_t *)&local_bc[18] & 0x3f) | (v18 << 6);
    *(uint32_u *)&local_138[120] = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, v21, v20, v19);
    v22 = (void *)a3 + 836;
    *(uint32_u *)&local_138[108] = a3->f0x388_32;
    if ((void *)local_138 != v22) {
        v23 = a3->f0x36c_32;
        *(uint32_u *)&local_138[40] = v23;
        if (v23 != 0) {
            memcpy(local_138, v22, (int64_t)v23 << 2);
        }
    }
    *(uint32_u *)&local_138[100] = a3->f0x27c_32;
    *(uint8_t *)&local_bc[10] = a3->f0x277_8;
    *(uint8_t *)&local_138[88] = a3->f0x378_8;
    v24 = a3->f0x398_8;
    v25 = *(uint8_t *)&local_bc[16] & 0x7f;
    *(uint8_t *)&local_bc[20] = (*(uint8_t *)&local_bc[20] & 0xef) | ((v24 << 4) & 0x10);
    *(uint8_t *)&local_bc[16] = v25 | (a3->f0x386_8 << 7);
    ((struct s_1404679c0_0 * (*)(FD_ANYARGS))sub_1404679c0)(local_a0, __noarg);
    *(ptr_u *)local_a0 = a2;
    *(uint64_u *)&local_a0[8] = a3->f0x2a8_64;
    *(uint128_u *)&local_a0[64] = *(uint128_u *)((void *)a3 + 48);
    v26 = *(uint128_u *)((void *)a3 + 752);
    *(uint128_u *)&local_a0[80] = v_shuffle32x4(v26, v26, 0, 1, 3, 2);
    v27 = a3->f0x396_8;
    *(uint8_t *)&local_a0[96] = (v27 >> 1) & 1;
    *(uint8_t *)&local_a0[97] = v27 >> 7;
    *(uint32_u *)&local_a0[56] = a3->f0x288_32;
    v28 = a3->f0x397_8;
    *(uint8_t *)&local_a0[98] = (v28 >> 3) & 1;
    *(uint64_u *)&local_a0[16] = a3->f0x2b8_64;
    v29 = local_144;
    *(v256_u *)&local_a0[24] = *(v256_u *)((void *)a3 + 704);
    *(uint8_t *)&local_a0[99] = (v28 & 0xc0) == 64;
    v30 = (void *)a3 + 64;
    *(uint8_t *)&local_a0[100] = (v28 >> 5) & 1;
    *(uint8_t *)&local_a0[101] = (v24 >> 1) & 1;
    if (v29 + 2 > 2) {
        v31 = sub_1416bbbb0(v29, local_14c, local_138, local_a0, v30);
    } else {
        v31 = sub_1411c1920(v1, local_14c, local_138, local_a0, v30);
    }
    sub_144de1380(local_bc);
    return (void *)v31;
}

uint64_t class_1465fb670__vf1(void)
{
    return 0x3386e848;
}

uint64_t sub_1411c1920(uint32_t a1, struct s_14045f6e0_2 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    return sub_14045f6e0(sub_1411c2330(sub_144ddb100(1), a1), 0, a2, a3, a4, v1, 1);
}

void sub_1411c1980(void *a1, uint64_t a2, void *a3, struct s_1411c1980_3 *a4)
{
    uint64_t v1, v3, v7, v21, v23, v28;
    int32_t v2, v4, v6, v8, v19, v26, v29;
    uint32_t v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v24, v25, v27, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52;
    uint16_t v18;
    struct s_1411c1980_36 *v20;
    struct s_1411c1980_37 *v22;
    uint8_t local_228[32];
    uint32_t local_208;
    uint8_t local_204[28];
    uint8_t local_1e8[28];
    uint8_t local_1c8[40];
    uint8_t local_1a0[40];
    uint32_t local_174;
    uint8_t local_170[128];
    uint8_t local_f0[124];
    uint8_t local_74[21];

    *(uint32_u *)a1 = 0xffffffff;
    if (a4 == NULL) {
        return;
    }
    v1 = VCALL(a4, 1)(a4);
    *(uint32_u *)&local_170[124] = 1;
    local_174 = v1;
    v2 = *(uint32_u *)(a3 + 876);
    if (v2 > 0) {
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)&local_170[124];
            v5 = *(uint32_u *)(a3 + (v3 << 2) + 836);
            v3 = v3 + 1;
            *(uint32_u *)&local_170[124] = v4 + 1;
            *(uint32_u *)(local_228 + ((int64_t)v4 << 2) + 180) = v5;
            if ((uint64_t)v2 == v3) break;
        }
    }
    *(uint32_u *)&local_f0[40] = 0;
    *(uint32_u *)&local_f0[68] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    *(uint64_u *)&local_f0[92] = 0xffffffffffffffff;
    *(uint64_u *)&local_f0[100] = 0x3f8000003f800000;
    *(uint64_u *)&local_f0[108] = 0xffffffff00000000;
    *(uint64_u *)&local_f0[116] = 0x3f800000;
    sub_144ddb0d0(local_74);
    *(uint64_u *)&local_74[2] = 0xffffffffffffffff;
    *(uint8_t *)&local_74[10] = 255;
    *(uint64_u *)&local_74[11] = 0xa8000ffffff0000;
    *(uint8_t *)&local_74[19] = 0;
    *(uint8_t *)&local_74[20] = (*(uint8_t *)&local_74[20] & 0x80) | 8;
    *(uint128_u *)&local_f0[72] = 0;
    *(uint8_t *)&local_f0[88] = 0;
    sub_1411c1f20(local_f0, a2);
    v6 = *(uint32_u *)&local_f0[68];
    if (v6 != 0 && (int32_t)(*(uint32_u *)&local_170[124] + v6) <= 31 && v6 >= 1) {
        v7 = 0;
        do {
            v8 = *(uint32_u *)&local_170[124];
            v9 = *(uint32_u *)(local_228 + (v7 << 2) + 356);
            v7 = v7 + 1;
            *(uint32_u *)&local_170[124] = v8 + 1;
            *(uint32_u *)(local_228 + ((int64_t)v8 << 2) + 180) = v9;
        } while ((uint32_t)v6 != v7);
    }
    VCALL(a4, 22)(a4, local_204);
    v10 = *(uint32_u *)local_204;
    *(uint128_u *)&local_1e8[12] = 0;
    *(uint128_t *)local_1e8 = 0;
    if (v10 == -1) {
        v11 = 0;
    } else {
        *(uint32_u *)local_1e8 = (uint32_t)sub_145292680(v10);
        v11 = 1;
    }
    v12 = *(uint32_u *)&local_204[4];
    if (v12 != -1) {
        *(uint32_u *)&local_1e8[4] = (uint32_t)sub_145292680(v12);
        v11 = v11 + 1;
    }
    v13 = *(uint32_u *)&local_204[8];
    if (v13 != -1) {
        *(uint32_u *)&local_1e8[8] = (uint32_t)sub_145292680(v13);
        v11 = v11 + 1;
    }
    v14 = *(uint32_u *)&local_204[12];
    if (v14 != -1) {
        *(uint32_u *)&local_1e8[12] = (uint32_t)sub_145292680(v14);
        v11 = v11 + 1;
    }
    v15 = *(uint32_u *)&local_204[16];
    if (v15 != -1) {
        *(uint32_u *)&local_1e8[16] = (uint32_t)sub_145292680(v15);
        v11 = v11 + 1;
    }
    v16 = *(uint32_u *)&local_204[20];
    if (v16 != -1) {
        *(uint32_u *)&local_1e8[20] = (uint32_t)sub_145292680(v16);
        v11 = v11 + 1;
    }
    v17 = *(uint32_u *)&local_204[24];
    if (v17 != -1) {
        *(uint32_u *)&local_1e8[24] = (uint32_t)sub_145292680(v17);
        v11 = 1;
    }
    v18 = a4->f0xa0_16;
    *(uint128_u *)&local_1a0[16] = 0;
    *(ptr_u *)local_1a0 = &local_174;
    *(uint32_u *)&local_1a0[24] = *(uint32_u *)&local_170[124];
    *(ptr_u *)&local_1a0[8] = local_1e8;
    *(uint32_u *)&local_1a0[32] = 7;
    *(uint32_u *)&local_1a0[36] = a4->f0xa8_32;
    v19 = *(uint32_u *)&g_149e38b28;
    if (v19 != 0) {
        v20 = (struct s_1411c1980_36 *)&g_149e38528;
        v21 = ((int64_t)v19 << 3) + ((int64_t)v19 << 4);
        for (;;) {
            if (v20->f0x14_16 == v18) {
                v22 = (struct s_1411c1980_37 *)v20->f0x0_64;
                if ((uint8_t)sub_144e32cc0(v22->f0x4_32, v22->f0x8_64, local_1a0) != 0) {
                    *(uint128_t *)local_1c8 = 0;
                    v23 = sub_144ddb100(1);
                    if ((uint8_t)sub_145171e80(v23, v20->f0x10_32, local_1c8) != 0) {
                        sub_145171d80(local_1c8, &local_208);
                        v24 = v20->f0x8_32;
                        v20->f0x8_32 = v24 - 1;
                        v25 = local_208;
                        *(uint32_u *)a1 = v25;
                        if (v24 == 1) {
                            v20->f0x14_16 = 0xffff;
                        }
                        if (v25 + 2 < 3) break;
                        v26 = *(uint32_u *)&local_170[124];
                        if (((v25 == *(uint32_u *)&g_14ab4344c) & (v26 > 1)) != 0) {
                            v27 = v26;
                            goto L_b24;
                        }
                        sub_144de1380(local_74);
                        return;
                    }
                }
            }
            v20 = (void *)v20 + 24;
            v28 = v21 - 24;
            if (v21 == 24) break;
            v21 = v28;
        }
    }
    v29 = *(uint32_u *)&local_170[124];
    if (v29 < 2) {
        sub_144de1380(local_74);
        return;
    }
    v27 = v29;
L_b24:
    *(uint128_u *)&local_1c8[16] = 0;
    *(ptr_u *)local_1c8 = local_170;
    *(uint32_u *)&local_1c8[24] = v27;
    *(ptr_u *)&local_1c8[8] = local_1e8;
    *(uint32_u *)&local_1c8[32] = 7;
    *(uint32_u *)&local_1c8[36] = a4->f0xa8_32;
    sub_1452929c0(&local_208, 0, 0xffffffff, local_1c8);
    v30 = local_208;
    *(uint32_u *)a1 = v30;
    if (v30 + 2 <= 2) {
        sub_1452929c0(&local_208, 1, a4->f0xa8_32, local_1c8);
        v31 = local_208;
        *(uint32_u *)a1 = v31;
        if (v31 + 2 > 2 || v11 == 0) {
            sub_144de1380(local_74);
            return;
        }
        v32 = *(uint32_u *)local_204;
        if (v32 == -1) {
            v33 = v31;
        } else {
            sub_1452929c0(&local_208, 0, v32, local_1c8);
            v34 = local_208;
            if (v34 + 2 > 2) {
                v35 = v34;
                *(uint32_u *)a1 = v35;
                sub_144de1380(local_74);
                return;
            }
            v33 = v34;
        }
        v36 = *(uint32_u *)&local_204[4];
        if (v36 != -1) {
            sub_1452929c0(&local_208, 0, v36, local_1c8);
            v37 = local_208;
            if (v37 + 2 > 2) {
                v38 = v37;
                *(uint32_u *)a1 = v38;
                sub_144de1380(local_74);
                return;
            }
            v33 = v37;
        }
        v39 = *(uint32_u *)&local_204[8];
        if (v39 != -1) {
            sub_1452929c0(&local_208, 0, v39, local_1c8);
            v40 = local_208;
            if (v40 + 2 > 2) {
                v41 = v40;
                *(uint32_u *)a1 = v41;
                sub_144de1380(local_74);
                return;
            }
            v33 = v40;
        }
        v42 = *(uint32_u *)&local_204[12];
        if (v42 != -1) {
            sub_1452929c0(&local_208, 0, v42, local_1c8);
            v43 = local_208;
            if (v43 + 2 > 2) {
                v44 = v43;
                *(uint32_u *)a1 = v44;
                sub_144de1380(local_74);
                return;
            }
            v33 = v43;
        }
        v45 = *(uint32_u *)&local_204[16];
        if (v45 != -1) {
            sub_1452929c0(&local_208, 0, v45, local_1c8);
            v46 = local_208;
            if (v46 + 2 > 2) {
                v47 = v46;
                *(uint32_u *)a1 = v47;
                sub_144de1380(local_74);
                return;
            }
            v33 = v46;
        }
        v48 = *(uint32_u *)&local_204[20];
        if (v48 != -1) {
            sub_1452929c0(&local_208, 0, v48, local_1c8);
            v49 = local_208;
            if (v49 + 2 > 2) {
                v50 = v49;
                *(uint32_u *)a1 = v50;
                sub_144de1380(local_74);
                return;
            }
            v33 = v49;
        }
        v51 = *(uint32_u *)&local_204[24];
        if (v51 == -1) {
            *(uint32_u *)a1 = v33;
        } else {
            sub_1452929c0(&local_208, 0, v51, local_1c8);
            v52 = local_208;
            *(uint32_u *)a1 = v52;
        }
    }
    sub_144de1380(local_74);
    return;
}

void sub_1411c1f20(struct s_1411c1f20_0 *a1, uint64_t a2)
{
    uint64_t v1, v5, v7, v8, v10, v11, v12, v15, v17, v20, v21;
    uint32_t v2, v3, v6, v16, v19;
    int32_t v4, v18;
    struct s_1411c1f20_33 *v9;
    struct s_144dd3550_0 *v13;
    struct s_1411c1f20_40 *v14;
    uint32_t local_128;
    uint32_t local_124;
    uint8_t local_11e[254];

    local_128 = 0;
    v1 = sub_1411c22c0(a2, &local_128);
    if (v1 != 0) {
        v2 = local_128;
        if (v2 != 0) {
            v3 = a1->f0x44_32;
            if (v3 != 6) {
                v4 = v3;
                v5 = 0;
                for (;;) {
                    if (v4 != 6) {
                        v6 = *(uint32_u *)(v1 + (v5 << 2));
                        v7 = (int64_t)v4 << 2;
                        if (v4 != 0) {
                            v8 = 0;
                            for (;;) {
                                if (*(uint32_u *)((void *)a1 + v8 + 44) == v6) goto L_b7;
                                v8 = v8 + 4;
                                if (v7 == v8) break;
                            }
                        }
                        a1->f0x44_32 = v4 + 1;
                        *(uint32_u *)((void *)a1 + v7 + 44) = v6;
                    }
                L_b7:
                    v5 = v5 + 1;
                    if (v5 == v2) break;
                    v4 = a1->f0x44_32;
                }
            }
        }
    }
    v9 = (struct s_1411c1f20_33 *)sub_1411c22d0(a2);
    if (v9 == NULL || v9->f0x0_8 != 6) {
        return;
    }
    *(uint8_t *)local_11e = 255;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v11 = *(uint64_u *)v10;
    if (v11 == 0) {
        *(uint16_u *)&local_11e[1] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = *(uint64_u *)v10;
    }
    if (v11 == 0) {
        *(uint32_u *)&local_11e[10] = 0;
        *(uint64_u *)&local_11e[3] = 0;
    }
    *(uint64_u *)&local_11e[14] = 0xaaaaaaaaaaaaaaaa;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = *(uint64_u *)v10;
    }
    if (v11 == 0) {
        *(uint32_u *)&local_11e[22] = 0;
    }
    *(uint32_u *)&local_11e[34] = 0;
    *(uint64_u *)&local_11e[26] = 0;
    *(uint16_u *)&local_11e[38] = 0xffff;
    *(uint128_u *)&local_11e[40] = 0;
    *(uint32_u *)&local_11e[56] = 0xffffffff;
    *(uint16_u *)&local_11e[60] = 100;
    *(uint32_u *)&local_11e[62] = 0;
    *(uint16_u *)&local_11e[66] = 0x5dc0;
    *(uint32_u *)&local_11e[75] = 0;
    *(uint64_u *)&local_11e[68] = 0;
    *(uint16_u *)&local_11e[79] = 100;
    *(uint8_t *)&local_11e[81] = 0;
    *(uint64_u *)&local_11e[82] = 0xffffffff0096001e;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = *(uint64_u *)v10;
    }
    if (v11 == 0) {
        *(uint8_t *)&local_11e[90] = 0;
    }
    *(v256_u *)&local_11e[179] = v256(0, 0, 0, 0);
    *(v256_u *)&local_11e[155] = v256(0, 0, 0, 0);
    *(v256_u *)&local_11e[123] = v256(0, 0, 0, 0);
    *(v256_u *)&local_11e[91] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_11e[211] = 0x64006400640064;
    *(uint8_t *)&local_11e[219] = 0;
    *(uint16_u *)&local_11e[220] = 71;
    *(uint8_t *)&local_11e[222] = 0;
    *(uint64_u *)&local_11e[223] = 0x4700015dc00047;
    *(uint64_u *)&local_11e[231] = 0x4700015dc0;
    *(uint64_u *)&local_11e[239] = 0xffffffff00640064;
    *(uint16_u *)&local_11e[247] = 100;
    *(uint8_t *)&local_11e[249] = 0;
    *(uint32_u *)&local_11e[250] = 0;
    *(uint32_u *)&local_11e[10] = 0xffffffff;
    *(uint64_u *)&local_11e[3] = 0xffffffffffffffff;
    *(uint16_u *)&local_11e[1] = 4095;
    v12 = sub_144ed7230(v9, local_11e) + 8;
    if ((uint32_t)sub_144e66270(*(uint32_u *)v12) == 0) {
        return;
    }
    v13 = (struct s_144dd3550_0 *)sub_144ddb100(1);
    sub_144dd3330(*(uint32_u *)v12, &local_124);
    v14 = (struct s_1411c1f20_40 *)sub_144dd3550(v13, local_124, 57);
    if (v14 == NULL) {
        return;
    }
    v15 = sub_145232b40(v14->f0x3d_32, &local_128);
    if (v15 == 0) {
        return;
    }
    v16 = local_128;
    if (v16 == 0) {
        return;
    }
    v17 = 0;
    for (;;) {
        v18 = a1->f0x44_32;
        if (v18 != 6) {
            v19 = *(uint32_u *)(v15 + (v17 << 2));
            if (v18 != 0) {
                v20 = (int64_t)v18 << 2;
                v21 = 0;
                do {
                    if (*(uint32_u *)((void *)a1 + v21 + 44) == v19) goto L_1411c223e;
                    v21 = v21 + 4;
                } while (v20 != v21);
            }
            a1->f0x44_32 = v18 + 1;
            *(uint32_u *)((void *)a1 + ((int64_t)v18 << 2) + 44) = v19;
        }
    L_1411c223e:
        v17 = v17 + 1;
        if (v17 == v16) break;
    }
    return;
}

uint64_t sub_1411c22c0(uint64_t a1, void *a2)
{
    return sub_145232b40(a1 >> 32, a2);
}

void *sub_1411c22d0(uint64_t a1)
{
    struct s_144e7e150_0 *v1;
    void *v2;
    uint8_t v3;
    uint64_t local_10;

    sub_1400f2130(&local_10, a1);
    v1 = (struct s_144e7e150_0 *)sub_144ddb100(1);
    v2 = (void *)sub_1411c2330(v1, local_10);
    if (v2 != NULL) {
        v3 = *(uint8_t *)v2;
        if (v3 != 0) {
            if ((uint8_t)sub_144dd36a0(v3, 0) != 0) {
                return v2;
            }
        }
    }
    return NULL;
}

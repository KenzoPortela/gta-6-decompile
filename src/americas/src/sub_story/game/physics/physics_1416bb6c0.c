#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416bb6c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/audio/audio_1404674d0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_1411c1430.h"
#include "americas/src/sub_story/game/streaming/streaming_14149e6e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144e327b0.h"
#include "americas/src/sub_story/game/audio/audio_144fb9a80.h"
#include "americas/src/sub_story/game/script/script_145171d80.h"
#include "americas/src/sub_story/game/script/script_145171e80.h"
#include "americas/src/sub_story/game/audio/audio_145292060.h"
#include "americas/src/sub_story/game/audio/audio_145292680.h"
#include "americas/src/sub_story/game/audio/audio_1452929c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_1416bb6c0(uint32_t a1, struct s_1416bb6c0_1 *a2, struct s_1416bb6c0_2 *a3)
{
    uint64_t v1, v5, v7, v10, v29, v30;
    uint8_t v2, v3, v4, v6, v11, v13, v14, v15, v16, v17, v18, v21, v22, v23, v25, v26;
    uint16_t v8;
    uint32_t v9, v27;
    struct s_1416bb6c0_34 *v12;
    void *v19, *v28, *v31;
    int32_t v20;
    uint128_t v24;
    uint64_t local_148;
    uint8_t local_140[8];
    uint32_t local_138;
    uint32_t local_134;
    uint8_t local_130[72];
    uint8_t local_e8[52];
    uint8_t local_b4[21];
    uint8_t local_98[102];

    sub_1404610e0(&local_134, a1);
    *(uint32_u *)&local_140[4] = 0x5fffffff;
    *(uint32_u *)&local_130[40] = 0;
    *(uint32_u *)&local_130[68] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    *(uint64_u *)&local_e8[20] = 0xffffffffffffffff;
    *(uint64_u *)&local_e8[28] = 0x3f8000003f800000;
    *(uint64_u *)&local_e8[36] = 0xffffffff00000000;
    *(uint64_u *)&local_e8[44] = 0x3f800000;
    sub_144ddb0d0(local_b4);
    *(uint64_u *)&local_b4[2] = 0xffffffffffffffff;
    *(uint8_t *)&local_b4[10] = 255;
    *(uint64_u *)&local_b4[11] = 0xa8000ffffff0000;
    *(uint8_t *)&local_b4[19] = 0;
    *(uint8_t *)&local_b4[20] = (*(uint8_t *)&local_b4[20] & 0x80) | 8;
    *(uint128_u *)local_e8 = 0;
    *(uint8_t *)&local_e8[16] = 0;
    ((void (*)(FD_ANYARGS))sub_1416bbc10)(&local_138, a3, a2,   &v1);
    v2 = a3->f0x396_8;
    v3 = a3->f0x391_8;
    v4 = (((uint64_t)local_e8 & 0xffffffffffffff00) | v2) << 2;
    if (v3 != 255) {
        v5 = (v1 & 0xffffffffffffff00) | v3;
    } else {
        v5 = sub_145292060();
    }
    *(uint8_t *)&local_140[6] = v5;
    v6 = v4 & 0x60;
    v7 = a3->f0x2b0_64;
    if (v7 != 0) {
        v8 = (uint32_t)mulhi_u64(v7 - *(uint64_u *)&g_14a9246e8, 0xf3a0d52cba872337) >> 11;
    } else {
        v8 = 0xffff;
    }
    *(uint16_u *)&local_140[4] = v8;
    v9 = a3->f0x308_32;
    *(uint8_t *)&local_140[7] = ((v2 << 1) & 0x80) | (v6 | (uint8_t)(v9 != 9 ? (uint32_t)((uint8_t)v9 & 0x1f) : 31));
    *(uint16_u *)&local_b4[6] = a3->f0x384_16;
    sub_144fb9a80(local_b4, a3->f0x37a_16);
    *(uint8_t *)&local_b4[8] = a3->f0x380_8;
    *(uint8_t *)&local_b4[9] = a3->f0x382_8;
    *(uint64_u *)local_e8 = a3->f0x370_64;
    v10 = a3->f0x2e0_64;
    v11 = *(uint8_t *)&local_b4[19];
    if (v10 != 0) {
        v12 = *(ptr_u *)&g_149f148e0;
        v10 = (v10 - v12->f0x10_64) / v12->f0x28_64;
        *(uint16_u *)&local_b4[2] = v10;
        v13 = v11 | 1;
    } else {
        v13 = v11;
    }
    v14 = *(uint8_t *)&local_b4[17] & 0xc0;
    *(uint8_t *)&local_b4[16] = (*(uint8_t *)&local_b4[16] & 0x80) | (a3->f0x394_8 & 0x7f);
    *(uint8_t *)&local_b4[15] = a3->f0x395_8;
    *(uint8_t *)&local_b4[13] = a3->f0x392_8;
    *(uint8_t *)&local_b4[14] = a3->f0x393_8;
    v15 = a3->f0x397_8;
    v16 = (uint8_t)(((v10 & 0xffffffffffffff00) | v15) << 2) & 0x40;
    *(uint8_t *)&local_b4[20] = (*(uint8_t *)&local_b4[20] & 0xbf) | v16;
    v17 = a3->f0x379_8 & 0x3f;
    *(uint8_t *)&local_b4[17] = v14 | v17;
    v18 = (a3->f0x396_8 >> 4) & 2;
    *(uint8_t *)&local_b4[19] = (v13 & 0xfd) | v18;
    *(uint8_t *)&local_b4[18] = (*(uint8_t *)&local_b4[18] & 0x3f) | (v15 << 6);
    *(uint32_u *)&local_e8[48] = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, v18, v17, v16);
    v19 = (void *)a3 + 836;
    *(uint32_u *)&local_e8[36] = a3->f0x388_32;
    if ((void *)local_130 != v19) {
        v20 = a3->f0x36c_32;
        *(uint32_u *)&local_130[40] = v20;
        if (v20 != 0) {
            memcpy(local_130, v19, (int64_t)v20 << 2);
        }
    }
    *(uint32_u *)&local_e8[28] = a3->f0x27c_32;
    *(uint8_t *)&local_b4[10] = a3->f0x277_8;
    *(uint8_t *)&local_e8[16] = a3->f0x378_8;
    v21 = a3->f0x398_8;
    v22 = *(uint8_t *)&local_b4[16] & 0x7f;
    v23 = (v21 << 4) & 0x10;
    *(uint8_t *)&local_b4[20] = (*(uint8_t *)&local_b4[20] & 0xef) | v23;
    *(uint8_t *)&local_b4[16] = v22 | (a3->f0x386_8 << 7);
    ((struct s_1404679c0_0 * (*)(FD_ANYARGS))sub_1404679c0)(local_98, v23);
    *(ptr_u *)local_98 = a2;
    *(uint64_u *)&local_98[8] = a3->f0x2a8_64;
    *(uint128_u *)&local_98[64] = *(uint128_u *)((void *)a3 + 48);
    v24 = *(uint128_u *)((void *)a3 + 752);
    *(uint128_u *)&local_98[80] = v_shuffle32x4(v24, v24, 0, 1, 3, 2);
    v25 = a3->f0x396_8;
    *(uint8_t *)&local_98[96] = (v25 >> 1) & 1;
    *(uint8_t *)&local_98[97] = v25 >> 7;
    *(uint32_u *)&local_98[56] = a3->f0x288_32;
    v26 = a3->f0x397_8;
    *(uint8_t *)&local_98[98] = (v26 >> 3) & 1;
    *(uint64_u *)&local_98[16] = a3->f0x2b8_64;
    v27 = local_138;
    *(v256_u *)&local_98[24] = *(v256_u *)((void *)a3 + 704);
    *(uint8_t *)&local_98[99] = (v26 & 0xc0) == 64;
    v28 = (void *)a3 + 64;
    *(uint8_t *)&local_98[100] = (v26 >> 5) & 1;
    *(uint8_t *)&local_98[101] = (v21 >> 1) & 1;
    if (v27 + 2 > 2) {
        local_148 = (uint64_t)v28;
        v29 = v27;
        v30 = (uint64_t)local_140;
    } else {
        v29 = local_134;
        local_148 = (uint64_t)v28;
        v30 = (uint64_t)local_140;
    }
    v31 = (void *)sub_1416bbbb0(v29, v30, local_130, local_98, local_148);
    sub_144de1380(local_b4);
    return v31;
}

uint64_t class_146683730__vf1(void)
{
    return 0x27fdf97c;
}

uint64_t class_1465fb800__vf1(void)
{
    return 0xbbf7fa49;
}

uint64_t class_146627820__vf1(void)
{
    return 0xe30638e9;
}

uint64_t sub_1416bbbb0(uint32_t a1, struct s_14045f6e0_2 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    return sub_14045f6e0(sub_144dd3390(sub_144ddb100(1), a1), 0, a2, a3, a4, v1, 1);
}

void sub_1416bbc10(void *a1, void *a2, struct s_1416bbc10_2 *a3)
{
    uint64_t v1, v3, v7, v21, v23, v28;
    int32_t v2, v4, v6, v8, v19, v26, v29;
    uint32_t v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v24, v25, v27, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52;
    uint16_t v18;
    struct s_1416bbc10_36 *v20;
    struct s_1416bbc10_37 *v22;
    uint8_t local_228[32];
    uint32_t local_208;
    uint8_t local_204[28];
    uint8_t local_1e8[28];
    uint8_t local_1c8[40];
    uint8_t local_1a0[40];
    uint32_t local_174;
    uint8_t local_170[252];
    uint8_t local_74[21];

    *(uint32_u *)a1 = 0xffffffff;
    if (a3 == NULL) {
        return;
    }
    v1 = VCALL(a3, 1)(a3);
    *(uint32_u *)&local_170[124] = 1;
    local_174 = v1;
    v2 = *(uint32_u *)(a2 + 876);
    if (v2 >= 1) {
        v3 = 0;
        do {
            v4 = *(uint32_u *)&local_170[124];
            v5 = *(uint32_u *)(a2 + (v3 << 2) + 836);
            v3 = v3 + 1;
            *(uint32_u *)&local_170[124] = v4 + 1;
            *(uint32_u *)(local_228 + ((int64_t)v4 << 2) + 180) = v5;
        } while ((uint64_t)v2 != v3);
    }
    *(uint32_u *)&local_170[168] = 0;
    *(uint32_u *)&local_170[196] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    *(uint64_u *)&local_170[220] = 0xffffffffffffffff;
    *(uint64_u *)&local_170[228] = 0x3f8000003f800000;
    *(uint64_u *)&local_170[236] = 0xffffffff00000000;
    *(uint64_u *)&local_170[244] = 0x3f800000;
    sub_144ddb0d0(local_74);
    *(uint64_u *)&local_74[2] = 0xffffffffffffffff;
    *(uint8_t *)&local_74[10] = 255;
    *(uint64_u *)&local_74[11] = 0xa8000ffffff0000;
    *(uint8_t *)&local_74[19] = 0;
    *(uint8_t *)&local_74[20] = (*(uint8_t *)&local_74[20] & 0x80) | 8;
    *(uint128_u *)&local_170[200] = 0;
    *(uint8_t *)&local_170[216] = 0;
    v6 = *(uint32_u *)&local_170[196];
    if (v6 != 0 && ((v6 < 1) | ((int32_t)(*(uint32_u *)&local_170[124] + v6) > 31)) == 0) {
        v7 = 0;
        do {
            v8 = *(uint32_u *)&local_170[124];
            v9 = *(uint32_u *)(local_228 + (v7 << 2) + 356);
            v7 = v7 + 1;
            *(uint32_u *)&local_170[124] = v8 + 1;
            *(uint32_u *)(local_228 + ((int64_t)v8 << 2) + 180) = v9;
        } while ((uint32_t)v6 != v7);
    }
    VCALL(a3, 22)(a3, local_204);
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
    v18 = a3->f0xa0_16;
    *(uint128_u *)&local_1a0[16] = 0;
    *(ptr_u *)local_1a0 = &local_174;
    *(uint32_u *)&local_1a0[24] = *(uint32_u *)&local_170[124];
    *(ptr_u *)&local_1a0[8] = local_1e8;
    *(uint32_u *)&local_1a0[32] = 7;
    *(uint32_u *)&local_1a0[36] = a3->f0xa8_32;
    v19 = *(uint32_u *)&g_149e38b28;
    if (v19 != 0) {
        v20 = (struct s_1416bbc10_36 *)&g_149e38528;
        v21 = ((int64_t)v19 << 3) + ((int64_t)v19 << 4);
        for (;;) {
            if (v20->f0x14_16 == v18) {
                v22 = (struct s_1416bbc10_37 *)v20->f0x0_64;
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
                            goto L_b22;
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
L_b22:
    *(uint128_u *)&local_1c8[16] = 0;
    *(ptr_u *)local_1c8 = local_170;
    *(uint32_u *)&local_1c8[24] = v27;
    *(ptr_u *)&local_1c8[8] = local_1e8;
    *(uint32_u *)&local_1c8[32] = 7;
    *(uint32_u *)&local_1c8[36] = a3->f0xa8_32;
    sub_1452929c0(&local_208, 0, 0xffffffff, local_1c8);
    v30 = local_208;
    *(uint32_u *)a1 = v30;
    if (v30 + 2 <= 2) {
        sub_1452929c0(&local_208, 1, a3->f0xa8_32, local_1c8);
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

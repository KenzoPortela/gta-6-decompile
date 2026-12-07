#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1452920f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_1411c1430.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144e327b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450064f0.h"
#include "americas/src/sub_story/game/script/script_145171d80.h"
#include "americas/src/sub_story/game/script/script_145171e80.h"
#include "americas/src/sub_story/game/audio/audio_145292680.h"
#include "americas/src/sub_story/game/audio/audio_1452929c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1452920f0(void *a1, uint64_t a2, void *a3, struct s_1452920f0_3 *a4)
{
    uint64_t v1, v3, v7, v21, v23, v28;
    int32_t v2, v4, v6, v8, v19, v26, v29;
    uint32_t v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v24, v25, v27, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52;
    uint16_t v18;
    struct s_1452920f0_36 *v20;
    struct s_1452920f0_37 *v22;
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
    if (v2 >= 1) {
        v3 = 0;
        do {
            v4 = *(uint32_u *)&local_170[124];
            v5 = *(uint32_u *)(a3 + (v3 << 2) + 836);
            v3 = v3 + 1;
            *(uint32_u *)&local_170[124] = v4 + 1;
            *(uint32_u *)(local_228 + ((int64_t)v4 << 2) + 180) = v5;
        } while ((uint64_t)v2 != v3);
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
    sub_1450064f0(local_f0, a2);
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
        v20 = (struct s_1452920f0_36 *)&g_149e38528;
        v21 = ((int64_t)v19 << 3) + ((int64_t)v19 << 4);
        for (;;) {
            if (v20->f0x14_16 == v18) {
                v22 = (struct s_1452920f0_37 *)v20->f0x0_64;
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
                            goto L_b26;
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
L_b26:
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

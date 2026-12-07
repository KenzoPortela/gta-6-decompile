#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/renderer/renderer_140113c30.h"
#include "americas/src/sub_story/game/stats/stats_14034fc10.h"
#include "americas/src/sub_story/game/peds/peds_142787450.h"
#include "americas/src/sub_story/game/peds/peds_142787490.h"
#include "americas/src/sub_story/game/peds/peds_142d70550.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/audio/audio_1452080b0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/audio/audio_145570500.h"
#include "americas/src/sub_story/game/audio/audio_145570540.h"

void sub_1400804c0(struct s_1400804c0_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    uint64_t v1;
    float v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(a1->f0x1c0_32, (uint32_t)v1) >= 0x240c8400) {
        a1->f0x1c0_32 = (uint32_t)sub_144fd53c0();
    }
    if (as_f32((uint32_t)a2) > 0.0f) {
        a1->f0x1fc_32 = a2;
    }
    if (as_f32((uint32_t)a3) > 0.0f) {
        a1->f0x200_32 = a3;
    }
    v2 = a1->f0x1e8_f32;
    if (!(v2 >= 1.0f)) {
        sub_142787450(a1, a2, a4);
        v2 = a1->f0x1e8_f32;
    }
    v3 = a1->f0x1f4_f32;
    if (!(v2 >= 1.0f) || v3 >= 1.0f) {
        v4 = v3;
    } else {
        sub_142787510(a1, a3, a4);
        v4 = a1->f0x1f4_f32;
    }
    if (v4 >= 1.0f) {
        sub_1452080b0(a1, 1);
    }
    if ((a1->f0x215_8 & 2) != 0) {
        a1->f0x1f8_32 = 0x3f800000;
        a1->f0x214_8 = a1->f0x214_8 | 0x80;
        a1->f0x216_8 = a1->f0x216_8 & 0xfd;
    } else {
        v5 = a1->f0x1fc_f32;
        v6 = a1->f0x200_f32;
        v7 = v6 + v5;
        if (!(v7 > 0.0f)) {
            return;
        }
        v8 = f32_fma(v6, a1->f0x1f4_f32, v5 * a1->f0x1e8_f32);
        v9 = f32_max_x86(v7 - v8, 0.0f);
        a1->f0x1f8_f32 = v8 / v7;
        if (*(float_u *)&g_14a943dbc >= v9) {
            a1->f0x214_8 = a1->f0x214_8 | 0x80;
        }
        if (5.0f >= v9) {
            a1->f0x216_8 = a1->f0x216_8 | 2;
        }
    }
    return;
}

void sub_140080650(struct s_140080650_0 *a1, struct s_140080650_1 *a2, struct s_140080650_2 *a3)
{
    uint8_t v1;
    uint32_t v2, v5, v6, v17, v19, v20;
    bool v3;
    uint16_t v4, v10, v11, v13, v14, v15, v23, v24;
    struct s_144ffa120_0 *v7;
    struct s_140080650_32 *v8;
    float v9;
    uint64_t v12;
    struct s_140080650_33 *v16;
    struct s_140080650_34 *v18;
    void *v21, *v22;

    a1->f0x0_16 = 0;
    v1 = a2->f0x30_8;
    v2 = (uint32_t)(uint8_t)sub_145570500(v1, a2->f0x9c_32) << 2;
    a1->f0x0_16 = v2;
    v3 = a3 == NULL;
    if (v3 || (~a3->f0xa4_32 & 0x7ffe) == 0) {
        v4 = v2;
    } else {
        v5 = a3->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v5, v5 >> 16) == 0) {
            v4 = v2;
        } else {
            v6 = v2 | 2;
            a1->f0x0_16 = v6;
            v4 = v6;
        }
    }
    if ((uint8_t)sub_145570540(a2->f0xa0_32, a2->f0xa4_32, a3) != 0) {
        a1->f0x0_16 = (uint32_t)v4 | 1;
    }
    if (((v1 != 3) | v3) == 0) {
        v7 = (struct s_144ffa120_0 *)sub_144f20050(a2->f0x9c_32);
        if (v7 != NULL) {
            v8 = (struct s_140080650_32 *)sub_144ffa120(v7, a3);
            if (v8 != NULL) {
                v9 = v8->f0x1dc_f32;
                if (v9 >= *(float_u *)&g_14a943dd0) {
                    v10 = 16;
                    a1->f0x0_16 = a1->f0x0_16 | v10;
                } else if (v9 >= *(float_u *)&g_14a943dcc) {
                    v11 = 8;
                    a1->f0x0_16 = a1->f0x0_16 | v11;
                }
            }
        }
    }
    if (v3 || a2->f0x30_8 != 3) {
        return;
    }
    if ((uint8_t)sub_14034fc10(a2, a3) == 0) {
        v12 = sub_142d72550(a2, a3);
        v13 = 64;
        if ((uint8_t)v12 != 0) {
            v14 = v13;
            a1->f0x0_16 = a1->f0x0_16 | v14;
        } else if ((uint8_t)sub_140113c30(a2, a3) != 0) {
            v15 = 128;
            a1->f0x0_16 = a1->f0x0_16 | v15;
        }
        if ((uint8_t)sub_142d72880(a2, a3) != 0) {
            a1->f0x1_8 = a1->f0x1_8 | 1;
            if (a3->f0x30_8 == 3) {
                v16 = (struct s_140080650_33 *)sub_145226dc0(a3->f0x9c_32);
                if (v16 != NULL) {
                    v17 = v16->f0x664_32;
                    if (v17 != 0x1ffff) {
                        v18 = *(ptr_u *)&g_14abb6918;
                        v19 = v17 & 0x1ffff;
                        v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
                        if ((~v20 & v18->f0x30_32) == 0) {
                            if ((v20 & 0x7fe0000) == (v17 & 0xfffe0000)) {
                                v21 = (void *)v18->f0x0_64;
                                if (v21 != NULL) {
                                    v22 = v21 + v19 * v18->f0x8_32;
                                    if ((uint8_t)sub_142d72550(a2, v22) != 0) {
                                        a1->f0x0_16 = a1->f0x0_16 | v13;
                                    } else if ((uint8_t)sub_140113c30(a2, v22) != 0) {
                                        v23 = 128;
                                        a1->f0x0_16 = a1->f0x0_16 | v23;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        v24 = 32;
        a1->f0x0_16 = a1->f0x0_16 | v24;
    }
    if ((uint8_t)sub_142d72970(a2, a3) != 0) {
        a1->f0x1_8 = a1->f0x1_8 | 2;
    }
    if ((uint8_t)sub_142d72c50(a2->f0x9c_32, a3) != 0) {
        a1->f0x1_8 = a1->f0x1_8 | 4;
    }
    return;
}

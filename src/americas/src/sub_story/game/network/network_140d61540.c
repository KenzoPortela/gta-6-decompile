#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d61540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bb50.h"
#include "americas/src/sub_story/game/stats/stats_1413c9220.h"
#include "americas/src/sub_story/game/scene/scene_141551fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/audio/audio_145579250.h"

int8_t sub_140d61540(void)
{
    sub_140d61550();
    return 1;
}

void sub_140d61550(void)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v5, v9, v10, v11, v12, v16, v19, v20, v22;
    uint64_t v6, v17;
    void *v7, *v14, *v21;
    struct s_140d61550_32 *v8;
    float v13;
    uint128_t v15;
    struct s_140d61550_34 *v18;
    uint8_t local_6c[4];
    uint128_t local_68;

    v1 = *(uint8_t *)&g_14983bca0;
    v2 = (((uint32_t)v1 + 1) * 2185) >> 16;
    *(uint8_t *)&g_14983bca0 = v1 + (uint64_t)((v2 << 1) - (v2 << 5)) + 1;
    v3 = *(uint32_u *)&g_14980fab4;
    if (v3 == 0) {
        sub_140b5bb50(); return;
    }
    v4 = 0;
    v5 = v3;
    do {
        v6 = (uint64_t)v4 << 3;
        v7 = (void *)g_14980fab8 + v6;
        v8 = *(ptr_u *)v7;
        if ((uint8_t)sub_145579250(v8) == 0) {
            v9 = v8->f0x84_32;
            if ((uint8_t)sub_1450903f0(v9) == 0 || *(uint8_t *)&g_14abbe2e0 != 0) {
                v10 = v9;
            } else if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
                v10 = v9;
            } else {
                v11 = v9 - 1;
                v8->f0x84_32 = v11;
                v10 = v11;
            }
            if ((uint8_t)sub_1450903f0(v10) == 0) {
                v12 = v8->f0x8c_32;
                if (((uint8_t)v12 & 4) == 0) {
                    if (*(uint8_t *)v8->f0x68_64 != 6) {
                        v8->f0x8c_32 = v12 | 4;
                        v13 = *(float_u *)(v8->f0x60_64 + 12);
                        if (v13 > 0.0f) {
                            v14 = (void *)v8 + 192;
                            v15 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0), *(uint128_t *)((void *)v8 + 80), *(uint128_u *)v14);
                            *(uint128_t *)v14 = v15;
                            local_68 = v15;
                            if ((uint8_t)sub_143350470(v8, &local_68, local_6c) != 0) {
                                v16 = v8->f0x2a0_32;
                                v17 = (uint64_t)v16 & 0x1ffff;
                                if (v17 == 0x1ffff) {
                                    sub_141551fa0(v8, (void *)v8 + 160);
                                    v5 = *(uint32_u *)&g_14980fab4;
                                } else {
                                    v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3));
                                    if (v18 == NULL) {
                                        sub_141551fa0(v8, (void *)v8 + 160);
                                        v5 = *(uint32_u *)&g_14980fab4;
                                    } else {
                                        v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                                        if (((v19 >> 17) & 0x3ff) != v16 >> 22) {
                                            sub_141551fa0(v8, (void *)v8 + 160);
                                            v5 = *(uint32_u *)&g_14980fab4;
                                        } else {
                                            v20 = v18->f0x30_32;
                                            if ((v19 & v20) != v20) {
                                                sub_141551fa0(v8, (void *)v8 + 160);
                                                v5 = *(uint32_u *)&g_14980fab4;
                                            } else if (v18->f0x0_64 == 0) {
                                                sub_141551fa0(v8, (void *)v8 + 160);
                                                v5 = *(uint32_u *)&g_14980fab4;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v4 = v4 + 1;
        } else {
            sub_1413c9220(v8);
            v21 = (void *)&g_14980fac0 + v6;
            memmove(v7, v21, g_14980fab0 + ((uint64_t)*(uint32_u *)&g_14980fab4 << 3) - (uint64_t)v21 + 8);
            v22 = *(uint32_u *)&g_14980fab4 - 1;
            *(uint32_u *)&g_14980fab4 = v22;
            v5 = v22;
        }
    } while (v4 < v5);
    sub_140b5bb50(); return;
}

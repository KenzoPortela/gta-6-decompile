#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a11ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_141a11ca0(struct class_14653b170 *a1, uint8_t a2)
{
    uint32_t v1, v2, v5, v7, v9, v10, v14, v15, v17, v18, v20;
    uint64_t v3, v4, v6, v8, v11, v12, v13, v16, v19;

    v1 = a1->f0x23c_32;
    sub_140004b40(&g_1492dce20);
    v2 = v1 & 0x3fffff;
    if (v2 <= 31) {
        v3 = (uint64_t)v2 * 24;
        v4 = v3 + (uint64_t)g_1492dc6bc;
        v5 = *(uint32_u *)v4;
        if (v5 != 0) {
            v6 = v3 + (uint64_t)g_1492dc6b0;
            if (v5 == -1 || v5 > *(uint32_u *)&g_14abbef40) {
                v7 = *(uint32_u *)(g_1492dc6b8 + v3);
                v8 = sub_144d9dab0(&g_1492dce20);
                if (v7 != v1) {
                    a1->f0x23c_32 = 0;
                    return v8;
                }
                if (a2 == 0) {
                    v9 = a1->f0x23c_32;
                    v10 = v9 & 0x3fffff;
                    if (v10 > 31) {
                        v8 = v9;
                        a1->f0x23c_32 = 0;
                        return v8;
                    }
                    v11 = (uint64_t)v10 * 24;
                    if (*(uint32_u *)(g_1492dc6b8 + v11) != v9) {
                        v8 = v9;
                        a1->f0x23c_32 = 0;
                        return v8;
                    }
                    v12 = v11 + (uint64_t)g_1492dc6b0;
                    sub_140004b40(&g_1492dce20);
                    *(uint128_u *)v12 = 0;
                } else {
                    v13 = *(uint64_u *)&g_146df5b88;
                    v14 = *(uint32_u *)&g_149e445e0;
                    v15 = *(uint32_u *)&g_149e445dc;
                    v16 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
                    *(uint64_u *)&g_146df5b88 = v16;
                    v17 = a1->f0x23c_32;
                    v18 = v17 & 0x3fffff;
                    if (v18 > 31 || v17 == 0) {
                        v8 = v15;
                        a1->f0x23c_32 = 0;
                        return v8;
                    }
                    v19 = (uint64_t)v18 * 24;
                    if (*(uint32_u *)(g_1492dc6b8 + v19) != v17) {
                        v8 = v15;
                        a1->f0x23c_32 = 0;
                        return v8;
                    }
                    v20 = f32_to_i32_trunc((float)(int32_t)(v14 - v15) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v16 & 0x7fff)) + v15;
                    ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_1492dce20, (uint8_t)v16);
                    *(uint32_u *)(g_1492dc6bc + v19) = v20 + *(uint32_u *)&g_14abbef40;
                }
            } else {
                *(uint32_u *)v4 = 0;
                *(uint64_u *)v6 = 0;
            }
        }
    }
    v8 = sub_144d9dab0(&g_1492dce20);
    a1->f0x23c_32 = 0;
    return v8;
}

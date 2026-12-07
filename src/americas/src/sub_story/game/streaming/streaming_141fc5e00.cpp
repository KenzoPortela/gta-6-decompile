#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc5e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/animation/animation_1408a7790.h"
#include "americas/src/sub_story/game/network/network_140a54dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/scene/scene_141338700.h"
#include "americas/src/sub_story/game/renderer/renderer_141479b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c14330.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"

void sub_141fc5e00(struct s_141fc5e00_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v17, v20, v26, v33;
    uint64_t v2, v15, v21, v28, v29, v31, v32;
    void *v3, *v8, *v11, *v19, *v25, *v27, *v30;
    uint128_t v5, v9, v23;
    struct s_141fc5e00_32 *v16;
    uint16_t v18;
    struct s_141fc5e00_33 *v22;
    uint8_t v24;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[33];
    uint8_t local_90[33];
    uint128_t local_68;

    local_68 = *(uint128_t *)a3;
    sub_145258940(&local_68, &local_c0);
    v1 = *(uint32_u *)&g_14a922d08;
    if (v1 == 0) {
        return;
    }
    v2 = local_c0;
    v3 = *(ptr_u *)&g_14a922d10;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = (uint32_t)v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            for (;;) {
                v13 = ctz32(v12);
                if (*(uint64_u *)(((char *)(v11)) + (v13 << 4)) == v2) {
                    v14 = (v7 << 4) | v13;
                    if (v14 == -1) {
                        return;
                    }
                    v15 = *(uint64_u *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
                    if (v15 == 0) {
                        return;
                    }
                    v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a922ec8));
                    v17 = (v15 - v16->f0x0_64) / v16->f0x8_32;
                    v18 = *(uint16_u *)&g_149df7860;
                    if (v18 == 0) {
                        return;
                    }
                    v19 = *(ptr_u *)&g_149df7858;
                    v20 = ror32((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0x7f000000) | v17, 24);
                    v21 = 0;
                    for (;;) {
                        v22 = ((struct s_1400b3550_70 *)(*(ptr_u *)(((char *)(v19)) + (v21 << 3))));
                        if (v22->f0x348_32 == a2) break;
                        v21 = v21 + 1;
                        if (v18 == v21) {
                            return;
                        }
                    }
                    ((struct class_1466fe130 *)((struct class_1466fe130 *)local_90))->ctor(((struct s_141479b90_1 *)(v22)));
                    if (*(uint32_u *)&local_90[8] == 0) {
                        return;
                    }
                    v23 = *(uint128_u *)&local_90[8];
                    v24 = *(uint8_t *)&local_90[32];
                    v25 = ((char *)((void *)a1)) + 32;
                    local_c8 = *(uint64_u *)&local_90[24];
                    sub_140004b40(((struct s_140004b40_0 *)(v25)));
                    v26 = a1->f0x4_32;
                    if (v26 == 0) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(v25)));
                        return;
                    }
                    v27 = (void *)a1->f0x8_64;
                    v28 = (uint64_t)v26 << 3;
                    v29 = 0;
                    do {
                        v30 = ((char *)(v27)) + v29;
                        if (*(uint32_u *)(((char *)(v30)) + 4) == v20) {
                            v31 = local_c8;
                            *(uint128_u *)&local_b8[8] = v23;
                            v32 = *(uint64_u *)&g_14a4bbff8;
                            *(uint64_u *)&local_b8[24] = v31;
                            *(uint8_t *)&local_b8[32] = v24;
                            *(ptr_u *)local_b8 = (void *)&g_1466fe130;
                            sub_141c14460(v32, *(uint8_t *)v30, ((struct class_1466fe130 *)(local_b8)));
                        }
                        v29 = v29 + 8;
                    } while (v28 != v29);
                    sub_144d9dab0(((struct s_140004b40_0 *)(v25)));
                    return;
                }
                v33 = (v12 - 1) & v12;
                if (v33 == 0) break;
                v12 = v33;
            }
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}

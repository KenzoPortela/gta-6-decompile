#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141b55c90.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d7f00.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/scene/scene_140c42200.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/scene/scene_143d11c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"

void sub_141b55c90(struct s_141b55c90_0 *a1)
{
    struct s_141b55d00_0 *v1;
    uint32_t v2;
    struct s_141b55c90_32 *v3;

    v1 = (struct s_141b55d00_0 *)sub_1405ef460(a1->f0x9c_32);
    if (v1 != NULL) {
        sub_141b55d00(v1);
    }
    if ((uint8_t)(a1->f0xfa_8 - 12) < 3) {
        sub_141b55d10(a1);
        v2 = a1->f0x9c_32;
        v3 = (struct s_141b55c90_32 *)sub_144e2a320(v2);
        if (v3 != NULL) {
            if (sub_140830ac0(v3->f0x3c_32) != 0) {
                sub_143d11c60(sub_1405ef460(v2)); return;
            }
        }
    }
    return;
}

void sub_141b55d00(struct s_141b55d00_0 *a1)
{
    if ((a1->f0x15_8 & 8) != 0) {
        a1->f0x3c_32 = 0x1ffff;
    }
    return;
}

void sub_141b55d10(struct s_141b55d10_0 *a1)
{
    struct s_141b55d10_32 *v1;
    uint32_t v2, v4, v5, v6, v9, v12;
    void *v3, *v8, *v13;
    uint64_t v7, v11;
    bool v10;
    struct s_141b55d10_33 *v14, *v15;

    sub_140004b40(&g_148002768);
    v1 = (struct s_141b55d10_32 *)sub_140c45dd0(a1);
    if (v1 == NULL) {
        sub_144d9dab0(&g_148002768); return;
    }
    if ((uint8_t)(a1->f0xfa_8 - 13) <= 1) {
        v2 = *(uint32_u *)&g_14a4acab0;
        v3 = *(ptr_u *)&g_14a4acab8;
        v4 = v2 << 4;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v5 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 4624 + (v5 & 0xf)))) break;
                v6 = v5 + 1;
                if (v4 == v6) {
                    v5 = v4;
                    break;
                }
                v5 = v6;
            }
        }
        v7 = (uint64_t)(v5 >> 4) * 4624 + (v5 & 0xf) * 288;
        if (v7 != (uint64_t)(v2 & 0xfffffff) * 4624) {
            v8 = v3 + (v7 + 16);
            do {
                sub_140c42f70(v8 + 16, v1);
                if (v5 == v4) {
                    v9 = v4;
                    goto continue_b18;
                }
                v9 = v5 + 1;
                for (;;) {
                    v10 = v9 == v4;
                    if (v9 >= v4) {
                        if (v10) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v9 >> 4) * 4624 + (v9 & 0xf)))) goto continue_b18;
                    v9 = v9 + 1;
                }
                v9 = v4;
            continue_b18:
                v11 = (v9 & 0xf) * 288 + ((uint64_t)(v9 >> 4) * 4624 + (uint64_t)v3);
                v8 = (void *)(v11 + 16);
                v5 = v9;
            } while (v11 != (uint64_t)(*(uint32_u *)&g_14a4acab0 & 0xfffffff) * 4624 + *(uint64_u *)&g_14a4acab8);
        }
    }
    v1->f0xc_8 = v1->f0xc_8 & 0xfe;
    v12 = *(uint32_u *)&g_14a4b9938;
    if (v12 == 0) {
        sub_144d9dab0(&g_148002768); return;
    }
    v13 = (void *)(*(uint64_u *)&g_14a4b9930 + ((uint64_t)((uint32_t)(uint64_t)a1 % v12) << 3));
    v14 = *(ptr_u *)v13;
    if (v14 == NULL) {
        sub_144d9dab0(&g_148002768); return;
    }
    if (v14->f0x0_64 != (uint64_t)a1) {
        for (;;) {
            v15 = (struct s_141b55d10_33 *)v14->f0x10_64;
            if (v15 == NULL) {
                sub_144d9dab0(&g_148002768); return;
            }
            if (v15->f0x0_64 != (uint64_t)a1) {
                v14 = v15;
            } else {
                break;
            }
        }
        v13 = (void *)v14 + 16;
        v14 = v15;
    }
    *(uint64_u *)v13 = v14->f0x10_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 24);
    *(uint32_u *)&g_14a4b9940 = *(uint32_u *)&g_14a4b9940 - 1;
    sub_144d9dab0(&g_148002768); return;
}

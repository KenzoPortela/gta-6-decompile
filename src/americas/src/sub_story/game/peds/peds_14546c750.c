#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14546c750.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400967e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140550ba0.h"
#include "americas/src/sub_story/game/audio/audio_141f8cde0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14546c750(void *a1, void *a2)
{
    uint64_t v1, v2, v6, v15, v16;
    void *v3, *v4, *v9, *v13, *v17, *v18;
    struct s_14546c750_32 *v5;
    float v7;
    struct s_14546c750_33 *v8;
    uint128_t v10;
    uint32_t v11, v12, v14;

    *(uint32_u *)&g_14957f18c = 0;
    if (a1 == a2) {
        return;
    }
    v1 = *(uint64_u *)&g_148fdc4e0 | *(uint64_u *)&g_1498e6410;
    v2 = *(uint64_u *)&g_1498e6428;
    v3 = a1 + 32;
    for (;;) {
        if ((uint64_t)v3 < (uint64_t)a2) {
            prefetch_nta(*(uint64_u *)v3);
        }
        if ((*(uint64_u *)(v3 - 8) & 0x1e00000000) != 0x1200000000) goto continue_b4;
        v4 = v3 - 16;
        v5 = *(ptr_u *)(v3 - 32);
        v6 = *(uint64_u *)v4 >> 8;
        if ((v6 & v2) == 0) {
            v7 = 0.0f;
        } else {
            v8 = (struct s_14546c750_33 *)v5->f0xe0_64;
            if (v8 == NULL) {
                v7 = 0.0f;
            } else {
                v7 = as_f32(v8->f0xc_32);
            }
        }
        if (__builtin_expect(!!((v6 & v1) == 0), 1)) {
            if (__builtin_expect(!!(!(*(float_u *)&g_1488cd910 > *(float_u *)(v3 - 24)) && !(v7 > *(float_u *)&g_146b520a4)), 0)) {
                v9 = v3 - 20;
                *(uint8_t *)v9 = *(uint8_t *)v9 & 0xfe;
                goto continue_b4;
            }
        }
        v10 = *(uint128_u *)v4;
        v11 = *(uint32_u *)&g_14957f18c;
        if (v11 == *(uint32_u *)&g_14957f188) {
            v12 = (v11 > 1 ? v11 >> 1 : 1) + v11;
            v13 = (void *)sub_144d9c140(8, ((uint64_t)v12 << 3) + ((uint64_t)v12 << 4));
            v14 = *(uint32_u *)&g_14957f18c;
            if (v14 != 0) {
                memcpy(v13, *(uint64_u *)&g_14957f190, ((uint64_t)v14 << 3) + ((uint64_t)v14 << 4));
            }
            v15 = *(uint64_u *)&g_14957f190;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(ptr_u *)&g_14957f190 = v13;
            *(uint32_u *)&g_14957f188 = v12;
            v16 = *(uint32_u *)&g_14957f18c;
        } else {
            v16 = v11;
            v13 = *(ptr_u *)&g_14957f190;
        }
        *(uint32_u *)&g_14957f18c = v16 + 1;
        v17 = v13 + (uint64_t)(uint32_t)v16 * 24;
        *(ptr_u *)v17 = v5;
        *(uint128_u *)(v17 + 8) = v10;
        v18 = v3 - 20;
        *(uint8_t *)v18 = *(uint8_t *)v18 & 0xfe;
    continue_b4:
        if (__builtin_expect(!!(v3 == a2), 1)) {
            break;
        } else {
            v3 = v3 + 32;
        }
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc1b50.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_1418432d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c122d0.h"
#include "americas/src/sub_story/game/system/system_145eb4ef0.h"

void sub_141dc1b50(struct s_141dc1b50_0 *a1)
{
    struct s_141dc1b50_32 *v1;
    uint32_t v2, v7, v9, v11, v12, v13, v16;
    void *v3, *v6, *v8, *v10, *v15;
    uint64_t v4, v5, v14, v18;
    bool v17;

    v1 = (struct s_141dc1b50_32 *)sub_145eb4ef0();
    v2 = v1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x8_64;
        v4 = (uint64_t)v2 << 2;
        v5 = 0;
        v6 = *(ptr_u *)&g_14ab83ec0;
        do {
            v7 = *(uint32_u *)(v3 + v5);
            v8 = (void *)(v7 == 0 ? (uint64_t)v7 : (uint64_t)v6 + v7);
            if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v8 + 40) + 16) + 44) != 0) {
                sub_141843410(a1, v8);
                v6 = *(ptr_u *)&g_14ab83ec0;
            }
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    v9 = a1->f0x0_32;
    v10 = (void *)a1->f0x8_64;
    v11 = v9 << 4;
    if (v11 == 0) {
        v12 = 0;
    } else {
        v12 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v12 >> 4) * 2448 + (v12 & 0xf)))) break;
            v13 = v12 + 1;
            if (v11 == v13) {
                v12 = v11;
                break;
            }
            v12 = v13;
        }
    }
    v14 = (uint64_t)(v12 >> 4) * 2448 + (v12 & 0xf) * 152;
    if (v14 == (uint64_t)(v9 & 0xfffffff) * 2448) {
        return;
    }
    v15 = v10 + (v14 + 16);
    do {
        sub_141c122d0(v15 + 8);
        if (v12 == v11) {
            v16 = v11;
            goto continue_b21;
        }
        v16 = v12 + 1;
        for (;;) {
            v17 = v16 == v11;
            if (v16 >= v11) {
                if (v17) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v16 >> 4) * 2448 + (v16 & 0xf)))) goto continue_b21;
            v16 = v16 + 1;
        }
        v16 = v11;
    continue_b21:
        v18 = (uint64_t)(v16 & 0xf) * 152 + ((uint64_t)(v16 >> 4) * 2448 + (uint64_t)v10);
        v15 = (void *)(v18 + 16);
        v12 = v16;
    } while (v18 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 2448 + a1->f0x8_64);
    return;
}

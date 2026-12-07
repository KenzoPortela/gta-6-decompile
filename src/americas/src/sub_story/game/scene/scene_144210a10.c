#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144210a10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_140a811e0.h"
#include "americas/src/sub_story/game/audio/audio_143238810.h"

void sub_144210a10(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v8, v13;
    uint64_t v4, v5, v6, v10, v11;
    void *v7, *v9;
    struct s_144210a10_32 *v12;
    bool v14;
    uint8_t local_4c[12];

    sub_140a815e0(local_4c);
    *(uint8_t *)&local_4c[3] = 0;
    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 400;
    *(uint64_u *)&local_4c[4] = v4;
    v5 = (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf) * 24;
    if (v5 == v4) {
        return;
    }
    *(uint64_u *)&local_4c[4] = *(uint64_u *)&local_4c[4] + 16;
    v6 = v5 + 16;
    do {
        v7 = a2 + v6;
        v8 = *(uint32_u *)(v7 + 12);
        if (v8 != 0) {
            v9 = *(ptr_u *)(v7 + 16);
            v10 = (uint64_t)v8 << 4;
            v11 = 0;
            do {
                v12 = *(ptr_u *)(v9 + v11 + 8);
                if (v12 != NULL && v12->f0x30_8 == 3) {
                    sub_143238810(v12, local_4c);
                }
                v11 = v11 + 16;
            } while (v10 != v11);
        }
        if (v2 == v1) {
            v13 = v1;
            goto continue_b22;
        }
        v13 = v2 + 1;
        for (;;) {
            v14 = v13 == v1;
            if (v13 >= v1) {
                if (v14) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf)))) goto continue_b22;
            v13 = v13 + 1;
        }
        v13 = v1;
    continue_b22:
        v6 = (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf) * 24 + 16;
        v2 = v13;
    } while (v6 != *(uint64_u *)&local_4c[4]);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14282cd40.h"
#include "americas/src/sub_story/game/scene/scene_14129ad60.h"

uint64_t sub_14282cd40(struct s_14282cd40_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v5, *v9;
    uint64_t v3, v4, v6, v7, v8;
    uint32_t v10;

    v1 = a1->f0x10_16;
    if (a1->f0x0_8 == 0) {
        if (v1 == 0) {
            return 0xffffffff;
        }
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        while (*(uint32_u *)v2 != a2) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return 0xffffffff;
            }
            v2 = v2 + 20;
        }
        v4 = (uint32_t)v3;
    } else {
        if (v1 == 0) {
            return 0xffffffff;
        }
        v5 = (void *)a1->f0x8_64;
        v6 = v1;
        v7 = (uint64_t)v5;
        do {
            v8 = v6 >> 1;
            v9 = (void *)(v7 + v8 * 20);
            v10 = *(uint32_u *)v9;
            v6 = v10 >= a2 ? v8 : ~v8 + v6;
            v7 = v10 < a2 ? (uint64_t)v9 + 20 : v7;
        } while ((int64_t)v6 > 0);
        if (v7 == (uint64_t)v5 + (uint64_t)v1 * 20 || *(uint32_u *)v7 != a2) {
            v4 = 0xffffffff;
        } else {
            v4 = (v7 - (uint64_t)v5) / 20;
        }
    }
    return v4;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14202af00.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f38f0.h"
#include "americas/src/sub_story/game/audio/audio_145822ad0.h"

uint64_t sub_14202af00(struct s_14202af00_0 *a1, uint64_t a2, int32_t a3)
{
    void *v1;
    uint32_t v2, v4;
    uint64_t v3, v5;

    v1 = (void *)(uint64_t)a3;
    if (*(uint64_u *)((void *)a1 + ((uint64_t)v1 << 3) + 32) != 0) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x14084_32;
    if (v2 != 0) {
        v1 = (void *)a1->f0x14088_64;
        v3 = 0;
        do {
            if (*(uint32_u *)(v1 + (v3 << 3) + 4) == (uint32_t)a3) {
                return (uint64_t)v1;
            }
            v3 = v3 + 1;
        } while (v2 != v3);
    }
    if (v2 == a1->f0x14080_32) {
        v4 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        sub_145822ad0((void *)a1 + 0x14080, v4);
        v5 = a1->f0x14084_32;
        a2 = (uint32_t)a2;
    } else {
        v5 = v2;
    }
    v1 = (void *)a1->f0x14088_64;
    a1->f0x14084_32 = v5 + 1;
    *(uint32_u *)(v1 + ((uint64_t)(uint32_t)v5 << 3)) = a2;
    *(uint32_u *)(v1 + ((uint64_t)(uint32_t)v5 << 3) + 4) = a3;
    return (uint64_t)v1;
}

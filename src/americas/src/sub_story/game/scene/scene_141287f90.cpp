#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141287f90.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"

struct s_1403873b0_32 *class_146317150::vf3(struct s_1403873b0_32 *a2)
{
    void *v1, *v2;
    uint8_t v3, v8;
    int8_t v4;
    uint64_t v5, v10;
    uint32_t v6, v9;
    int32_t v7;

    v1 = (void *)this->f0x10_64;
    v2 = ((char *)((void *)a2)) + 16;
    *(v256_u *)(((char *)((void *)a2)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a2)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a2)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a2)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a2)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    a2->f0xd0_32 = 0;
    a2->f0x0_64 = (uint64_t)v2;
    a2->f0x8_64 = 0;
    if (v1 == NULL) {
        return a2;
    }
    v3 = *(uint8_t *)v1;
    v4 = v3;
    if (v3 == 0) {
        return a2;
    }
    v5 = 0;
    for (;;) {
        if (!(v4 == 0 || v4 == 46)) {
            v9 = ((uint32_t)v5 + v4) * 1025;
            v1 = ((char *)(v1)) + 1;
            v5 = (v9 >> 6) ^ v9;
            v4 = *(uint8_t *)v1;
        } else {
            if ((uint32_t)v5 != 0) {
                v6 = v5 * 9;
                v7 = a2->f0xd0_32;
                a2->f0xd0_32 = v7 + 1;
                *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)v7 << 2) + 16) = ((v6 >> 11) ^ v6) * 0x8001;
            }
            if (v4 != 46) break;
            v1 = ((char *)(v1)) + 1;
            v8 = *(uint8_t *)v1;
            if (v8 == 0) break;
            v4 = v8;
            v5 = 0;
        }
    }
    v10 = (int32_t)a2->f0xd0_32;
    a2->f0x0_64 = (uint64_t)v2;
    a2->f0x8_64 = v10;
    return a2;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1428c1c30.h"
#include "americas/src/sub_story/game/scene/scene_140ec14f0.h"
#include "americas/src/sub_story/game/script/script_1428c1a60.h"

void sub_1428c1c30(struct s_1428c1c30_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v4, v6, v8;
    void *v3, *v5, *v7, *v9;

    v1 = a5;
    v2 = a1->f0x4_32;
    if (v2 >= a1->f0x0_32) {
        return;
    }
    if (a1->f0x14_32 < a1->f0x10_32) {
        if (a1->f0x24_32 < a1->f0x20_32) {
            if (a1->f0x34_32 < a1->f0x30_32) {
                v3 = (void *)a1->f0x8_64;
                a1->f0x4_32 = v2 + 1;
                *(uint32_u *)(v3 + ((uint64_t)v2 << 2)) = a2;
                v4 = a1->f0x14_32;
                v5 = (void *)a1->f0x18_64;
                a1->f0x14_32 = v4 + 1;
                *(uint32_u *)(v5 + ((uint64_t)v4 << 2)) = a3;
                v6 = a1->f0x24_32;
                v7 = (void *)a1->f0x28_64;
                a1->f0x24_32 = v6 + 1;
                *(uint8_t *)(v7 + v6) = a4;
                v8 = a1->f0x34_32;
                v9 = (void *)a1->f0x38_64;
                a1->f0x34_32 = v8 + 1;
                *(uint8_t *)(v9 + v8) = v1;
            }
        }
    }
    return;
}

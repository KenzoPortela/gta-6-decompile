#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2dff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"

void sub_145d2dff0(struct class_1463cd5f0 *a1, void *a2)
{
    struct s_145d2dff0_32 *v1;
    uint64_t v2;
    uint128_t local_228;
    uint8_t local_218[516];

    v1 = (struct s_145d2dff0_32 *)a1->f0x408_64;
    *(uint32_u *)&local_218[512] = 1;
    *(ptr_u *)local_218 = v1;
    v2 = sub_144e4f2a0(v1->f0x9c_32);
    if (v2 != 0) {
        *(uint32_u *)&local_218[512] = 2;
        *(uint64_u *)&local_218[8] = v2;
    }
    local_228 = *(uint128_t *)a2;
    a1->f0x414_32 = (uint8_t)sub_140b8fe90((void *)a1 + 1024, &local_228, 0.65f, 37, 0x40000000, 0x3f800000, 0, 0, 0, 1, 0xbf800000, 0xbf800000, 0, 0xbf800000, 0x3dcccccd, 0xbf800000, local_218) != 0 ? (uint32_t)1 : 11;
    return;
}

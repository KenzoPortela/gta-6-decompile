#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1454165d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/scene/scene_14095c970.h"

struct s_1454165d0_0 *sub_1454165d0(struct s_1454165d0_0 *a1, struct s_1454165d0_1 *a2, uint8_t a3)
{
    struct s_1454165d0_32 *v1;
    void *v2;
    bool v3;
    uint8_t v4;

    *(uint128_u *)a1 = *(uint128_u *)a2;
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)((void *)a2 + 16);
    a1->f0x20_64 = a2->f0x20_64;
    a1->f0x28_64 = a2->f0x28_64;
    a1->f0x30_64 = a2->f0x30_64;
    a1->f0x38_32 = a2->f0x38_32;
    a1->f0x3c_32 = a2->f0x3c_32;
    a1->f0x40_32 = a2->f0x40_32;
    a1->f0x44_8 = a2->f0x44_8;
    a1->f0x45_8 = a2->f0x45_8;
    a1->f0x46_8 = a2->f0x46_8;
    a1->f0x47_8 = a3 != 0 ? (uint32_t)a3 : (uint32_t)a2->f0x47_8;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = a2->f0x50_64;
    a1->f0x58_8 = a2->f0x58_8;
    v1 = (struct s_1454165d0_32 *)a2->f0x60_64;
    a1->f0x60_64 = (uint64_t)v1;
    v2 = (void *)a2->f0x48_64;
    v3 = v2 == NULL;
    v4 = (v1 == NULL) | v3;
    if (v4 == 0) {
        if ((uint8_t)sub_1408f9e50(v1->f0x10_32) != 0) {
            a1->f0x48_64 = VCALL(v2, 1)(v2, v3, v4);
        }
    }
    return a1;
}

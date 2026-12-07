#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0d70.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/scene/scene_14095c970.h"

struct s_140ce0d70_0 *sub_140ce0d70(struct s_140ce0d70_0 *a1, struct s_140ce0d70_1 *a2)
{
    struct s_140ce0d70_32 *v1, *v5;
    void *v2, *v3;
    uint8_t v4;

    *(uint128_u *)a1 = *(uint128_u *)a2;
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)((void *)a2 + 16);
    a1->f0x20_64 = a2->f0x20_64;
    a1->f0x28_64 = a2->f0x28_64;
    a1->f0x30_64 = a2->f0x30_64;
    a1->f0x38_32 = a2->f0x38_32;
    a1->f0x3c_32 = a2->f0x3c_32;
    a1->f0x40_32 = a2->f0x40_32;
    a1->f0x47_8 = a2->f0x47_8;
    a1->f0x45_8 = a2->f0x45_8;
    a1->f0x44_8 = a2->f0x44_8;
    a1->f0x46_8 = a2->f0x46_8;
    a1->f0x58_8 = a2->f0x58_8;
    v1 = (struct s_140ce0d70_32 *)a2->f0x60_64;
    a1->f0x60_64 = (uint64_t)v1;
    v2 = (void *)a1->f0x48_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        a1->f0x48_64 = 0;
        v1 = (struct s_140ce0d70_32 *)a2->f0x60_64;
    }
    v3 = (void *)a2->f0x48_64;
    v4 = (v1 == NULL) | (v3 == NULL);
    if (v4 == 0) {
        if ((uint8_t)sub_1408f9e50(v1->f0x10_32) != 0) {
            a1->f0x48_64 = VCALL(v3, 1)(v3, v4);
            return a1;
        }
    }
    v5 = (struct s_140ce0d70_32 *)a1->f0x60_64;
    if (v5 == NULL) {
        return a1;
    }
    if ((uint8_t)sub_1408f9e50(v5->f0x10_32) != 0) {
        sub_14095c970(a1);
    }
    return a1;
}

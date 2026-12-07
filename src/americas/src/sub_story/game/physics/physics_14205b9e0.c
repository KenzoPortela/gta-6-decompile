#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14205b9e0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"

int8_t sub_14205b9e0(struct s_14205b9e0_0 *a1)
{
    struct s_14205b9e0_32 *v1;
    uint8_t v2;

    v1 = (struct s_14205b9e0_32 *)sub_144dd1230(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!((a1->f0xe8_8 & 1) != 0), 0)) {
        v2 = 0;
    } else {
        if (v1 != NULL) {
            v2 = 1;
            if ((v1->f0x10_8 & 1) != 0) {
                return v2 & 1;
            }
            v1 = (struct s_14205b9e0_32 *)(uint64_t)v2;
        }
        v2 = a1->f0x10_8;
    }
    return v2 & 1;
}

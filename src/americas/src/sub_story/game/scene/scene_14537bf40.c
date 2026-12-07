#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14537bf40.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int8_t sub_14537bf40(uint64_t a1)
{
    struct s_14537bf40_32 *v1;
    uint8_t v2;

    v1 = (struct s_14537bf40_32 *)sub_144dd7540(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        v2 = (v1->f0x8e8_64 != 0) & (v1->f0x11_8 >> 3);
    } else {
        v2 = 0;
    }
    return v2;
}

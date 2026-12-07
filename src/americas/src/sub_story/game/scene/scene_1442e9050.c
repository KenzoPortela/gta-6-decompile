#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1442e9050.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"

int8_t class_1465d62f0__vf4(uint64_t a1, struct s_1442e9050_1 *a2)
{
    struct s_1442e9050_32 *v1;
    uint8_t v2;

    v1 = (struct s_1442e9050_32 *)sub_140a7bac0(a2->f0x90_64);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x64_8 & 1;
    }
    return v2;
}

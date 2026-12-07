#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143d40270.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"

int8_t sub_143d40270(struct s_143d40270_0 *a1, struct s_143d40270_1 *a2)
{
    uint8_t v1;

    v1 = 1;
    if (a1 != NULL && (a1->f0x11_8 & 2) != 0) {
        a2->f0x62_8 = a2->f0x62_8 | 0x80;
        v1 = 0;
    }
    return v1;
}

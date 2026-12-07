#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14509bd70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_14509bdf0.h"
#include "americas/src/sub_story/game/scene/scene_14509be00.h"

void sub_14509bd70(struct s_14509bd70_0 *a1, uint64_t a2, uint64_t a3)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (uint8_t)sub_14509bdf0(a2, (uint32_t)a3);
    if (v1 != 0) {
        v2 = sub_14509be00(a2);
    } else {
        v2 = 0;
    }
    v3 = a1->f0x234_32;
    a1->f0x234_32 = ((-(uint32_t)((uint8_t)((v3 >> 18) & 1) | (uint8_t)v2) ^ v3) & 0x40000) ^ ((v3 & 0xfffdffff) | ((uint32_t)(v1 | (uint8_t)((v3 >> 17) & 1)) << 17));
    return;
}

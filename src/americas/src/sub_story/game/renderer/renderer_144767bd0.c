#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144767bd0.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"

int8_t sub_144767bd0(struct class_146673230 *a1)
{
    uint16_t v1;

    v1 = a1->f0x178_32;
    if ((int8_t)v1 < 0) {
        return sub_1453e5f20(a1, 453);
    }
    if ((v1 >> 8) & 1) {
        return sub_1453e5f20(a1, 452);
    }
    return 1;
}

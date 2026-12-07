#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142054de0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"

void sub_142054de0(struct s_142054de0_0 *a1, void *a2, struct s_142054de0_2 *a3)
{
    uint8_t v1;

    sub_144fc6a50(a1, 0, a2, 1);
    if (a3 != NULL) {
        v1 = *(uint8_t *)(a3->f0x8_64 + 65);
        if (a1->f0x1237a_8 != v1) {
            a1->f0x1237a_8 = v1;
            a1->f0x12523_8 = a1->f0x12523_8 | 0x80;
        }
    }
    sub_144fc69b0(a1, a3, 1, 0);
    a1->f0x1237c_8 = 1;
    a1->f0x12522_8 = a1->f0x12522_8 | 0x40;
    a1->f0x121a4_8 = 1;
    sub_1450a5e80(a1, 0, 0, 0, 255);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fc6950.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"

void sub_144fc6950(struct s_144fc6950_0 *a1, void *a2, struct s_144fc6950_2 *a3, uint8_t a4)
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
    sub_144fc69b0(a1, a3, 1, a4); return;
}

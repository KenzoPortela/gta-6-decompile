#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d517a0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_141db9ba0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

struct class_1463ecb00 *class_1463ecb00::ctor(struct s_140051d40_34 *a2, struct s_140051d40_34 *a3)
{
    this->f0x8_8 = 0;
    this->vt = ((struct class_1463ecb00_vtbl *)((void *)&g_1463ecb00));
    if (a3 == NULL || a2 == NULL) {
        return this;
    }
    if (a3->f0x30_8 == 3 && a2->f0x30_8 == 3) {
        if ((uint8_t)sub_144da28f0(a3->f0x9c_32) != 0) {
            if ((uint8_t)sub_144e23920(a2->f0x9c_32) == 0) {
                this->f0x8_8 = 1;
            }
        }
    }
    return this;
}

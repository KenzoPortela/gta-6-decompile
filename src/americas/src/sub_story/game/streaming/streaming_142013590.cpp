#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142013590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140ec7690.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

struct class_1463ec920 *class_1463ec920::ctor(struct s_140001440_32 *a2, uint32_t a3)
{
    this->f0x8_8 = 0;
    this->vt = ((struct class_1463ec920_vtbl *)((void *)&g_1463ec920));
    if (a2 != NULL) {
        if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0 && a3 + 2000 < *(uint32_u *)&g_14abbef40) {
            this->f0x8_8 = 1;
        }
    }
    return this;
}

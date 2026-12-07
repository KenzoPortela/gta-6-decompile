#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426f0f60.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_1426f0e00.h"

struct class_14621d120 *class_14621d120::vf140()
{
    struct class_14621d120 *v1;
    uint8_t v2;
    uint32_t v3;
    uint32_t local_c;

    v1 = (struct class_14621d120 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = this->f0xc0_8;
        v3 = this->f0xbc_32;
        local_c = this->f0xb8_32;
        ((struct class_14621d120 *)(v1))->ctor(&local_c, v3, v2);
    }
    return v1;
}

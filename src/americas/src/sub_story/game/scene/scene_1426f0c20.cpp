#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426f0c20.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_1426f0970.h"

struct class_14621c820 *class_14621c820::vf140()
{
    struct class_14621c820 *v1;
    uint8_t v2;
    uint32_t local_10;
    uint32_t local_c;

    v1 = (struct class_14621c820 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = this->f0xc0_8;
        local_c = this->f0xbc_32;
        local_10 = this->f0xb8_32;
        ((struct class_14621c820 *)(v1))->ctor(&local_10, &local_c, v2);
    }
    return v1;
}

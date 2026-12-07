#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1426e8b00.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"

struct class_1462121d0 *class_1462121d0::vf1()
{
    struct class_1462121d0 *v1;
    uint8_t v2;
    uint32_t local_c;

    v1 = (struct class_1462121d0 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = this->f0xa4_8;
        local_c = this->f0xa0_32;
        ((struct class_1462121d0 *)(v1))->ctor(&local_c, v2);
    }
    return v1;
}

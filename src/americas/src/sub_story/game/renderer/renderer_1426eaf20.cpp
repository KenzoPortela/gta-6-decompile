#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426eaf20.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426ea300.h"
#include "americas/src/sub_story/game/system/system_145824000.h"

struct class_1462145b0 *class_1462145b0::vf140()
{
    struct class_1462145b0 *v1;
    uint32_t v2;
    uint32_t local_10;
    uint32_t local_c;

    v1 = (struct class_1462145b0 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = this->f0xc0_32;
        local_c = this->f0xbc_32;
        local_10 = this->f0xb8_32;
        ((struct class_1462145b0 *)(v1))->ctor(&local_10, &local_c, v2);
    }
    return v1;
}

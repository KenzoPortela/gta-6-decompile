#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203e7c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int8_t class_146483020::vf4(struct s_14002dec0_36 *a2)
{
    struct s_14203e7c0_32 *v1;
    uint8_t v2;
    struct s_14203e7c0_33 *v3;
    uint32_t v4;

    v1 = (struct s_14203e7c0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14203e7c0_33 *)v1->f0x18_64;
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = v3->f0x48_32;
        }
        v2 = v4 == this->f0x10_32;
    }
    return v2;
}

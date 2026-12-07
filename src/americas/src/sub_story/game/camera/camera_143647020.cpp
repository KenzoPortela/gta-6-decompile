#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143647020.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/camera/camera_1400be6b0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/script/script_143646fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int32_t class_146483b70::vf4(struct s_14002dec0_36 *a2)
{
    struct s_143647020_32 *v1;
    void *v2;
    struct s_143647020_33 *v3;

    v1 = (struct s_143647020_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    if (this->f0x10_32 != 0) {
        v2 = (void *)v1->f0x18_64;
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0xa2e57123)   != 0) {
                v3 = (struct s_143647020_33 *)VCALL(v2, 32)(v2);
                return sub_1400be6b0(((struct class_14633aab0 *)(v3->f0x50_64)), this->f0x10_32);
            }
        }
    }
    return 0;
}

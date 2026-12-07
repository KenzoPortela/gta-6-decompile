#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f2c110.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/system/system_140f2c1b0.h"
#include "americas/src/sub_story/game/system/system_140f2c1c0.h"
#include "americas/src/sub_story/game/system/system_140f2c1d0.h"
#include "americas/src/sub_story/game/control/control_14232c610.h"

void class_1461bed90::vf8(struct class_1463178b0 *a2)
{
    uint32_t v1;
    uint32_t local_24;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    sub_140f2c1c0(local_20);
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_20)   != 0) {
        sub_14232cc60(this);
    } else {
        sub_140f2c1b0(local_1c);
        if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_1c)   != 0) {
            sub_14232cb20(this);
        } else {
            v1 = this->f0xa8_32;
            if (v1 != 0) {
                local_24 = v1;
                if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, &local_24)   != 0) {
                    sub_14232cca0(this);
                }
            }
        }
    }
    sub_140f2c1d0(((struct class_1461b9c20 *)(this)), a2);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141b72450.h"
#include "americas/src/sub_story/game/system/system_141b6d930.h"
#include "americas/src/sub_story/game/camera/camera_144c61980.h"
#include "americas/src/sub_story/game/camera/camera_144e74830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d93e0.h"

void class_1466feb10::vf45()
{
    struct s_144c62b50_0 *v1;
    uint32_t v2;

    v1 = (struct s_144c62b50_0 *)this->f0x8_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144c62b50(v1, 1) != 0) {
            if (this->f0x100_8 == 1) {
                v2 = *(uint32_u *)(*(uint64_u *)(((char *)(sub_144e74830())) + 16) + 136);
                sub_1456d93e0(0, 0, v2, 0, 0);
                this->f0x100_8 = 0;
            }
        }
    }
    return;
}

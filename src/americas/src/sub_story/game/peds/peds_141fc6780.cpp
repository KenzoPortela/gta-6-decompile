#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fc6780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t class_146330ab0::vf28()
{
    struct s_141fc6780_32 *v1;
    struct s_141fc6780_33 *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_141fc6780_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL && v1->f0x30_8 == 3), 0)) {
        v2 = (struct s_141fc6780_33 *)sub_144e63d10(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x223_8 = v2->f0x223_8 | 0x20;
        }
    }
    sub_144ecf9b0();
    return 0;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1411cc9a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/animation/animation_1419c0dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/script/script_1457f8a50.h"

uint64_t class_1465b9cd0::vf8()
{
    uint64_t v1, v2, v3;

    if (this->f0x45_8 != 0) {
        this->f0x45_8 = 0;
    } else if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1451cd980() != 0), 0)) {
            this->vt->vf9(this);
            this->vt->vf5(this);
        }
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if (__builtin_expect(!!((uint8_t)v1 == 0 || v2 != 0), 0)) {
        if ((uint32_t)v3 != 2) {
            sub_1411cca50(this);
            v3 = this->vt->vf2(this);
            if ((uint32_t)v3 == 2) {
                return sub_141484dd0(((struct s_140007f80_0 *)(this)));
            }
        }
    } else if ((uint32_t)v3 != 2) {
        return this->vt->vf9(this);
    }
    return v3;
}

void sub_1411cca50(struct class_1465b9cd0 *a1)
{
    uint8_t local_41;
    uint8_t local_40[16];
    uint8_t local_30[32];

    if (__builtin_expect(!!(a1->f0x30_32 == 1), 0)) {
        *(ptr_u *)local_30 = local_40;
        *(ptr_u *)&local_30[8] = (void *)sub_1457f8a50;
        *(ptr_u *)local_40 = &local_41;
        *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
        local_41 = 0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        *(ptr_u *)&local_40[8] = a1;
        sub_1419c0dc0(((struct class_146647b60 *)(a1->f0x48_64)), ((struct s_140007b80_0 *)(local_30)));
        if (local_41 == 0) {
            a1->f0x30_32 = 2;
        }
    }
    return;
}

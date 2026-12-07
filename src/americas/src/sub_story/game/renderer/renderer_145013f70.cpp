#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145013f70.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd970.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/animation/animation_1456e7ce0.h"

uint64_t class_1465be490::vf8()
{
    uint64_t v1, v2, v4, v6, v7;
    void *v3;
    uint8_t v5;

    if (this->f0x45_8 != 0) {
        this->f0x45_8 = 0;
    } else {
        v1 = (uint64_t)this->vt->vf2;
        if (v1 != (uint64_t)sub_1451cd970) {
            v2 = ((fn_t)v1)(this);
        } else {
            v2 = sub_1451cd970(((struct class_1465be180 *)(this)));
        }
        if ((uint32_t)v2 == 0) {
            if ((uint8_t)sub_1451cd980() != 0) {
                this->vt->vf9(this);
                this->vt->vf5(this);
            }
        }
    }
    v3 = (void *)(uint64_t)this->vt;
    v4 = *(uint64_u *)(((char *)(v3)) + 96);
    if (v4 != (uint64_t)sub_1456e7ce0) {
        v5 = ((uint8_t (*)(FD_ANYARGS))((fn_t)v4))(this);
        v3 = (void *)(uint64_t)this->vt;
    } else {
        v5 = 1;
    }
    v6 = this->f0x58_64;
    v7 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 16))();
    if (v5 == 0 || v6 != 0) {
        if ((uint32_t)v7 != 2) {
            this->sub_14014bac0();
            v7 = this->vt->vf2(this);
            if ((uint32_t)v7 == 2) {
                return sub_141484dd0(((struct s_140007f80_0 *)(this)));
            }
        }
    } else if ((uint32_t)v7 != 2) {
        return this->vt->vf9(this);
    }
    return v7;
}

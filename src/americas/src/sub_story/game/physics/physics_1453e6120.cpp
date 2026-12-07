#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453e6120.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/audio/audio_1407fb6a0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd970.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/animation/animation_1456e7ce0.h"

uint64_t class_1465bf060::vf8()
{
    uint64_t rax;
    uint64_t v1, v3, v4, v5, v6;
    void *v2;

    if (this->f0x45_8 != 0) {
        this->f0x45_8 = 0;
    } else {
        v1 = (uint64_t)this->vt->vf2;
        if (v1 != (uint64_t)sub_1451cd970) {
            rax = ((fn_t)v1)(this);
        } else {
            rax = sub_1451cd970(((struct class_1465be180 *)(this)));
        }
        if ((uint32_t)rax == 0) {
            rax = sub_1451cd980();
            if ((uint8_t)rax != 0) {
                this->vt->vf9(this);
                this->vt->vf5(this,   &rax);
            }
        }
    }
    v2 = (void *)(uint64_t)this->vt;
    v3 = *(uint64_u *)(((char *)(v2)) + 96);
    if (v3 != (uint64_t)sub_1456e7ce0) {
        v4 = ((fn_t)v3)(this);
        v2 = (void *)(uint64_t)this->vt;
    } else {
        v4 = (rax & 0xffffffffffffff00) | 1;
    }
    v5 = *(uint64_u *)(((char *)(v2)) + 16);
    if ((uint8_t)v4 == 0 || this->f0x58_64 != 0) {
        v6 = ((fn_t)v5)(this);
        if ((uint32_t)v6 != 2) {
            sub_1407fbac0(this);
            v6 = this->vt->vf2(this);
            if ((uint32_t)v6 == 2) {
                return sub_141484dd0(((struct s_140007f80_0 *)(this)));
            }
        }
    } else {
        if (v5 != (uint64_t)sub_1451cd970) {
            v6 = ((fn_t)v5)(this);
        } else {
            v6 = sub_1451cd970(((struct class_1465be180 *)(this)));
        }
        if ((uint32_t)v6 != 2) {
            return this->vt->vf9(this);
        }
    }
    return v6;
}

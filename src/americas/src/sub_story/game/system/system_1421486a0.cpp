#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421486a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_140188120.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/peds/peds_142dbe1a0.h"
#include "americas/src/sub_story/game/network/network_144c71b20.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/network/network_1455c2b30.h"

void class_146703e10::sub_1421486a0(struct s_14023cbc0_0 *a2)
{
    struct s_1421486a0_32 *v1;
    uint32_t v2, v3, v4, v6, v10, v11, v12;
    uint8_t v5;
    struct s_1421486a0_34 *v7;
    uint16_t v8;
    uint64_t v9;

    v1 = (struct s_1421486a0_32 *)sub_14503fa20(this);
    if ((*(uint8_t *)(this->f0x8_64 + 344) & 4) != 0) {
        v2 = this->f0x1d4_32;
        if (((uint8_t)v2 & 0x20) != 0) {
            v3 = v2;
        } else {
            this->sub_144c72dd0(a2);
            v3 = this->f0x1d4_32;
        }
        if ((int8_t)v3 >= 0) {
            if (((uint8_t)v3 & 0x40) == 0) {
                return;
            }
            v4 = v3 | 8;
            this->f0x1d4_32 = v4;
            if (this->f0x204_32 != 0) {
                v5 = v4;
            } else {
                v6 = v3 | 0x18;
                this->f0x1d4_32 = v6;
                v5 = v6;
            }
            v7 = (struct s_1421486a0_34 *)sub_1455c2b30(v1->f0x9c_32);
            if (v7 == NULL) {
                v8 = (uint32_t)(uint8_t)sub_140188120(((struct s_140188120_0 *)(this->f0x8_64)), ((struct class_1463cda20 *)(this->f0x48_64))) | 2;
                this->f0x1d0_16 = v8;
                return;
            }
            if ((v5 & 0x10) != 0) {
                v9 = sub_140188120(((struct s_140188120_0 *)(this->f0x8_64)), ((struct class_1463cda20 *)(this->f0x48_64)));
            } else {
                v9 = 0;
            }
            v10 = v7->f0x10_32;
            v11 = v7->f0x38_32;
            v7->f0x10_32 = ((uint32_t)((uint8_t)v10 ^ (uint8_t)v9) & 1) ^ v10;
            v7->f0x38_32 = v11 > 2 ? v11 : 2;
            ((void (*)(FD_ANYARGS))sub_142dbe1a0)(v7, (uint8_t)v11, __noarg);
            if ((uint8_t)sub_140188120(((struct s_140188120_0 *)(this->f0x8_64)), ((struct class_1463cda20 *)(this->f0x48_64))) != 0) {
                v12 = 0xbf800000;
            } else {
                v12 = 0x40800000;
            }
            v7->f0x40_32 = v12;
            v8 = (uint32_t)(uint8_t)sub_140188120(((struct s_140188120_0 *)(this->f0x8_64)), ((struct class_1463cda20 *)(this->f0x48_64))) | 2;
            this->f0x1d0_16 = v8;
            return;
        }
    }
    if (this->f0x204_32 == 0) {
        v8 = 0;
        this->f0x1d0_16 = v8;
        return;
    }
    v8 = (uint32_t)(uint8_t)sub_140188120(((struct s_140188120_0 *)(this->f0x8_64)), ((struct class_1463cda20 *)(this->f0x48_64))) | 2;
    this->f0x1d0_16 = v8;
    return;
}

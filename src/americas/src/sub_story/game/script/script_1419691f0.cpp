#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419691f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140900fb0.h"
#include "americas/src/sub_story/game/script/script_140b497d0.h"

void class_146515830::vf7(uint64_t a2, uint128_t a3)
{
    float v1, v2;
    uint32_t v3, v4;
    uint64_t v5;
    uint32_t local_2c;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf15__purecall)(this, a2, &local_2c)   != 0) {
        v1 = as_f32(local_2c);
        v2 = this->f0xfc_f32;
        if (v1 == v2) {
            return;
        }
        this->f0xfc_f32 = v1;
        this->f0xf0_f32 = v1;
        this->f0xf8_f32 = v1;
        this->f0x8_16 = 257;
        if (((uint32_t (*)(FD_ANYARGS))this->vt->vf18__purecall)(this)   != 0) {
            v3 = 0;
            for (;;) {
                this->vt->vf4__purecall(this, v3, a3);
                v4 = v3 + 1;
                if (v4 < ((uint32_t (*)(FD_ANYARGS))this->vt->vf18__purecall)(this)) {
                    v3 = v4;
                } else {
                    break;
                }
            }
        }
        v5 = this->f0x70_64;
        if (v5 != 0) {
            ((fn_t)v5)(((uint64_t)this + 47) & 0xfffffffffffffff0, this, this->f0x18_64);
        }
    } else {
        this->f0x8_8 = 1;
    }
    if ((uint8_t)sub_1409014c0(((struct class_146514390 *)(this)), 0) == 0) {
        return;
    }
    sub_140901480(((struct class_146514390 *)(this)));
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141985ee0.h"
#include "americas/src/sub_story/game/scene/scene_140638cb0.h"
#include "americas/src/sub_story/game/scene/scene_140638db0.h"
#include "americas/src/sub_story/game/system/system_14074bdc0.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"

__regs_t class_1463f0500::vf7(struct s_141985ee0_1 *a2)
{
    uint64_t v1;
    uint128_t v2;
    int32_t v3;
    uint8_t v4;

    v1 = ((uint64_t (*)(FD_ANYARGS))sub_14074bdc0)(this->f0x8_8, a2,   &v2);
    if (__builtin_expect(!!((int32_t)v1 < 106), 0)) {
        if (__builtin_expect(!!((int32_t)v1 < 103), 0)) {
            v3 = v1 - 68;
            if (!(v3 > 8)) {
                switch ((uint64_t)v3) {
                case 0:
                    break;
                case 1: case 2: case 3: case 5: case 7:
                    return __regs(  (uint64_t)&g_146756f6c,   v2);
                case 4: case 6: case 8:
                    return __tailcall(this->vt->vf8(this));
                default:
                    __unreachable();
                }
            } else {
                if ((uint32_t)v1 != 39 && (uint32_t)v1 != 64) {
                    return __regs(  v1,   v2);
                }
            }
            if ((uint8_t)sub_140638db0(this->f0x60_32, this->f0x64_32, 1) == 0) {
                return __tailcall(this->vt->vf8(this));
            }
            sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 48)), 1);
            return __tailcall(this->vt->vf8(this));
        }
        if ((uint32_t)v1 == 103) {
            v4 = a2->f0x14_8;
            if ((*(uint8_t *)&g_1485688f7 & v4) == 0) {
                return __tailcall(this->vt->vf10(this, a2->f0x10_32));
            }
            v1 = (v1 & 0xffffffffffffff00) | v4;
        }
    } else if ((uint32_t)v1 == 106) {
        v1 = sub_141985fc0(a2->f0x10_32);
        if ((uint8_t)v1 != 0) {
            return __tailcall(this->sub_141985fb0(a2->f0x14_8));
        }
    }
    return __regs(  v1,   v2);
}

void class_1463f0500::sub_141985fb0(uint8_t a2)
{
    if (this->f0x70_8 != a2) {
        this->f0x70_8 = a2;
    }
    return;
}

int8_t sub_141985fc0(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_141985ff0(a1);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = a1 == 0;
    } else {
        v2 = 1;
    }
    return v2;
}

int8_t sub_141985ff0(uint32_t a1)
{
    return (a1 == 0) | (a1 == 0xbd879435);
}

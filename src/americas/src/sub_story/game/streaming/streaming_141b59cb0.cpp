#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b59cb0.h"
#include "americas/src/sub_story/game/system/system_14034b360.h"

uint64_t class_146324a90::sub_141b59cb0(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;

    v1 = a5;
    v2 = this->vt->vf8(this);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = this->vt->vf8(this, a3);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = this->vt->vf8(this, a4);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = this->vt->vf8(this, v1);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = this->vt->vf15(this, a2, a3, 0);
    if ((uint8_t)v2 == 0) {
        v2 = this->vt->vf15(this, a3, a4, 0);
        if ((uint8_t)v2 == 0) {
            v2 = this->vt->vf15(this, a4, v1, 0);
            if ((uint8_t)v2 == 0) {
                return this->vt->vf15(this, v1, a2, 0);
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | 1;
}

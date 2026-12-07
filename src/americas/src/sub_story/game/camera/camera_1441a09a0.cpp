#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1441a09a0.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"

void class_1465b1630::vf11(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    struct s_1441a09a0_32 *v3;
    uint8_t v4;
    void *v5;

    v1 = this->f0x28_64;
    if (v1 == 0) {
        return;
    }
    v2 = this->f0x30_64;
    v3 = (struct s_1441a09a0_32 *)this->f0x20_64;
    v4 = (v3 == NULL) | (v2 == 0);
    if (__builtin_expect(!!(v4 != 0), 0)) {
        return;
    }
    if (this->f0x70_8 == 0) {
        this->f0x60_64 = v1;
        this->f0x68_64 = v2;
    }
    v5 = (void *)v3->f0x0_64;
    if (*(uint8_t *)(this->f0x58_64 + 72) != 1) {
        VTCALL(v5, 10)(v3, v1, v4);
        VCALL(v3, 11)(v3, this->f0x30_64);
    } else {
        VTCALL(v5, 11)(v3, v1, v4);
        VCALL(v3, 10)(v3, this->f0x30_64);
        VCALL(v3, 35)(v3, this->f0x44_32);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x2679ee2f)   == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0xfb71b763)   != 0) {
                v3->f0x3bf_8 = 1;
            }
        } else {
            v3->f0x4a0_8 = v3->f0x4a0_8 | 0x20;
        }
    }
    this->f0x70_8 = 1;
    return;
}

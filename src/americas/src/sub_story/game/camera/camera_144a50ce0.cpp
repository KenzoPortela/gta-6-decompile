#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a50ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"

int32_t class_1466cbc60::vf106()
{
    uint64_t rsi;
    uint32_t v1, v2;
    struct class_1463cbb20 *v3, *v4;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v2 == 5) {
        return v1;
    }
    if ((uint8_t)sub_140c39da0(v2) != 0) {
        return v1;
    }
    v3 = (struct class_1463cbb20 *)this->f0x160_64;
    if (v3 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))v3->vt->vf3)(v3)   != 0) {
            v4 = (struct class_1463cbb20 *)this->f0x160_64;
            if (((uint32_t)v4->f0x10_16 & 0xfffb) != 0 || (v4->f0x804_8 & 0x40) != 0) {
                return v1;
            }
        }
    }
    return 0;
}

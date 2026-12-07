#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1408087c0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"

int32_t sub_1408087c0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint64_t rbp;
    uint32_t v1;

    v1 = a2 & 0x7ffe;
    if (a5 == 0) {
        if (v1 != 0x7ffe) {
            if ((uint8_t)sub_144d9d7a0((uint16_t)a1, a1 >> 16) != 0) goto L_b2;
        }
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((~a4 & 0x7ffe) == 0) {
            return rbp;
        }
        if ((uint8_t)sub_144d9d7a0((uint16_t)a3, a3 >> 16) == 0) {
            return rbp;
        }
    }
    if (v1 == 0x7ffe) {
        rbp = 0;
        return rbp;
    }
L_b2:
    if ((((~a4 & 0x7ffe) != 0) & (uint8_t)sub_144d9d7a0((uint16_t)a1, a1 >> 16)) == 1) {
        rbp = (rbp & 0xffffffffffffff00) | (((uint16_t)a1 == (uint16_t)a3) & (uint8_t)sub_144d9d7a0((uint16_t)a3, a3 >> 16));
        return rbp;
    }
    rbp = 0;
    return rbp;
}

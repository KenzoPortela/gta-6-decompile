#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422db4c0.h"
#include "americas/src/sub_story/game/control/control_14100bc90.h"

void sub_1422db4c0(void *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = (uint32_t)sub_14100beb0(a1);
    if (v1 == 64) {
        return;
    }
    v2 = a1 + v1;
    if (__builtin_expect(!!(a2 > 127), 0)) {
        v3 = 63 - (uint64_t)v1;
        if (__builtin_expect(!!(!(a2 > 2047)), 1)) {
            if (v3 < 2) {
                return;
            }
            *(uint8_t *)v2 = (uint8_t)(a2 >> 6) | 0xc0;
            *(uint8_t *)(v2 + 1) = ((uint8_t)a2 & 0x3f) | 0x80;
            v4 = 2;
        } else {
            if (__builtin_expect(!!(a2 > 0xffff), 0)) {
                if (v3 < 4) {
                    return;
                }
                *(uint32_u *)v2 = insert128(insert128(insert128((uint128_t)(a2 >> 18), (uint8_t)(a2 >> 12) & 0x3f, 8, 8), (uint8_t)(a2 >> 6) & 0x3f, 16, 8), (uint8_t)a2 & 0x3f, 24, 8) | 0x808080f0;
                v4 = 4;
            } else {
                if (v3 < 3) {
                    return;
                }
                *(uint8_t *)v2 = (uint8_t)(a2 >> 12) | 0xe0;
                *(uint8_t *)(v2 + 1) = ((uint8_t)(a2 >> 6) & 0x3f) | 0x80;
                *(uint8_t *)(v2 + 2) = ((uint8_t)a2 & 0x3f) | 0x80;
                v4 = 3;
            }
        }
    } else {
        if (v1 == 63) {
            return;
        }
        *(uint8_t *)v2 = a2;
        v4 = 1;
    }
    *(uint8_t *)(v2 + v4) = 0;
    return;
}

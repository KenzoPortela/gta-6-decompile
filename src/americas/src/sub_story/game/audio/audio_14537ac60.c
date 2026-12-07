#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14537ac60.h"

int32_t sub_14537ac60(struct s_14537ac60_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v4, v5;
    uint16_t v2;
    struct s_14537ac60_0 *v3;

    if (a1 == NULL) {
        rsi = 0;
        return rsi;
    }
    do {
        v1 = VCALL(a1, 1)(a1, 0x44600335);
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v1 != 0) {
            return rsi;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xbbb573dc)   != 0) {
            return rsi;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xd8bdcacd)   != 0) {
            return rsi;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x34a4ca36)   != 0) {
            return rsi;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x534483fc)   != 0) {
            return rsi;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xac146374)   != 0) {
            return rsi;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xca22ebd3)   != 0) {
            return rsi;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xaced43e8)   != 0) {
            return rsi;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x3649c7b5)   != 0) {
            return rsi;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x6b376e64)   != 0) {
            return rsi;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xbd86bd00)   != 0) {
            return rsi;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xbc4d602d)   != 0) {
            return rsi;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xefd3bac7)   != 0) {
            return rsi;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xf82d256c)   != 0) {
            return rsi;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xb07d34b9)   != 0) {
            return rsi;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xe0be74bf)   != 0) {
            return rsi;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x293f40a8)   != 0) {
            return rsi;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xdf4f71d6)   != 0) {
            return rsi;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xb4822c9a)   != 0) {
            return rsi;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xa83bf48)   != 0) {
            return rsi;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x2e275350)   != 0) {
            return rsi;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xb84885d2)   != 0) {
            return rsi;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x7f462aef)   != 0) {
            return rsi;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x2f2edf1a)   == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xe4ca2cd)   == 0) goto L_b27;
        }
        v2 = a1->f0x18_16;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v3 = (struct s_14537ac60_0 *)a1->f0x10_64;
            v4 = (uint32_t)v2 << 3;
            v5 = 0;
            do {
                if ((uint8_t)sub_14537ac60(*(uint64_u *)((void *)v3 + v5))   != 0) {
                    return rsi;
                }
                v5 = v5 + 8;
            } while (v4 != v5);
        }
    L_b27:
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x855e546b)   == 0) {
            rsi = 0;
            return rsi;
        }
        a1 = (struct s_14537ac60_0 *)a1->f0x10_64;
    } while (a1 != NULL);
    rsi = 0;
    return rsi;
}

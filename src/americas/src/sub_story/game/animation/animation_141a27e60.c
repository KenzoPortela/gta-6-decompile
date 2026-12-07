#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141a27e60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_1418d6830.h"
#include "americas/src/sub_story/game/network/network_141ddfaa0.h"
#include "americas/src/sub_story/game/streaming/streaming_143325360.h"
#include "americas/src/sub_story/game/streaming/streaming_1433253f0.h"

void sub_141a27e60(struct s_141a27e60_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    if (a1->f0xec_32 != 5) {
        return;
    }
    if ((uint8_t)sub_141a27ee0(a1) == 0) {
        return;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 18))(a1, 0xa9cc1a47)   == 0), 1)) {
        sub_141a28010(a1, 0); return;
    }
    v1 = a1->f0x16c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x170_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_141a28010(*(uint64_u *)(v2 + v4), a1);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}

int32_t sub_141a27ee0(struct s_141a27ee0_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v5, v6, v7;
    uint32_t v2, v3;
    void *v4;

    v1 = VCALL(a1, 18)(a1, 0x61e068df);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 18))(a1, 0x76529583)   != 0) {
        return v2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 18))(a1, 0xc2ed5a52)   != 0) {
        return v2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 18))(a1, 0xc35da6e)   != 0) {
        return v2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 18))(a1, 0x33535186)   != 0) {
        return v2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 18))(a1, 0x97039a97)   != 0) {
        return v2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 18))(a1, 0xb5ae6c17)   != 0) {
        return v2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 18))(a1, 0x34d4637e)   != 0) {
        return v2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 18))(a1, 0x46ec9cb9)   != 0) {
        return v2;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 18))(a1, 0xa9cc1a47)   == 0), 1)) {
        return 0;
    }
    v3 = a1->f0x16c_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)a1->f0x170_64;
    v5 = (uint64_t)v3 << 3;
    v6 = 0;
    do {
        v7 = sub_141a27ee0(*(uint64_u *)(v4 + v6));
        v2 = v7;
        if ((uint8_t)v7 != 0) {
            return v2;
        }
        v6 = v6 + 8;
    } while (v5 != v6);
    return v2;
}

void sub_141a28010(struct s_141a28010_0 *a1, struct s_141a28010_0 *a2)
{
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 18))(a1, 0x61e068df)   != 0) {
        sub_143325360(a1, sub_14001cef0(a2 == NULL ? (uint64_t)a1 : (uint64_t)a2)); return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 18))(a1, 0x76529583)   != 0) {
        sub_1433253f0(a1, sub_14001cef0(a2 == NULL ? (uint64_t)a1 : (uint64_t)a2)); return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 18))(a1, 0xc2ed5a52)   != 0) {
        sub_143325530(a1, sub_14001cef0(a2 == NULL ? (uint64_t)a1 : (uint64_t)a2)); return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 18))(a1, 0xc35da6e)   != 0) {
        sub_143325690(a1, sub_14001cef0(a2 == NULL ? (uint64_t)a1 : (uint64_t)a2)); return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 18))(a1, 0x33535186)   != 0) {
        sub_143325760(a1, sub_14001cef0(a2 == NULL ? (uint64_t)a1 : (uint64_t)a2)); return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 18))(a1, 0x97039a97)   != 0) {
        sub_1433258c0(a1, sub_14001cef0(a2 == NULL ? (uint64_t)a1 : (uint64_t)a2)); return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 18))(a1, 0xb5ae6c17)   != 0) {
        sub_143325950(a1, sub_14001cef0(a2 == NULL ? (uint64_t)a1 : (uint64_t)a2)); return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 18))(a1, 0x34d4637e)   != 0) {
        sub_141ddfaa0(a1, sub_14001cef0(a2 == NULL ? (uint64_t)a1 : (uint64_t)a2)); return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 18))(a1, 0x46ec9cb9)   == 0) {
        return;
    }
    sub_1418d6830(a1, sub_14001cef0(a2 == NULL ? (uint64_t)a1 : (uint64_t)a2)); return;
}

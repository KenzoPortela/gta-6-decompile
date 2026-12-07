#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efeee0.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/script/script_141df5040.h"
#include "americas/src/sub_story/game/camera/camera_143e571f0.h"

void sub_145efeee0(uint8_t a1)
{
    bool v1;
    uint32_t v2, v3, v8;
    uint128_t v4, v5, v6, v7;

    *(uint32_u *)&g_14a15e080 = 0x3f800000;
    *(uint64_u *)&g_14a15e088 = 0x3f8000003f800000;
    *(uint64_u *)&g_14a15e0b4 = 0x3f8000003f800000;
    *(uint64_u *)((void *)&g_14a15e0b4 + 8) = 0x3f8000003f800000;
    *(uint32_u *)&g_14a15e0c4 = 0x3f800000;
    v1 = a1 != 0;
    if (v1) {
        v2 = 0x3f4ccccd;
    } else {
        v2 = 0x3f666666;
    }
    *(uint32_u *)&g_14a15e0dc = v2;
    if (__builtin_expect(!!(v1), 1)) {
        v3 = 0x3e99999a;
    } else {
        v3 = 0x3f000000;
    }
    *(uint32_u *)&g_14a15e0c8 = v3;
    v4 = a1;
    v5 = v_shl32x4(v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31);
    v6 = v_select32x4(v5, 0x3ecccccd3f19999a, u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd));
    *(uint128_u *)&g_14a15e0cc = v_shuffle32x4(v6, v6, 0, 1, 5, 5);
    *(uint32_u *)&g_14a15e0e0 = 0x3f800000;
    v7 = v_select32x4(v5, 0x3f0000003f333333, 0x3f19999a3f4ccccd);
    *(uint32_u *)&g_14a15e0f8 = v7;
    *(uint64_u *)&g_14a15e0e4 = v7;
    *(uint32_u *)&g_14a15e0ec = 0x3f000000;
    *(uint64_u *)&g_14a15e0f0 = v_select32x4(v5, u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), 0x3f59999a3f000000);
    *(uint32_u *)&g_14a15e0fc = 0x3f800000;
    if (v1) {
        v8 = 0x3f000000;
    } else {
        v8 = 0x3f4ccccd;
    }
    *(uint32_u *)&g_14a15e090 = v8;
    *(v256_u *)&g_14a15e094 = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    return;
}

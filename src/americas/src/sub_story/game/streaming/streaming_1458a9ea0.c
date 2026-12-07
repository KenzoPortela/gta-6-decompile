#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a9ea0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/audio/audio_1400f6450.h"
#include "americas/src/sub_story/game/audio/audio_1400f64e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14104efe0.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/control/control_141bc03b0.h"
#include "americas/src/sub_story/game/task/ai_141d62df0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/audio/audio_144f88c60.h"
#include "americas/src/sub_story/game/audio/audio_144f89a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"
#include "americas/src/sub_story/game/streaming/streaming_1458aa280.h"

void sub_1458a9ea0(void)
{
    sub_1458a9f50(&g_14aa57360, 100.0f);
    sub_1458a9f50(&g_14aa57530, 100.0f);
    sub_144f89a80(&g_14aa57360);
    sub_144f89a80(&g_14aa57530);
    *(v256_u *)&g_14aa57730 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14aa57720 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14aa57700 = v256(0, 0, 0, 0);
    sub_145271bd0(&g_14aa57750, 0x4f5ecee5);
    sub_145271bd0(&g_14aa57788, 0xd39351e6);
    sub_145271bd0(&g_14aa577c0, 0xb181aefb); return;
}

void sub_1458a9f50(struct s_1458a9f50_0 *a1, uint128_t a2)
{
    struct s_1458aa280_0 *v1;
    struct s_1458aa280_0 *v2;
    uint8_t local_128[128];
    uint8_t local_a8[128];

    *(v256_u *)&local_a8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    sub_141bc0a00(&local_a8[80]);
    sub_141bc0910(local_a8);
    v1 = (struct s_1458aa280_0 *)sub_144e7e0f0(sub_144ddb100(0), 0xe4e3aa4e, 227);
    if (v1 != NULL) {
        sub_141bc03b0(v1, local_a8);
    }
    *(v256_u *)&local_128[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    sub_141bc0a00(&local_128[80]);
    sub_141bc0910(local_128);
    v2 = (struct s_1458aa280_0 *)sub_144e7e0f0(sub_144ddb100(0), 0xbc2d0854, 227);
    if (v2 != NULL) {
        sub_141bc03b0(v2, local_128);
    }
    sub_1458aa190(a1, local_a8, local_128, a2);
    a1->f0x1c0_8 = 1;
    sub_1458aa080(local_128);
    sub_1458aa080(local_a8);
    return;
}

void sub_1458aa080(struct s_1458aa080_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;

    a1->f0x74_32 = 0;
    v1 = a1->f0x78_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    a1->f0x64_32 = 0;
    v2 = a1->f0x68_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    a1->f0x54_32 = 0;
    v3 = a1->f0x58_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0x44_32 = 0;
    v4 = a1->f0x48_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x34_32 = 0;
    v5 = a1->f0x38_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x24_32 = 0;
    v6 = a1->f0x28_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x14_32 = 0;
    v7 = a1->f0x18_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v8 = a1->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1458aa190(struct s_1458aa190_0 *a1, struct s_1458aa250_1 *a2, struct s_1458aa250_1 *a3, float a4)
{
    uint32_t v1, v2, v3;

    sub_1458aa250(a1, a2);
    sub_1458aa250((void *)a1 + 128, a3);
    sub_144f89a80(a1);
    a1->f0x1b0_32 = as_u32(a4);
    v1 = a1->f0xe4_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x1a0_32;
    if (v2 >= v1) {
        v3 = v2;
    } else {
        sub_14571fe80((void *)a1 + 416, v1);
        v3 = a1->f0x1a0_32;
    }
    if (a1->f0x1a4_32 < v1 && v3 < v1) {
        sub_14571fe80((void *)a1 + 416, v1);
    }
    a1->f0x1a4_32 = v1;
    memset(a1->f0x1a8_64, 0, (uint64_t)v1 << 2); return;
}

void sub_1458aa250(struct s_141bc0d40_0 *a1, struct s_1458aa250_1 *a2)
{
    sub_141bc0d40(a1, a2->f0x68_64, a2->f0x64_32, a2->f0x58_64, a2->f0x54_32, a2->f0x28_64);
    return;
}

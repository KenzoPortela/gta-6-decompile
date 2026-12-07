#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1458aacb0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141152f70.h"
#include "americas/src/sub_story/game/system/system_1419f4df0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b6c390.h"
#include "americas/src/sub_story/game/network/network_14231eaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14586efe0.h"

int8_t sub_1458aacb0(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    v256_t v5, v6;
    uint8_t local_4c[52];

    if (__builtin_expect(!!((uint8_t)sub_1458aad30() != 0), 0)) {
        if ((uint8_t)sub_144fd22c0() == 0) {
            v1 = 2;
        } else {
            v1 = (uint32_t)sub_141b6c390();
        }
    } else {
        v1 = 2;
    }
    v2 = sub_1458aad50(v1);
    v3 = sub_1458aad40(v1);
    v4 = sub_1458aad70(local_4c, (uint32_t)v2);
    v5 = *(v256_u *)local_4c;
    v6 = *(v256_u *)&local_4c[20];
    *(uint8_t *)&g_14a9438dc = v3;
    *(uint32_u *)&g_14a9438f8 = v2;
    *(v256_u *)&g_14a9439c8 = v5;
    *(v256_u *)&g_14a9439dc = v6;
    return v4;
}

int8_t sub_1458aad30(void)
{
    return sub_140120140();
}

int8_t sub_1458aad40(int32_t a1)
{
    if (a1 != 2) {
        return sub_14231eaf0((uint32_t)a1);
    }
    return 28;
}

int32_t sub_1458aad50(int32_t a1)
{
    struct s_1458aad50_32 *v1;

    if (__builtin_expect(!!(a1 != 2), 0)) {
        v1 = (struct s_1458aad50_32 *)sub_14586f050((uint32_t)a1);
    } else {
        v1 = (struct s_1458aad50_32 *)&g_1461e0430;
    }
    return v1->f0x24_32;
}

int8_t sub_1458aad70(struct s_1458aad70_0 *a1, uint32_t a2)
{
    uint8_t v1;

    sub_1458aadc0(a1, a2);
    v1 = (a2 == 0) | ((a2 & 0xfffffffe) == 4);
    a1->f0x30_32 = v1;
    a1->f0x28_64 = 0x3e8000003e8;
    a1->f0x20_64 = 0x1000186a0;
    return v1;
}

void sub_1458aadc0(void *a1, uint32_t a2)
{
    if ((a2 & 0xfffffffe) == 4) {
        *(v256_u *)a1 = *(v256_u *)&g_1461e0398;
        return;
    }
    *(v256_u *)a1 = *(v256_u *)&g_1461e03b8;
    return;
}

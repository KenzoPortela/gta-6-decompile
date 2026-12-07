#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a3fa0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/system/system_141bb4aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e140.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a4ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1458a3fa0(void *a1)
{
    sub_1458a3fb0(a1); return;
}

void sub_1458a3fb0(void *a1)
{
    sub_1458a3fd0();
    sub_1458a4050(a1);
    sub_141bb4aa0(); return;
}

void sub_1458a3fd0(void)
{
    sub_1458a3fe0(); return;
}

void sub_1458a3fe0(void)
{
    uint16_t v1;
    struct s_1424a4ae0_0 *v2, *v3;
    uint64_t v4, v5;

    v1 = *(uint16_u *)&g_14abbef12;
    v2 = *(ptr_u *)&g_14abbef08;
    if (v1 != 0) {
        v3 = v2;
        v4 = (uint64_t)((uint32_t)v1 << 4) * 9;
        for (;;) {
            sub_1424a4ae0(v3);
            v3 = (void *)v3 + 144;
            v5 = v4 - 144;
            if (v4 == 144) break;
            v4 = v5;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_14abbef08 = 0;
    *(uint32_u *)&g_14abbef10 = 0;
    return;
}

void sub_1458a4050(void *a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_1458a40b0(local_a8);
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(ptr_u *)local_90 = (void *)&g_14abbef08;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    sub_141621a70(local_a8, a1, "zmt", local_90);
    return;
}

void sub_1458a40b0(struct s_1458a40b0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146896e00;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1457eed50.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65040.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/vfx/vfx_141983f90.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/vfx/ExplosionVehicleDamageBuffer.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1457eed50(void *a1)
{
    sub_141b37510(118, &g_1476462c8, 3);
    ((void (*)(FD_ANYARGS))sub_1457eed80)(a1, 200); return;
}

void sub_1457eed80(void *a1)
{
    void *v1;
    uint16_t v2, v4;
    uint32_t v3, v6;
    uint64_t v5, v7;

    if (*(uint16_u *)&g_1499ab9a8 != 0) {
        return;
    }
    sub_1457eee40();
    sub_1457eee80(a1, "zmt", &g_1499ab9a0);
    v1 = (void *)sub_140c65040(0);
    v2 = *(uint16_u *)&g_1499ab9a8;
    if (v2 < 68) {
        v3 = (uint32_t)v2 - 68;
        for (;;) {
            v4 = *(uint16_u *)&g_1499ab9a8;
            if (v4 != *(uint16_u *)&g_1499ab9aa) {
                v5 = v4;
            } else {
                sub_141983f90((uint64_t)v4 + 16, v4);
                v5 = *(uint16_u *)&g_1499ab9a8;
            }
            *(uint16_u *)&g_1499ab9a8 = v5 + 1;
            memcpy(((uint32_t)((uint64_t)(uint16_t)v5 * 3) << 6) + *(uint64_u *)&g_1499ab9a0, v1, 192);
            v6 = v3 + 1;
            if (v3 == -1) break;
            v3 = v6;
        }
    }
    v7 = sub_140c65040(2) + 36;
    *(float_u *)v7 = f32_min_x86(*(float_u *)v7, 6.0f);
    return;
}

void sub_1457eee40(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1499ab9a0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1499ab9a0 = 0;
    *(uint32_u *)&g_1499ab9a8 = 0;
    sub_141983f90(68, 0); return;
}

int8_t sub_1457eee80(void *a1, void *a2, uint64_t a3)
{
    uint8_t local_b8[9];
    uint8_t local_a0[127];

    sub_1457eeee0(local_b8);
    *(uint8_t *)&local_b8[8] = *(uint8_t *)&local_b8[8] | 1;
    *(uint64_u *)local_a0 = a3;
    *(uint64_u *)&local_a0[8] = 0;
    *(uint32_u *)&local_a0[120] = 0;
    *(uint32_u *)&local_a0[123] = 0;
    return sub_141621a70(local_b8, a1, a2, local_a0);
}

void sub_1457eeee0(struct s_1457eeee0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_1468a9f98;
    return;
}

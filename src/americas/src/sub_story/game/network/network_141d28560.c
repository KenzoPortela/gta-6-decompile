#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d28560.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140048260.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145a61190.h"
#include "americas/src/sub_story/game/network/network_145abd2e0.h"

void sub_141d28560(void)
{
    uint16_t v1;
    uint64_t v2, v7, v8, v9;
    uint32_t v3, v5, v6;
    struct s_141d28560_32 *v4;
    struct s_141d28560_33 *v10;

    sub_145a61230();
    v1 = *(uint16_u *)&g_14a9e88e0;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = *(uint32_u *)&g_14a9e88f8;
    do {
        v4 = *(ptr_u *)(*(uint64_u *)&g_14a9e88d8 + (v2 << 3));
        v5 = v4->f0x8_32;
        if (v3 == 0) {
            sub_145abd2e0();
            v3 = *(uint32_u *)&g_14a9e88f8;
        }
        v6 = *(uint32_u *)&g_14a9e8900 + 1;
        *(uint32_u *)&g_14a9e8900 = v6;
        if (v6 == v3 && *(uint8_t *)&g_14a9e8907 != 0) {
            v7 = sub_1400f6200(v3);
            sub_141d28630((uint32_t)v7);
            v3 = *(uint32_u *)&g_14a9e88f8;
        }
        v8 = *(uint64_u *)&g_14a9e88f0 + ((uint64_t)(v5 % v3) << 3);
        v9 = *(uint64_u *)v8;
        v10 = (struct s_141d28560_33 *)sub_144f97130(24);
        if (v10 != NULL) {
            v10->f0x0_32 = v5;
            v10->f0x8_64 = (uint64_t)v4;
            v10->f0x10_64 = v9;
        }
        v2 = v2 + 1;
        *(ptr_u *)v8 = v10;
    } while (v1 != v2);
    return;
}

void sub_141d28630(uint32_t a1)
{
    uint64_t v1, v5;
    void *v2, *v4, *v8;
    uint32_t v3;
    struct s_141d28630_32 *v6, *v7;

    v1 = (uint64_t)a1 << 3;
    v2 = (void *)sub_144f97130((int32_t)a1 > -1 ? v1 : 0xffffffffffffffff);
    memset(v2, 0, v1);
    v3 = *(uint32_u *)&g_14a9e88f8;
    v4 = *(ptr_u *)&g_14a9e88f0;
    if (v3 != 0) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + (v5 << 3));
            while (v6 != NULL) {
                v7 = (struct s_141d28630_32 *)v6->f0x10_64;
                v8 = v2 + ((uint64_t)(v6->f0x0_32 % a1) << 3);
                v6->f0x10_64 = *(uint64_u *)v8;
                *(ptr_u *)v8 = v6;
                v6 = v7;
            }
            v5 = v5 + 1;
        } while (v5 != v3);
    }
    *(uint32_u *)&g_14a9e88f8 = a1;
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_14a9e88f0 = v2;
    return;
}

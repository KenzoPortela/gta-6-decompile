#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d67c40.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/camera/camera_1411c5d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_145b4b620.h"

void *sub_141d67c40(void *a1)
{
    uint32_t v1, v3, v8, v9, v11;
    uint64_t v2, v4, v10;
    void *v5;
    struct s_141d67c40_32 *v6, *v7;

    v1 = *(uint32_u *)&g_1480128e8;
    if (v1 == 0) {
        sub_145b4b620();
        v2 = *(uint32_u *)&g_1480128e8;
    } else {
        v2 = v1;
    }
    v3 = *(uint32_u *)a1;
    v4 = v3 % (uint32_t)v2;
    v5 = *(ptr_u *)&g_1480128e0;
    v6 = *(ptr_u *)(v5 + (v4 << 3));
    v7 = v6;
    while (v7 != NULL) {
        if (v3 == v7->f0x0_32) {
            return (void *)v7 + 8;
        }
        v7 = (struct s_141d67c40_32 *)v7->f0x10_64;
    }
    v8 = *(uint32_u *)&g_1480128f0 + 1;
    *(uint32_u *)&g_1480128f0 = v8;
    if (v8 == (uint32_t)v2) {
        if (*(uint8_t *)&g_1480128f7 == 0) {
            v9 = v3;
        } else {
            v10 = sub_1400f6200(v2);
            sub_141d67d10((uint32_t)v10);
            v11 = *(uint32_u *)a1;
            v4 = v11 % *(uint32_u *)&g_1480128e8;
            v5 = *(ptr_u *)&g_1480128e0;
            v9 = v11;
        }
        v6 = *(ptr_u *)(v5 + (v4 << 3));
    } else {
        v9 = v3;
    }
    v7 = (struct s_141d67c40_32 *)sub_144f97130(24);
    if (v7 != NULL) {
        v7->f0x0_32 = v9;
        v7->f0x8_64 = 0;
        v7->f0x10_64 = (uint64_t)v6;
    }
    *(ptr_u *)(v5 + (v4 << 3)) = v7;
    return (void *)v7 + 8;
}

void sub_141d67d10(uint32_t a1)
{
    uint64_t v1, v5;
    void *v2, *v4, *v8;
    uint32_t v3;
    struct s_141d67d10_32 *v6, *v7;

    v1 = (uint64_t)a1 << 3;
    v2 = (void *)sub_144f97130((int32_t)a1 > -1 ? v1 : 0xffffffffffffffff);
    memset(v2, 0, v1);
    v3 = *(uint32_u *)&g_1480128e8;
    v4 = *(ptr_u *)&g_1480128e0;
    if (v3 != 0) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + (v5 << 3));
            while (v6 != NULL) {
                v7 = (struct s_141d67d10_32 *)v6->f0x10_64;
                v8 = v2 + ((uint64_t)(v6->f0x0_32 % a1) << 3);
                v6->f0x10_64 = *(uint64_u *)v8;
                *(ptr_u *)v8 = v6;
                v6 = v7;
            }
            v5 = v5 + 1;
        } while (v5 != v3);
    }
    *(uint32_u *)&g_1480128e8 = a1;
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_1480128e0 = v2;
    return;
}

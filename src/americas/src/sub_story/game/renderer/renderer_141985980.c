#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141985980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/peds/peds_141089da0.h"
#include "americas/src/sub_story/game/renderer/renderer_141985c00.h"
#include "americas/src/sub_story/game/renderer/renderer_141985c90.h"
#include "americas/src/sub_story/game/vfx/vfx_141985e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_145584b30.h"

void sub_141985980(void *a1, struct s_141985990_1 *a2)
{
    sub_141985990(a1 + 32, a2); return;
}

void sub_141985990(struct s_141985990_0 *a1, struct s_141985990_1 *a2)
{
    uint32_t v1, v3, v4, v7;
    void *v2;
    uint64_t v5, v6;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + 64;
    if (a1->f0x48_16 != 0) {
        v3 = v1;
    } else {
        sub_141985c00(v2, (void *)a1 + 8, v1);
        a1->f0x89_8 = 1;
        v4 = a2->f0x4_32;
        if (v4 == 0) {
            return;
        }
        v3 = v4;
    }
    v5 = (uint64_t)v3 << 2;
    v6 = 0;
    do {
        v7 = *(uint32_u *)((void *)a2 + v6 + 8);
        sub_141985a70(v2, v7);
        sub_141985a10(a1, v7);
        v6 = v6 + 4;
    } while (v5 != v6);
    return;
}

void sub_141985a10(struct s_141985a10_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_141985a10_32 *v2;
    uint32_t local_8;
    uint32_t local_4;

    local_8 = a2;
    v1 = a1->f0x78_32;
    if (v1 != 0) {
        v2 = *(ptr_u *)(a1->f0x70_64 + ((uint64_t)(a2 % v1) << 3));
        for (; v2 != NULL; v2 = v2->f0x8_64) {
            if (v2->f0x0_32 == a2) {
                v2->f0x4_32 = v2->f0x4_32 + 1;
                return;
            }
        }
    }
    local_4 = 1;
    sub_141985b20((void *)a1 + 112, &local_8, &local_4);
    return;
}

struct s_141985a70_0 *sub_141985a70(struct s_141985a70_0 *a1, uint64_t a2)
{
    struct s_141985c90_0 *v1;
    uint64_t v2, v5, v6, v7, v8;
    void *v3;
    uint16_t v4;

    v1 = *(ptr_u *)&g_14ab7f658;
    if (v1 == NULL) {
        return a1;
    }
    v2 = a1->f0x10_64;
    if (v2 == 0) {
        return a1;
    }
    v3 = (void *)a1->f0x0_64;
    v4 = a1->f0x8_16;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 2;
        v6 = 0;
        do {
            if (*(uint32_u *)(v3 + v6) == (uint32_t)a2) {
                return a1;
            }
            v6 = v6 + 4;
        } while (v5 != v6);
    }
    if (v4 == a1->f0xa_16) {
        sub_141985e70(a1, (uint64_t)v4 + 16, v4);
        v7 = a1->f0x8_16;
        a2 = (uint32_t)a2;
        v3 = (void *)a1->f0x0_64;
        v8 = v7;
        v2 = a1->f0x10_64;
    } else {
        v7 = v4;
        v8 = v4;
    }
    a1->f0x8_16 = (uint32_t)v7 + 1;
    *(uint32_u *)(v3 + (v8 << 2)) = a2;
    return sub_141985c90(v1, a2, v2);
}

void sub_141985b20(struct s_141985b20_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v6, v8;
    uint8_t v3;
    int32_t v4;
    uint64_t v5, v7, v9, v10;
    struct s_141985b20_32 *v11;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
        v3 = a1->f0x17_8 == 0;
    } else {
        v4 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v4;
        a1->f0x0_64 = sub_144f97130(v4 > -1 ? (uint64_t)(uint32_t)v4 << 3 : 0xffffffffffffffff);
        if (v4 != 0) {
            v5 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v5 << 3)) = 0;
                v5 = v5 + 1;
            } while ((uint32_t)v4 != v5);
        }
        a1->f0x17_8 = 1;
        v2 = v4;
        v3 = 0;
    }
    v6 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v6;
    if (v6 == v2 && v3 == 0) {
        v7 = sub_1400f6200(v2);
        sub_145584b30(a1, (uint32_t)v7);
        v2 = a1->f0x8_32;
    }
    v8 = *(uint32_u *)a2;
    v9 = a1->f0x0_64 + ((uint64_t)(v8 % v2) << 3);
    v10 = *(uint64_u *)v9;
    v11 = (struct s_141985b20_32 *)sub_144f97130(16);
    if (v11 != NULL) {
        v11->f0x0_32 = v8;
        v11->f0x4_32 = *(uint32_u *)a3;
        v11->f0x8_64 = v10;
    }
    *(ptr_u *)v9 = v11;
    return;
}

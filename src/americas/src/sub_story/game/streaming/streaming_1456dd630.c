#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dd630.h"
#include "americas/src/sub_story/game/audio/audio_14000d780.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194bd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14504d8b0.h"
#include "americas/src/sub_story/game/vfx/vfx_145403670.h"

struct s_1456dd630_0 *sub_1456dd630(struct s_1456dd630_0 *a1, struct s_1456dd730_1 *a2)
{
    uint64_t v1;

    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        v1 = a1->f0x8_64;
        sub_1456dd690(v1 != 1 ? v1 + (uint64_t)a1 + 8 : 0);
        sub_14504d8b0((void *)a1 + 8);
        a1->f0x0_32 = 0;
        sub_1456dd730(a1, a2);
    }
    return a1;
}

void sub_1456dd690(uint64_t a1)
{
    uint64_t v1, v5;
    int32_t v2;
    struct s_1456dd690_32 *v3, *v4;
    uint32_t v6;
    void *v7;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return;
    }
    v1 = *(uint64_u *)&g_149e4ff18;
    if (((v1 <= a1) & (v1 != 0) & (v1 + 0x1000000 > a1)) == 0) {
        sub_144d9c130(a1); return;
    }
    v2 = *(uint32_u *)&g_149e4ff10;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_149e4ff08;
    v4 = v3;
    v5 = ((uint64_t)(uint32_t)v2 << 3) + ((uint64_t)(uint32_t)v2 << 4);
    do {
        if (v4->f0x0_64 == a1) {
            v4->f0x10_8 = 0;
            break;
        }
        v4 = (void *)v4 + 24;
        v5 = v5 - 24;
    } while (v5 != 0);
    if (v2 >= 1) {
        v6 = v2 - 1;
        v7 = (void *)v3 + (uint64_t)v6 * 24;
        if (*(uint64_u *)v7 == a1) {
            *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v7 + 8);
            *(uint32_u *)&g_149e4ff10 = v6;
        }
    }
    return;
}

void sub_1456dd730(struct s_1456dd730_0 *a1, struct s_1456dd730_1 *a2)
{
    uint64_t v1, v2, v3, v4;

    v1 = a2->f0x0_64;
    if (__builtin_expect(!!((((uint32_t)v1 != 0) | ((uint32_t)(v1 >> 32) == 0)) == 0), 0)) {
        sub_1402a7e40(a1, (uint32_t)(v1 >> 32));
        v2 = a1->f0x8_64;
        v3 = a2->f0x8_64;
        memcpy(v2 == 1 ? 0 : v2 + (uint64_t)a1 + 8, v3 == 1 ? 0 : v3 + (uint64_t)a2 + 8, (uint64_t)a2->f0x4_32 << 4);
        v4 = a2->f0x0_64;
    } else {
        v4 = v1;
    }
    a1->f0x0_64 = v4;
    a2->f0x0_64 = 0;
    sub_1456dd7c0((void *)a1 + 8, (void *)a2 + 8);
    a2->f0x0_32 = 0;
    return;
}

void *sub_1456dd7c0(void *a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    sub_1456dd690(v1 != 1 ? v1 + (uint64_t)a1 : 0);
    sub_14504d8b0(a1);
    sub_145403670(a1, a2);
    sub_14504d8b0(a2);
    return a1;
}

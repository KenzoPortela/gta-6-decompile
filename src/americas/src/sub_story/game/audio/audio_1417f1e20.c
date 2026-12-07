#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1417f1e20.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/system/system_140a049b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2e6c0.h"
#include "americas/src/sub_story/game/peds/peds_140de1f70.h"
#include "americas/src/sub_story/game/audio/audio_144e62f00.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"

void sub_1417f1e20(void *a1)
{
    struct s_1417f1e20_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (__builtin_expect(!!(v2 <= v3 && v2 + 0x1fffff >= v3), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0), 0)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_8;
            v1 = *(ptr_u *)a1;
        }
    }
    sub_1417f1ea0(v3 + 8, v1->f0x8_32, v1->f0x10_32, v1->f0x18_32);
    return;
}

void sub_1417f1ea0(struct s_1417f1ea0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct class_1463ce850 *v1;
    uint64_t v2, v3, v4;
    struct s_140a04a90_1 *v5;
    struct class_1463ce850 *v6;
    struct s_1417f1ea0_33 *v7;
    struct s_1417f1ea0_34 *v8;

    v1 = *(ptr_u *)&g_14a9b1b48;
    v2 = sub_144e62f40(*(uint64_u *)(a1->f0x18_64 + 16));
    v3 = a3;
    v4 = a4;
    v5 = (struct s_140a04a90_1 *)v1->vt->vf20(v1, v3, v4, v2);
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        v6 = *(ptr_u *)&g_14a9b1b48;
        v5 = (struct s_140a04a90_1 *)v6->vt->vf19(v6, v3, v4);
    }
    v7 = (struct s_1417f1ea0_33 *)a1->f0x8_64;
    if (__builtin_expect(!!(a1->f0x20_8 != 1), 1)) {
        sub_1453de320((void *)v7 + (uint64_t)v7->f0x648_32 * 48 + 1616, a2, v5); return;
    }
    v8 = (struct s_1417f1ea0_34 *)VCALL(v7, 1)(v7);
    if (v8 == NULL) {
        return;
    }
    sub_140a049b0(v8->f0x10_64, a2, v5); return;
}

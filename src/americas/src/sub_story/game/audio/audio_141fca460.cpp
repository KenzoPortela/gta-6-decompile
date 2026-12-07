#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fca460.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400091b0.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_1401ad1e0.h"
#include "americas/src/sub_story/game/system/system_140327e00.h"
#include "americas/src/sub_story/game/audio/audio_140327f00.h"
#include "americas/src/sub_story/game/audio/audio_140327f80.h"
#include "americas/src/sub_story/game/system/system_1403280a0.h"
#include "americas/src/sub_story/game/animation/animation_1407d3650.h"
#include "americas/src/sub_story/game/physics/physics_144e74b90.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6a10.h"

void sub_141fca460(struct class_14633ba20 *a1, struct s_1403280a0_0 *a2, uint32_t a3)
{
    struct s_141fca460_32 *v1;
    struct s_1451e6a10_0 *v2, *v5;
    uint8_t v3, v6;
    struct s_140327f80_0 *v4;
    struct class_14667abc0 *v7;
    struct class_14667aad0 *v8;
    uint32_t v9;
    uint64_t v10;
    uint8_t local_30;

    v1 = (struct s_141fca460_32 *)a1->f0x8_64;
    v2 = (struct s_1451e6a10_0 *)a1->f0x18_64;
    v3 = *(uint8_t *)(((char *)((void *)v2)) + *(uint8_t *)&g_14ab7f600 + 192);
    if (v3 != 255) {
        v4 = ((struct class_14667ab40 *)(*(ptr_u *)(((char *)((void *)v2)) + ((uint64_t)v3 << 3) + 16)));
        if (v4 != NULL) {
            sub_140327f80(v4, a2);
            v5 = (struct s_1451e6a10_0 *)a1->f0x18_64;
            v6 = *(uint8_t *)(((char *)((void *)v5)) + *(uint8_t *)&g_14a95df40 + 192);
            if (v6 == 255) goto L_b5;
            v7 = ((struct class_14667abc0 *)(*(ptr_u *)(((char *)((void *)v5)) + ((uint64_t)v6 << 3) + 16)));
            if (v7 == NULL) goto L_b5;
            class_14667abc0__vf9(v7);
            goto L_b5;
        }
    }
    v8 = (struct class_14667aad0 *)sub_141fca550();
    ((struct class_14667aad0 *)(v8))->ctor(((void *)(a1->f0x18_64)), a2);
    sub_1451e6a10(((struct s_140052c00_32 *)(a1->f0x18_64)), v8);
L_b5:
    if ((uint8_t)a3 == 0) {
        return;
    }
    local_30 = 0;
    v9 = v1->f0x190_32;
    if (v9 == 0) {
        return;
    }
    v10 = 0;
    do {
        if ((*(uint8_t *)(((char *)((void *)v1)) + (v10 << 2) + 445) & 0x10) != 0) {
            sub_144e74b90(((void *)(*(uint64_u *)(((char *)((void *)v1)) + (v10 << 3) + 160))), (__clobbered_rdx & 0xffffffffffffff00) | 12, (__clobbered_r8 & 0xffffffffffffff00) | 255);
        }
        v10 = v10 + 1;
    } while (v9 != v10);
    return;
}

void *sub_141fca550(void)
{
    void *v1;

    v1 = (void *)sub_144e96700(((struct s_141035750_0 *)(&g_149e4eae0)));
    if (v1 == NULL) {
        return sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 128, 16);
    }
    return v1;
}

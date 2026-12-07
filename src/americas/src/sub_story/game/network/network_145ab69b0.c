#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab69b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/scene/scene_140263850.h"
#include "americas/src/sub_story/game/weapons/weapons_1415093c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void sub_145ab69b0(struct s_145ab69b0_0 *a1)
{
    uint32_t v1, v6, v7;
    uint64_t v2, v3;
    void *v4;
    struct s_145ab69b0_32 *v5;
    struct s_145ab69b0_33 *v8;

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (void *)((((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    v8 = (struct s_145ab69b0_33 *)sub_145ab6a60(v4, v2);
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        return;
    }
    v8->f0xa4_32 = a1->f0x0_32;
    sub_1415093c0(v8, 0x839504cb, a1->f0x4_32, 0); return;
}

uint64_t sub_145ab6a60(void *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2;
    struct s_1404cc440_0 *v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(ptr_u *)a1;
    if (((uint8_t)a2 & 6) != 0) {
        v2 = VTCALL(v1, 44)(a1);
    } else {
        v2 = VTCALL(v1, 45)(a1, 1);
    }
    if (v2 != 0) {
        v3 = (struct s_1404cc440_0 *)VCALL(v2, 44)(v2);
        if (__builtin_expect(!!(((uint8_t)a2 & 2) != 0), 0)) {
            return sub_144dd9c70(v3, 0x3e34681f);
        }
        return sub_1452cd000(v3, 0x3e34681f);
    }
    return 0;
}

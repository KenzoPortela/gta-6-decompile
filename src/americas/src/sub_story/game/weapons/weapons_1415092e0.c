#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1415092e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/scene/scene_140263850.h"
#include "americas/src/sub_story/game/weapons/weapons_1415093c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void sub_1415092e0(struct s_1415092e0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2, v12;
    struct s_1415092e0_32 *v3;
    void *v8, *v9, *v10;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    struct s_1415093c0_0 *v14;

    v1 = a1->f0xc_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != v1 >> 22) {
        return;
    }
    v6 = v3->f0x30_32;
    v7 = v4 & v6;
    if (v7 != v6) {
        return;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = v8 + (uint32_t)v2 * v3->f0x8_32;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x10_32;
    if ((v11 & 6) != 0) {
        v12 = VTCALL(v10, 44)(v9, v3, v7, v5);
    } else {
        v12 = VTCALL(v10, 45)(v9, 1, v7, v5);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if ((v11 & 2) != 0) {
        v14 = (struct s_1415093c0_0 *)sub_144dd9c70(v13, 0x3e34681f);
    } else {
        v14 = (struct s_1415093c0_0 *)sub_1452cd000(v13, 0x3e34681f);
    }
    if (v14 != NULL) {
        sub_1415093c0(v14, a1->f0x0_32, a1->f0x4_32, a1->f0x8_32); return;
    }
    return;
}

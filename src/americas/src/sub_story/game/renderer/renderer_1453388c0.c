#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1453388c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"
#include "americas/src/sub_story/game/renderer/renderer_145338800.h"
#include "americas/src/sub_story/game/renderer/renderer_145338a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145338aa0.h"

uint64_t sub_1453388c0(struct class_1467149b0 *a1)
{
    uint64_t v1, v4, v10;
    struct s_1453388c0_32 *v2;
    uint32_t v3, v7, v8, v9, v13, v14;
    struct s_145338a50_0 *v5;
    struct s_1453388c0_33 *v6;
    struct s_145338a50_0 *v11;
    struct s_1453388c0_34 *v12;

    v1 = (uint64_t)a1->vt->vf147__purecall;
    if (v1 == (uint64_t)class_1462748a0__vf147) {
        v2 = (struct s_1453388c0_32 *)&g_1477b6d28;
    } else if (v1 != (uint64_t)class_14626b050__vf147) {
        v2 = (struct s_1453388c0_32 *)((fn_t)v1)(a1);
    } else {
        v2 = (struct s_1453388c0_32 *)&g_1477b3968;
    }
    if (!(v2->f0x28_f32 >= 0.0f)) {
        return (uint64_t)v2;
    }
    v3 = a1->f0xf4_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (struct s_145338a50_0 *)((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0);
        }
    }
    v9 = a1->f0xf0_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 == 0x1ffff) {
        v11 = NULL;
    } else {
        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
        if (v12 == NULL) {
            v11 = NULL;
        } else {
            v13 = v12->f0x30_32;
            v14 = *(uint32_u *)(v12->f0x28_64 + (v10 << 2));
            v11 = (struct s_145338a50_0 *)((((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12->f0x8_32 * (uint32_t)v10 + v12->f0x0_64 : 0);
        }
    }
    v2 = (struct s_1453388c0_32 *)sub_14060d3d0(v11, v5);
    if ((uint8_t)(uint64_t)v2 == 0) {
        v2 = (struct s_1453388c0_32 *)a1->vt->vf147__purecall(a1, 0.0);
    }
    return (uint64_t)v2;
}

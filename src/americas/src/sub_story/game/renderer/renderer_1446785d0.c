#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1446785d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/physics/physics_144678760.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"

void sub_1446785d0(struct s_1446785d0_0 *a1)
{
    struct s_1446785d0_32 *v1;
    uint32_t v2, v4;
    struct s_1446785d0_33 *v3;
    uint64_t v5;
    struct s_1400b25e0_0 *v6;

    if (a1 == NULL) {
        return;
    }
    sub_144678650(a1);
    v1 = (struct s_1446785d0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1446785d0_33 *)sub_144e371c0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x62_8 = 1;
        v4 = v1->f0x9c_32;
    }
    v5 = sub_144e6ea40(v4);
    if (v5 != 0) {
        v6 = (struct s_1400b25e0_0 *)sub_144e6e9f0(v5);
        sub_1400b25e0(v6, 0xab6645aa);
        sub_1400b25e0(v6, 0x61707fa6); return;
    }
    return;
}

void sub_144678650(struct s_144678650_0 *a1)
{
    struct s_144678650_32 *v1;
    uint32_t v2, v6, v7, v8, v10;
    uint64_t v3, v4, v9;
    struct s_144678650_34 *v5;
    uint8_t local_58[28];
    uint8_t local_38[32];

    v1 = (struct s_144678650_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144fb28c0(v1->f0x9c_32) == 0) {
        return;
    }
    v2 = *(uint32_u *)(sub_145311de0(a1) + 72);
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0;
        }
    }
    v8 = *(uint32_u *)(sub_145311de0(a1) + 72);
    v9 = sub_144f200a0(v8);
    v10 = a1->f0x944_32;
    *(ptr_u *)local_58 = v1;
    *(uint64_u *)&local_58[8] = v4;
    *(uint64_u *)&local_58[16] = v9;
    *(ptr_u *)local_38 = local_58;
    *(ptr_u *)&local_38[8] = (void *)sub_144678760;
    *(ptr_u *)&local_38[16] = (void *)sub_1403a85f0;
    *(uint32_u *)&local_58[24] = v10;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_38);
    return;
}

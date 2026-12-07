#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14433df10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/peds/peds_140b78e60.h"
#include "americas/src/sub_story/game/camera/camera_142533f50.h"
#include "americas/src/sub_story/game/network/network_1440eac60.h"
#include "americas/src/sub_story/game/scene/scene_14433e050.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_14433df10(struct s_14433df10_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_1440eac60_0 *v1;
    struct s_14433df10_32 *v2;
    uint64_t v3;
    uint32_t v4, v5, v6, v7, v8;
    void *v9;
    struct s_14433df10_33 *v10;
    uint8_t local_48[6];
    uint8_t local_40[32];

    v1 = (struct s_1440eac60_0 *)sub_1405295a0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    *(uint64_u *)&local_40[8] = 0;
    *(uint8_t *)&local_40[16] = 1;
    *(uint8_t *)local_40 = 0;
    sub_1440eac60(v1, local_40);
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v2->f0x0_64;
    v4 = v2->f0x8_32;
    v5 = (uint32_t)(((uint64_t)a1 - v3) / v4) & 0x1ffff;
    v6 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2));
    v7 = (v6 & 0xfffe0000) | v5;
    if (a3 == 0) {
        if (v7 == 0x1ffff || v6 > 0x7ffffff) {
            return;
        }
        v8 = v2->f0x30_32;
        if ((v6 & v8) == v8 && v3 != 0) {
            v9 = (void *)(v3 + v5 * v4);
            v10 = (struct s_14433df10_33 *)sub_144fa1860(*(uint32_u *)(v9 + 156));
            if (v10 != NULL) {
                v10->f0xe40_64 = (v10->f0xe40_64 & 0xffffdfffffffffff) | ((uint64_t)a2 << 45);
            }
            sub_140b78e60(v9, 1, ((uint64_t)v8 & 0xffffffffffff0000) | 0xffff); return;
        }
    } else {
        *(uint32_u *)local_48 = v7;
        *(ptr_u *)local_40 = local_48;
        *(ptr_u *)&local_40[8] = (void *)sub_14433e050;
        *(uint8_t *)&local_48[4] = a2;
        *(uint8_t *)&local_48[5] = 0;
        *(ptr_u *)&local_40[16] = (void *)sub_142535800;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_40);
    }
    return;
}

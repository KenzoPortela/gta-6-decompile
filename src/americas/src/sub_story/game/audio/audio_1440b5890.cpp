#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440b5890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_1426f0e00.h"

void sub_1440b5890(struct s_1440b5890_0 *a1, void *a2, void *a3)
{
    struct class_14621d120 *v1;
    uint64_t v2, v3, v4, v7;
    struct s_1440b5890_32 *v5;
    uint32_t v6, v8, v10;
    struct s_1440b5890_33 *v9;
    uint32_t local_24;

    v1 = (struct class_14621d120 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        v3 = *(uint64_u *)a3;
        if (v3 == 0) {
            v4 = 0x1ffff;
        } else {
            v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
        }
        v7 = *(uint64_u *)a2;
        if (v7 == 0) {
            v8 = 0x1ffff;
        } else {
            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v10 = (uint32_t)((v7 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
        }
        local_24 = v8;
        ((struct class_14621d120 *)(v1))->ctor(&local_24, v4, 0);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

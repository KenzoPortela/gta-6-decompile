#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141faef20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144fe8850.h"

void sub_141faef20(struct s_141faef20_0 *a1)
{
    struct s_141faef20_32 *v1;
    uint32_t v2, v10, v11, v12;
    struct s_141faef20_33 *v3;
    struct s_144f02e30_0 *v4;
    void *v5, *v9;
    struct s_141faef20_34 *v6;
    uint64_t v7, v8;
    uint8_t local_e0[192];

    v1 = (struct s_141faef20_32 *)a1->f0x268_64;
    if (v1 == NULL) {
        return;
    }
    if (*(uint32_u *)&g_14abbef40 - a1->f0x524_32 < *(uint32_u *)&g_14a9adafc) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_141faef20_33 *)sub_144fe8850(v2);
    if (v3 != NULL && v3->f0x30_8 == 3) {
        v4 = (struct s_144f02e30_0 *)sub_144f02de0(v2);
        if (v4 != NULL) {
            v5 = (void *)sub_144f02e30(v4, 0);
            if (v5 != NULL) {
                v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v7 = v6->f0x0_64;
                v8 = v6->f0x8_32;
                v9 = (void *)v6->f0x28_64;
                v10 = (uint32_t)(((uint64_t)v3 - v7) / v8) & 0x1ffff;
                v11 = (uint32_t)(((uint64_t)v1 - v7) / v8) & 0x1ffff;
                v12 = (*(uint32_u *)(((char *)(v9)) + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
                ((struct class_1462196e0 *)((struct class_1462196e0 *)local_e0))->ctor(v12, (*(uint32_u *)(((char *)(v9)) + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10);
                sub_141798ef0(v5, local_e0, ((void *)(a1->f0x268_64)));
                a1->f0x524_32 = *(uint32_u *)&g_14abbef40;
                sub_140557e50(((struct class_146209880 *)(local_e0)));
            }
        }
    }
    return;
}

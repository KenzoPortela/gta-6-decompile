#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9e260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/frontend/frontend_141694e30.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1b060.h"

void sub_145a9e260(struct s_145a9e260_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    struct class_146212630 *v4;
    uint64_t v5, v7, v9;
    uint32_t v6, v8, v10, v12;
    struct s_145a9e260_32 *v11;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    v4 = (struct class_146212630 *)sub_140871a00();
    if (v4 == NULL) {
        v5 = a1->f0x9c_32;
        v4 = NULL;
    } else {
        v6 = *(uint32_u *)v1;
        v7 = *(uint64_u *)v2;
        v8 = *(uint32_u *)v3;
        local_58 = *(uint128_t *)a4;
        local_68 = *(uint128_t *)a3;
        v9 = *(uint64_u *)a2;
        if (v9 == 0) {
            v10 = 0x1ffff;
        } else {
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v12 = (uint32_t)((v9 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v10 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
        }
        local_6c = v10;
        ((struct class_146212630 *)(v4))->ctor(&local_6c, &local_68, &local_58, v8, v7, v6);
        v5 = a1->f0x9c_32;
    }
    sub_140871790(v5, v4); return;
}

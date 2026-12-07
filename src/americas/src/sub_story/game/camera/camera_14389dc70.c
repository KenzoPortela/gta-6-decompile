#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14389dc70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_14388e880.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"

void sub_14389dc70(uint32_t a1, void *a2)
{
    struct s_14389dc70_32 *v1;
    struct s_14389dc70_33 *v2;
    uint32_t v3, v6, v10, v13, v14, v16, v17;
    uint64_t v4, v5, v12;
    void *v7, *v8, *v9, *v11, *v18;
    struct s_14389dc70_34 *v15;
    struct s_14389dc70_35 *v19;

    v1 = (struct s_14389dc70_32 *)sub_144e4f2e0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14389dc70_33 *)v1->f0xd8_64;
    if (((v2 != NULL) & (v1->f0x121_8 >> 2)) != 1) {
        return;
    }
    v3 = v2->f0x1c4_32;
    if (v3 == 0) {
        return;
    }
    v4 = 0;
    v5 = 72;
    v6 = v3;
    do {
        v7 = (void *)v2->f0x1c8_64;
        v8 = v7 + v4 * 656;
        v9 = v8 + 68;
        v10 = *(uint32_u *)v9;
        if (v10 == 0) goto continue_b15;
        v11 = v7 + v5;
        v12 = 0;
        v13 = v10;
        do {
            v14 = *(uint32_u *)(v11 + (v12 << 2));
            if (v14 == 0x1ffff) goto continue_b13;
            v15 = *(ptr_u *)&g_14abbe2e8;
            v16 = v14 & 0x1ffff;
            v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
            if ((~v17 & v15->f0x30_32) != 0) goto continue_b13;
            if ((v17 & 0x7fe0000) != (v14 & 0xfffe0000)) goto continue_b13;
            v18 = (void *)v15->f0x0_64;
            if (v18 == NULL) goto continue_b13;
            v19 = (struct s_14389dc70_35 *)sub_1453c0100(*(uint32_u *)(v18 + v16 * v15->f0x8_32 + 156));
            if (v19 != NULL && v19->f0x18_64 == (uint64_t)a2) {
                sub_143894b90(v8);
                v13 = *(uint32_u *)v9;
            }
        continue_b13:
            v12 = v12 + 1;
        } while (v12 < v13);
        v6 = v2->f0x1c4_32;
    continue_b15:
        v4 = v4 + 1;
        v5 = v5 + 656;
    } while (v4 < v6);
    return;
}

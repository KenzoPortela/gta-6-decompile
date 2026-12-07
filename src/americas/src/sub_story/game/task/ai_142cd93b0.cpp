#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cd93b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_141fa25e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_142cd93b0(struct s_142cd93b0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v11, v12;
    struct s_144ef3fe0_0 *v2;
    struct s_142cd93b0_32 *v3;
    uint64_t v7;
    struct s_144ef3fe0_0 *v9;
    struct s_142cd93b0_33 *v10;
    struct class_1462b03e0 *v13;
    uint8_t local_e0[216];

    v1 = a1->f0x4_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_144ef3fe0_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0xc_32;
    v7 = a1->f0x8_32;
    v8 = a1->f0x0_32;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v11 = v8 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) {
            v9 = NULL;
        } else if ((v12 & 0x7fe0000) != (v8 & 0xfffe0000)) {
            v9 = NULL;
        } else {
            v9 = (struct s_144ef3fe0_0 *)(v11 * v10->f0x8_32 + v10->f0x0_64);
        }
    }
    ((struct class_1462343f0 *)((struct class_1462343f0 *)local_e0))->ctor(v9, v2, v7, v6);
    v13 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v13->vt->vf1(v13, local_e0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_e0))->dtor();
    return;
}

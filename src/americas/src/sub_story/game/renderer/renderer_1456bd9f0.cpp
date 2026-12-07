#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bd9f0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/vfx/vfx_140410be0.h"
#include "americas/src/sub_story/game/physics/physics_140655f90.h"
#include "americas/src/sub_story/game/script/script_143c40c50.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

void sub_1456bd9f0(struct s_1456bd9f0_0 *a1, struct s_1456bd9f0_1 *a2)
{
    struct s_1456bd9f0_32 *v1;
    uint32_t v2, v3, v9, v10;
    void *v4, *v11;
    uint64_t v5, v6;
    struct class_1462b03e0 *v7;
    uint128_t v8;
    uint8_t local_f0[184];

    a1->f0x121_8 = 1;
    v1 = (struct s_1456bd9f0_32 *)a2->f0x10_64;
    if (v1->f0x24_8 == 0) {
        sub_140655f90(a1);
        v1 = (struct s_1456bd9f0_32 *)a2->f0x10_64;
    }
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        sub_140410be0(v2, 1, 3, 1, 1);
        v1 = (struct s_1456bd9f0_32 *)a2->f0x10_64;
    }
    v3 = v1->f0x14_32;
    if (v3 != 0) {
        v4 = (void *)v1->f0x18_64;
        v5 = (uint64_t)v3 << 2;
        v6 = 0;
        do {
            sub_140410be0(*(uint32_u *)(((char *)(v4)) + v6), 1, 3, 1, 1);
            v6 = v6 + 4;
        } while (v5 != v6);
        v1 = (struct s_1456bd9f0_32 *)a2->f0x10_64;
    }
    v7 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    if (v7 != NULL) {
        v8 = *(uint128_u *)(((char *)((void *)v1)) + 80);
        v9 = v1->f0xc_32;
        v10 = *(uint32_u *)(a2->f0x8_64 + 20);
        ((struct class_146209880 *)((struct class_146209880 *)local_f0))->ctor();
        *(ptr_u *)local_f0 = (void *)&g_14632cc40;
        *(uint32_u *)&local_f0[160] = v10;
        *(uint32_u *)&local_f0[164] = v9;
        *(uint128_u *)&local_f0[168] = v8;
        *(uint32_u *)&local_f0[16] = 519;
        v7->vt->vf1(v7, local_f0, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_f0))->dtor();
        v1 = (struct s_1456bd9f0_32 *)a2->f0x10_64;
    }
    v11 = (void *)v1->f0x48_64;
    if (v11 != NULL) {
        sub_143c40c50(*(uint32_u *)(a2->f0x8_64 + 20), v11);
    }
    return;
}

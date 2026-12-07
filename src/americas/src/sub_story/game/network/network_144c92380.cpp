#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144c92380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/network/network_141dfbd80.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_144c92380(struct s_144c92380_0 *a1)
{
    uint32_t v1, v4, v5, v6, v9, v10;
    struct s_144ef3fe0_0 *v2;
    struct s_144c92380_32 *v3;
    uint64_t v7;
    struct s_144c92380_33 *v8;
    void *v11;
    struct class_1462b03e0 *v12;
    uint8_t local_f8[232];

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
    v6 = a1->f0x0_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
    if (v8 == NULL) {
        return;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
    if (((v9 >> 17) & 0x3ff) == v6 >> 22 && (v10 = v8->f0x30_32, (v9 & v10) == v10)) {
        v11 = (void *)v8->f0x0_64;
        if (v11 != NULL) {
            v12 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            ((struct class_14622b5f0 *)((struct class_14622b5f0 *)local_f8))->ctor(((struct s_1400016d0_33 *)(((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32)), v2, 0, a1->f0x8_8, 1);
            v12->vt->vf1(v12, local_f8, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_f8))->dtor();
        }
    }
    return;
}

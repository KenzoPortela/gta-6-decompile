#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443f8850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_1430b0cf0.h"
#include "americas/src/sub_story/game/system/system_1443f87e0.h"

int8_t class_146618d90::vf4(struct s_1443f8850_1 *a2)
{
    struct s_1443f8850_32 *v1;
    uint32_t v2, v3, v6, v7;
    uint64_t v4, v10;
    struct s_1443f8850_33 *v5;
    void *v8;
    struct s_1443f8850_34 *v9;

    v1 = (struct s_1443f8850_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_32;
    if (v2 != 489 && v2 != 261) {
        return 0;
    }
    v3 = v1->f0x130_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return 0;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return 0;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22 || (v7 = v5->f0x30_32, (v6 & v7) != v7)) {
        return 0;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32 + 32)));
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v10 = v9->f0x60_64;
    }
    return v10 == this->f0x10_32;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418a50a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_140e77600.h"

int8_t sub_1418a50a0(struct s_1418a50a0_0 *a1, struct s_1418a50a0_1 *a2)
{
    uint32_t v1, v4, v5, v6, v7, v8, v13, v14;
    uint64_t v2, v9, v10;
    struct s_1418a50a0_32 *v3;
    struct s_140e778e0_1 *v11;
    struct s_1418a50a0_33 *v12;

    v1 = a1->f0x128_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5 || v3->f0x0_64 == 0) {
        return 0;
    }
    if ((int32_t)a1->f0x12c_32 < 0) {
        return 0;
    }
    a2->f0x0_64 = 0xffffffff0001ffff;
    a2->f0x8_32 = 0;
    v6 = a1->f0x130_32;
    v7 = a1->f0x12c_32;
    v8 = a1->f0x128_32;
    v9 = a1->f0x8_64 & 0xfffffffffffffff0;
    v10 = (uint64_t)v8 & 0x1ffff;
    if (v10 == 0x1ffff) {
        v11 = NULL;
    } else {
        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
        if (v12 == NULL) {
            v11 = NULL;
        } else {
            v13 = v12->f0x30_32;
            v14 = *(uint32_u *)(v12->f0x28_64 + (v10 << 2));
            v11 = (struct s_140e778e0_1 *)((((v8 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12->f0x8_32 * (uint32_t)v10 + v12->f0x0_64 : 0);
        }
    }
    sub_140e777a0(a2, v11, v7, v6, v9);
    return 1;
}

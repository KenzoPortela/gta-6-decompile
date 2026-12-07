#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14433a6d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/peds/peds_141a09da0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

uint64_t sub_14433a6d0(struct s_14433a6d0_0 *a1)
{
    struct s_14433a6d0_33 *v1;
    uint64_t v2, v12;
    uint32_t v3, v5, v6, v7, v8, v9, v13, v15;
    struct s_14433a6d0_36 *v4;
    uint8_t v10, v11;
    struct s_14433a6d0_34 *v14;
    uint8_t local_f8[65];

    v1 = (struct s_14433a6d0_33 *)sub_1450da490(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x0_64;
    v3 = v1->f0xeb0_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v3 & 0xfffe0000;
        v6 = v3 & 0x1ffff;
        v7 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v6 << 2));
        v8 = ~v7 & v4->f0x30_32;
        v9 = v7 & 0x7fe0000;
        v10 = v9 == v5;
        v11 = v8 == 0;
        if (v8 != 0 || v9 != v5) {
            if ((v11 & v10) == 1) {
                v12 = v6 * v4->f0x8_32 + v4->f0x0_64;
            } else {
                v12 = 0;
            }
        } else {
            v12 = v6 * v4->f0x8_32 + v4->f0x0_64;
        }
    } else {
        v12 = 0;
    }
    if (v12 != v2) {
        if (v2 == 0) {
            v13 = 0x1ffff;
        } else {
            v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v15 = (uint32_t)((v2 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
            v13 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
        }
        v1->f0xeb0_32 = v13;
    }
    ((struct class_146529478 *)((struct class_146529478 *)local_f8))->ctor(((struct s_140d0f180_1 *)(((char *)((void *)v1)) + 3496)));
    if (*(uint8_t *)&local_f8[64] != 15) {
        *(uint8_t *)&local_f8[64] = 15;
    }
    if (sub_144eaa5a0(*(uint32_u *)(a1->f0x8_64 + 156)) != 0) {
        *(uint8_t *)&local_f8[64] = 31;
    }
    v1 = (struct s_14433a6d0_33 *)sub_141a09da0(((struct s_140739650_0 *)(v1)), ((struct s_140d0f180_1 *)(local_f8)));
    return (uint64_t)v1;
}

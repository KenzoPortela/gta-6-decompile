#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f98ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886720.h"

uint64_t class_146287e90::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3)
{
    struct s_141f98ac0_32 *v1;
    uint32_t v2, v6, v7, v8, v11;
    uint64_t v3, v5;
    struct s_141f98ac0_34 *v4;
    uint8_t v9;
    struct s_141f98ac0_33 *v10;

    v1 = (struct s_141f98ac0_32 *)this->vt->vf61(this);
    v2 = a2->f0x118_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
        }
    } else {
        v5 = 0;
    }
    if (__builtin_expect(!!(v5 != (uint64_t)v1), 0)) {
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            v8 = 0x1ffff;
        } else {
            v9 = v1->f0x30_8;
            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
            v11 = (uint32_t)(((uint64_t)v1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
        }
        a2->f0x118_32 = v8;
    }
    a2->f0x16c_8 = a2->f0x16c_8 | 2;
    a3->f0x0_32 = 1;
    return ((uint64_t)(sub_140886c70(a3, this->f0x130_32, this->f0x134_32)));
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426c25d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/physics/physics_1426b9900.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

void class_14628fba0::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3, struct s_14003d350_38 *a4)
{
    uint32_t v1, v5, v6, v7, v10;
    uint64_t v2, v4;
    struct s_1426c25d0_33 *v3;
    uint8_t v8;
    struct s_1426c25d0_32 *v9;
    struct s_140886cc0_1 *v11;

    a2->f0xe3_8 = a2->f0xe3_8 | 4;
    v1 = a2->f0x118_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
        }
    } else {
        v4 = 0;
    }
    if (v4 != (uint64_t)a4) {
        if (a4 == NULL) {
            v7 = 0x1ffff;
        } else {
            v8 = a4->f0x30_8;
            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
            v10 = (uint32_t)(((uint64_t)a4 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
        }
        a2->f0x118_32 = v7;
    }
    a2->f0x16c_8 = a2->f0x16c_8 | 7;
    a3->f0x0_32 = 10;
    a3->f0x4_8 = a3->f0x4_8 | 1;
    v11 = (struct s_140886cc0_1 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v11 == NULL) {
        return;
    }
    sub_140886cc0(a3, v11); return;
}

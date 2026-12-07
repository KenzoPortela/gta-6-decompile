#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426c8e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/control/control_1426b9180.h"
#include "americas/src/sub_story/game/task/ai_145245810.h"

uint64_t class_146264900::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3)
{
    struct s_1426c8e30_32 *v1;
    uint32_t v2, v7, v8, v9, v12;
    uint64_t v3, v5, v6;
    struct s_1426c8e30_34 *v4;
    uint8_t v10;
    struct s_1426c8e30_33 *v11;

    a2->f0x16c_8 = a2->f0x16c_8 | 2;
    a3->f0x0_32 = 8;
    v1 = (struct s_1426c8e30_32 *)sub_145245810(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_140888210(a3, v1);
    v2 = a2->f0x118_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = 0;
            v6 = v2;
        } else {
            v7 = v4->f0x30_32;
            v8 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v9 = ((v2 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7);
            v5 = v9 == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
            v6 = v9;
        }
    } else {
        v5 = 0;
        v6 = v2;
    }
    if (v5 != (uint64_t)v1) {
        v10 = v1->f0x30_8;
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
        v12 = (uint32_t)(((uint64_t)v1 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        a2->f0x118_32 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
        v1 = (struct s_1426c8e30_32 *)(uint64_t)v12;
    } else {
        v1 = (struct s_1426c8e30_32 *)v6;
    }
    return (uint64_t)v1;
}

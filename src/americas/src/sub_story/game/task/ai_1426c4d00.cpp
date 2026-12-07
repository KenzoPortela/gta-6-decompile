#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426c4d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/script/script_140886700.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"

uint64_t class_14628af80::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3)
{
    struct s_1426c4d00_32 *v1;
    struct s_1426c4d00_33 *v2;
    uint32_t v3, v7, v8, v9, v12, v13;
    uint64_t v4, v6;
    struct s_1426c4d00_35 *v5;
    uint8_t v10;
    struct s_1426c4d00_34 *v11;

    v1 = (struct s_1426c4d00_32 *)sub_140886700(this);
    v2 = (struct s_1426c4d00_33 *)sub_1408866d0(this);
    v3 = a2->f0x118_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = v5->f0x30_32;
            v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v6 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
        }
    } else {
        v6 = 0;
    }
    if (v6 != (uint64_t)v1) {
        if (v1 == NULL) {
            v9 = 0x1ffff;
        } else {
            v10 = v1->f0x30_8;
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
            v12 = (uint32_t)(((uint64_t)v1 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
        }
        a2->f0x118_32 = v9;
    }
    a2->f0xe3_8 = a2->f0xe3_8 | 8;
    v13 = a2->f0x16c_32;
    a2->f0x16c_32 = v13 | 6;
    a3->f0x0_32 = 7;
    if (this->f0x130_8 == 0) {
        a2->f0x16c_32 = (v13 & 0x118) ^ (v13 | 0x26) ^ 0x118;
        a3->f0x0_32 = 3;
        a3->f0x8_64 = a3->f0x8_64 | 0x400000100;
        v2 = (struct s_1426c4d00_33 *)0x400000100;
    } else if (v2 != NULL) {
        v2 = (struct s_1426c4d00_33 *)sub_144eda820(v2->f0x9c_32);
        if (v2 != NULL) {
            v2 = (struct s_1426c4d00_33 *)sub_1453d8250(((struct s_1453d8250_0 *)(v2)), 1, 0, 1);
            if ((uint8_t)(uint64_t)v2 != 0) {
                a3->f0x0_32 = 9;
            }
        }
    }
    if (v1 == NULL) {
        return (uint64_t)v2;
    }
    return sub_140888210(a3, v1);
}

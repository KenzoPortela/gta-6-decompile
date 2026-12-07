#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1426f2f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/text/text_14189df40.h"
#include "americas/src/sub_story/game/peds/peds_1426f2c50.h"

int32_t class_1463b8840::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3, struct s_14003d350_38 *a4)
{
    uint32_t v1, v5, v6, v7, v8, v9, v12, v13;
    uint64_t v2, v4;
    struct s_1426f2f70_33 *v3;
    uint8_t v10;
    struct s_1426f2f70_32 *v11;

    a2->f0xe3_8 = a2->f0xe3_8 | 0x14;
    v1 = a2->f0x118_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v4 = 0;
            v5 = v1;
        } else {
            v6 = v3->f0x30_32;
            v7 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v8 = ((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6);
            v4 = v8 == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
            v5 = v8;
        }
    } else {
        v4 = 0;
        v5 = v1;
    }
    if (v4 != (uint64_t)a4) {
        if (a4 == NULL) {
            v9 = 0x1ffff;
        } else {
            v10 = a4->f0x30_8;
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
            v12 = (uint32_t)(((uint64_t)a4 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
            v5 = v12;
        }
        a2->f0x118_32 = v9;
    }
    a2->f0x16c_8 = a2->f0x16c_8 | 7;
    a3->f0x0_32 = 1;
    if (this->f0xd4_32 != 0) {
        a3->f0x8_32 = a3->f0x8_32 | 0x8002000;
        a2->f0x16c_8 = a2->f0x16c_8 | 0x40;
        sub_14189df40(a3, this->f0xd4_32);
        v13 = this->f0xd4_32;
        a2->f0xd4_32 = v13;
        v5 = v13;
    }
    return v5;
}

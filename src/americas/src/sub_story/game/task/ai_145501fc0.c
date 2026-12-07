#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145501fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/script/script_14021fd30.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/system/system_140c9b750.h"
#include "americas/src/sub_story/game/vfx/vfx_1411c7c20.h"
#include "americas/src/sub_story/game/peds/peds_145405380.h"
#include "americas/src/sub_story/game/system/system_1454f3c60.h"

void sub_145501fc0(struct s_145501fc0_0 *a1, struct s_140893b00_2 *a2, struct s_145501fc0_2 *a3, struct s_1411c7d60_1 *a4)
{
    uint64_t r15;
    uint64_t r14;
    struct s_145501fc0_32 *v1;
    uint64_t v2, v4, v5, v10, v12, v13;
    uint16_t v3, v11;
    struct s_1411c80e0_2 *v6;
    uint8_t v7;
    struct s_145501fc0_33 *v8;
    uint32_t v9;
    struct s_1411c80e0_2 *v14;

    if ((a1->f0x104_8 & 0x10) == 0) {
        return;
    }
    sub_145405540(a1, a1->f0x8_64 + 16, a2, 0, 0, 1);
    v1 = (struct s_145501fc0_32 *)a1->f0x8_64;
    if (v1->f0x14_32 == 0) {
        return;
    }
    if (a3 != NULL) {
        v2 = (r15 & 0xffffffffffff0000) | 1;
        for (;;) {
            v3 = v2 - 1;
            v4 = (uint64_t)v3 * 360;
            v5 = v1->f0x18_64 + v4;
            v6 = *(ptr_u *)(v5 + 240);
            if (v6 == NULL) goto continue_b13;
            if (*(uint32_u *)(v5 + 348) != 0 || *(uint64_u *)(v5 + 232) != 0) goto continue_b13;
            if ((uint8_t)sub_1411c80e0(a1->f0x8_64, a3, v6) == 0) {
                sub_1454f3c60(a1, v3);
                v1 = (struct s_145501fc0_32 *)a1->f0x8_64;
            } else {
                v7 = a3->f0x30_8;
                v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
                v9 = (uint32_t)(((uint64_t)a3 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
                *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 24) + v4 + 288) = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
                sub_1411c7d60(*(uint64_u *)(a1->f0x8_64 + 24) + v4, a4);
                v1 = (struct s_145501fc0_32 *)a1->f0x8_64;
                *(uint32_u *)(v1->f0x18_64 + v4 + 348) = 0xffffffff;
            }
        continue_b13:
            if (v1->f0x14_32 <= (uint16_t)v2) {
                return;
            }
            v2 = (uint32_t)v2 + 1;
        }
    }
    v10 = (r14 & 0xffffffffffff0000) | 1;
    for (;;) {
        v11 = v10 - 1;
        v12 = (uint64_t)v11 * 360;
        v13 = v1->f0x18_64 + v12;
        v14 = *(ptr_u *)(v13 + 240);
        if (v14 == NULL) goto continue_b6;
        if (*(uint32_u *)(v13 + 348) != 0 || *(uint64_u *)(v13 + 232) != 0) goto continue_b6;
        if ((uint8_t)sub_1411c80e0(a1->f0x8_64, 0, v14) == 0) {
            sub_1454f3c60(a1, v11);
            v1 = (struct s_145501fc0_32 *)a1->f0x8_64;
        } else {
            *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 24) + v12 + 288) = 0x1ffff;
            sub_1411c7d60(*(uint64_u *)(a1->f0x8_64 + 24) + v12, a4);
            v1 = (struct s_145501fc0_32 *)a1->f0x8_64;
            *(uint32_u *)(v1->f0x18_64 + v12 + 348) = 0xffffffff;
        }
    continue_b6:
        if (v1->f0x14_32 > (uint16_t)v10) {
            v10 = (uint32_t)v10 + 1;
        } else {
            break;
        }
    }
    return;
}

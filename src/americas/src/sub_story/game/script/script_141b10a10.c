#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b10a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/peds/peds_1418f1140.h"
#include "americas/src/sub_story/game/peds/peds_145239920.h"

void sub_141b10a10(struct s_141b10a10_0 *a1, uint64_t a2, struct s_141b10a10_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v4, v5, v7, v9, v10, v14, v15, v16, v19;
    struct s_141b10a10_35 *v3;
    uint64_t v6, v11, v13;
    struct s_141b10a10_32 *v8;
    struct s_141b10a10_34 *v12;
    uint8_t v17;
    struct s_141b10a10_33 *v18;

    v1 = a5;
    sub_145239920(a1, a6);
    a1->f0x14_32 = a4;
    a1->f0x18_32 = v1;
    a1->f0x20_8 = a1->f0x20_8 & 0xfe;
    v2 = a1->f0xd8_32;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14abbe8c8;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v6 = 0;
        } else if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v6 = 0;
        } else {
            v6 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    } else {
        v6 = 0;
    }
    if (v6 != a2) {
        if (a2 == 0) {
            v7 = 0x1ffff;
        } else {
            v8 = *(ptr_u *)&g_14abbe8c8;
            v9 = (uint32_t)((a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
            v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
        }
        a1->f0xd8_32 = v7;
    }
    v10 = a1->f0xf0_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 != 0x1ffff) {
        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
        if (v12 == NULL) {
            v13 = 0;
        } else {
            v14 = v12->f0x30_32;
            v15 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
            v13 = (((v10 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v12->f0x8_32 * (uint32_t)v11 + v12->f0x0_64 : 0;
        }
    } else {
        v13 = 0;
    }
    if (v13 == (uint64_t)a3) {
        return;
    }
    if (a3 == NULL) {
        v16 = 0x1ffff;
    } else {
        v17 = a3->f0x30_8;
        v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3));
        v19 = (uint32_t)(((uint64_t)a3 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        v16 = (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
    }
    a1->f0xf0_32 = v16;
    return;
}

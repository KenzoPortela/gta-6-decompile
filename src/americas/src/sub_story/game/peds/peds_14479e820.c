#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14479e820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14205ea00.h"

void sub_14479e820(struct s_14479e820_0 *a1)
{
    uint32_t v1, v5, v6, v7, v8, v10, v11;
    uint64_t v2;
    struct s_140b79f20_1 *v3;
    struct s_14479e820_32 *v4;
    struct s_14479e820_33 *v9;
    struct s_14205ea00_0 *v12;

    v1 = a1->f0x4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_140b79f20_1 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = a1->f0x8_32;
    v8 = a1->f0x0_32;
    if (v8 != 0x1ffff) {
        v9 = *(ptr_u *)&g_14abbe8c8;
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) == 0) {
            if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                v12 = (struct s_14205ea00_0 *)(v10 * v9->f0x8_32 + v9->f0x0_64);
                sub_14205ea00(v12, v3, v7, 1); return;
            }
        }
    }
    v12 = NULL;
    sub_14205ea00(v12, v3, v7, 1); return;
}

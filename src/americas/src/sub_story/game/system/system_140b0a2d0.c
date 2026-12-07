#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b0a2d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/system/system_140b0a390.h"
#include "americas/src/sub_story/game/system/system_140b0a5f0.h"

int32_t sub_140b0a2d0(uint64_t a1, struct s_140b0a390_0 *a2, void *a3)
{
    struct s_140b0a2d0_32 *v1;
    uint32_t v2, v4, v6, v8, v9, v10;
    struct s_140b0a2d0_33 *v3;
    void *v5;
    uint64_t v7;
    struct s_140b0a2d0_34 *v11;

    if (a3 == NULL) {
        if (a2 == NULL) {
            return 0;
        }
        v1 = (struct s_140b0a2d0_32 *)sub_140b0a390(a2, 0);
        if (v1 == NULL) {
            return 0;
        }
        v2 = v1->f0x100_32;
        if (v2 == 0x1ffff) {
            return 0;
        }
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v2 & 0x1ffff;
        v5 = (void *)v3->f0x28_64;
        v6 = *(uint32_u *)(v5 + ((uint64_t)v4 << 2));
        if ((~v6 & v3->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v7 = v3->f0x0_64;
            if (v7 != 0) {
                v8 = v3->f0x8_32;
                v9 = v8;
                a3 = (void *)(v4 * v8 + v7);
                v10 = (uint32_t)(((a1 & 0xfffffffffffffff0) - v7) / v9) & 0x1ffff;
                return sub_140b0a5f0(a3, (*(uint32_u *)(v5 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10);
            }
        }
        return 0;
    }
    v11 = *(ptr_u *)&g_14abb6918;
    v9 = v11->f0x8_32;
    v7 = v11->f0x0_64;
    v5 = (void *)v11->f0x28_64;
    v10 = (uint32_t)(((a1 & 0xfffffffffffffff0) - v7) / v9) & 0x1ffff;
    return sub_140b0a5f0(a3, (*(uint32_u *)(v5 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10);
}

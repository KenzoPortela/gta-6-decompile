#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aa4560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/text/text_141b117e0.h"
#include "americas/src/sub_story/game/text/text_141b118f0.h"

void sub_142aa4560(struct s_141b118f0_0 *a1, void *a2, struct s_142aa4560_2 *a3)
{
    struct s_142aa4560_32 *v1;
    uint32_t v2, v4, v7;
    struct s_142aa4560_33 *v3;
    uint8_t v5;
    struct s_142aa4560_34 *v6;

    v1 = (struct s_142aa4560_32 *)sub_141b118f0(a1, 0, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x58_32;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v2 & 0xfffe0000) && v3->f0x0_64 != 0) {
                return;
            }
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) == 0) {
        v5 = a3->f0x30_8;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
        v7 = (uint32_t)(((uint64_t)a3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v1->f0x48_32 = ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v5 & 0x1f) << 17) | v7);
        v1->f0x70_8 = 1;
    }
    return;
}

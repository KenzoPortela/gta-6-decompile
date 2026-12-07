#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14015d4d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_14015d3a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

int32_t sub_14015d4d0(struct s_14015d4d0_0 *a1)
{
    struct s_1452dfd90_0 *v1;
    uint32_t v2, v4, v5, v6;
    struct s_14015d4d0_32 *v3;

    if (a1->f0x40_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v1 = (struct s_1452dfd90_0 *)a1->f0x40_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, (void *)a1 + 64);
        }
        a1->f0x40_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0x78_8 = 0;
    a1->f0xa0_8 = 0;
    a1->f0xb5_8 = 0;
    a1->f0x190_8 = 0;
    a1->f0x1d9_8 = 1;
    v2 = a1->f0x58_32;
    if (v2 == 0x1ffff) {
        return v2;
    }
    v3 = *(ptr_u *)&g_14abbe8c8;
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
    if ((~v4 & v3->f0x30_32) != 0) {
        v5 = v2;
    } else {
        v6 = v2 & 0xfffe0000;
        if ((v4 & 0x7fe0000) != v6 || v3->f0x0_64 == 0) {
            v5 = v6;
        } else {
            a1->f0x58_32 = 0x1ffff;
            v5 = v6;
        }
    }
    return v5;
}

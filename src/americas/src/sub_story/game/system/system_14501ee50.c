#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401645b0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e3d0.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void *sub_14501ee50(struct s_14501ee50_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4, v6, v9, v10, v11;
    struct s_14501ee50_34 *v3;
    struct s_14501ee50_35 *v5;
    void *v7;
    struct s_14501ee50_32 *v8;

    if ((a1->f0x58c_8 & 1) != 0) {
        v1 = sub_1401645b0(*(uint64_u *)(a1->f0x668_64 + 32));
        if (v1 == 0) {
            v2 = 0x1ffff;
        } else {
            v3 = *(ptr_u *)&g_14ab56668;
            v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        }
        a1->f0x588_32 = v2;
        a1->f0x58c_8 = a1->f0x58c_8 & 0xfe;
        v5 = (struct s_14501ee50_35 *)sub_144d9f7c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v5 != NULL) {
            v5->f0x148c_16 = 257;
        }
    }
    v6 = a1->f0x588_32;
    if (v6 == 0x1ffff) {
        v7 = NULL;
    } else {
        v8 = *(ptr_u *)&g_14ab56668;
        v9 = v6 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((v6 ^ v10) > 0x1ffff || (v11 = v8->f0x30_32, (v10 & v11) != v11)) {
            v7 = NULL;
        } else {
            v7 = (void *)(v9 * v8->f0x8_32 + v8->f0x0_64);
        }
    }
    return v7;
}

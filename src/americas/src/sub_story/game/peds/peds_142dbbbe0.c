#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dbbbe0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/peds/peds_14078d0c0.h"
#include "americas/src/sub_story/game/script/script_141ae14e0.h"
#include "americas/src/sub_story/game/camera/camera_14205f020.h"
#include "americas/src/sub_story/game/text/text_1426d7ba0.h"
#include "americas/src/sub_story/game/peds/peds_142db3fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_14402acc0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_145449c70.h"

void sub_142dbbbe0(struct s_142dbbbe0_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_142dbbbe0_32 *v3;
    v256_t v5;
    uint16_t v6;

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_142dbbbe0_32 *)sub_144e63d10(v2);
    if (v3 != NULL) {
        if ((v3->f0xb7a_8 & 0x20) != 0) {
            if ((uint8_t)sub_145449c70(v2) == 0) {
                return;
            }
        }
    }
    if ((a1->f0x11_8 & 8) == 0 || a1->f0x8e8_64 == 0) {
        if (((uint8_t)a2 & 0x84) != 0 || a1->f0xb0c_32 == 0) goto L_b13;
    } else if (((uint8_t)a2 & 0x84) != 0) goto L_b13;
    v4 = (uint32_t)sub_142db4680(a1, a2, a3);
    *(uint32_u *)a4 = v4;
    if (v4 == 1) {
        sub_14205f020(*(uint32_u *)v1);
        if ((a1->f0x3e_8 & 0x20) != 0) {
            if (*(uint8_t *)&g_1480079e0 == 1) {
                v5 = *(v256_u *)a3;
                *(v256_u *)((void *)a1 + 2384) = *(v256_u *)(a3 + 32);
                *(v256_u *)((void *)a1 + 2352) = v5;
            }
            sub_14402acc0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1688), a1);
        }
    }
L_b13:
    a1->f0xab0_32 = 0xffffffff;
    a1->f0xb0c_32 = 0;
    if ((a2 & 0x4080) != 0) {
        return;
    }
    v6 = a1->f0x10_32;
    if (((uint8_t)v6 & 0x20) != 0) {
        a1->f0x910_32 = 0xffffffff;
        sub_14078d0c0(a1, 0x400040038); return;
    }
    if ((v6 >> 11) & 1) {
        sub_142db3fc0(a1, 1, 0, a2, 0);
    }
    return;
}

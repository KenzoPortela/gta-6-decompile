#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453a8370.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_14012afe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140731720.h"
#include "americas/src/sub_story/game/renderer/renderer_140731730.h"
#include "americas/src/sub_story/game/renderer/renderer_140731740.h"
#include "americas/src/sub_story/game/renderer/renderer_140731770.h"
#include "americas/src/sub_story/game/peds/peds_1456b1080.h"
#include "americas/src/sub_story/game/physics/physics_145ebbda0.h"

void sub_1453a8370(struct s_1453a8370_0 *a1, struct class_14669c1d0 *a2)
{
    uint32_t v1, v3, v7, v8, v9, v12, v14;
    struct s_1453a8370_32 *v2;
    uint64_t v4, v5, v6, v10, v11, v13;
    bool v15;

    VCALL(a1, 3)(a1);
    if (a2 != NULL) {
        if ((uint8_t)sub_140731740(((struct s_140731740_0 *)(a2))) != 0) {
            v1 = 0;
        } else if ((uint8_t)sub_140731740(a1) != 0) {
            v1 = 0;
        } else {
            v2 = (struct s_1453a8370_32 *)((struct class_14669c1d0 *)(a2))->sub_140731720();
            v1 = v2->f0x10_32 - v2->f0xc_32;
        }
    } else {
        v1 = 0;
    }
    v3 = v1 + *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(uint8_t)sub_140731740(a1) << 2) + 8);
    v4 = __clobbered_r8;
    v5 = 0;
    v6 = 88;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    for (;;) {
        v10 = *(uint64_u *)(a1->f0x0_64 + 8);
        if (v10 != (uint64_t)sub_140731770 && v10 != (uint64_t)sub_140731770) {
            v11 = ((fn_t)v10)(a1, class_1462eb260__vf2, v4, sub_140731770);
        } else {
            v11 = a1->f0x34_32;
        }
        if (v5 >= (uint32_t)v11) {
            v12 = *(uint32_u *)&g_14abbef44;
            a1->f0x14_32 = v5;
            a1->f0x18_32 = v7;
            a1->f0x1c_32 = v9;
            a1->f0x20_32 = v8;
            a1->f0x24_32 = v3;
            a1->f0x28_32 = v12;
            return;
        }
        v4 = *(uint64_u *)(a1->f0x0_64 + 16);
        if (v4 == (uint64_t)sub_1456b1080) {
            v13 = 1;
            goto continue_b6;
        }
        if (v4 != (uint64_t)class_1462eb260__vf2) {
            v13 = ((fn_t)v4)(a1, (uint32_t)v5, v4, sub_140731770);
            v4 = __clobbered_r8;
        } else {
            v13 = ((int32_t (*)(FD_ANYARGS))sub_140731730)(*(uint32_u *)(a1->f0x38_64 + v6), 160);
        }
    continue_b6:
        v14 = v7 + (uint32_t)v13;
        v5 = v5 + 1;
        v15 = v14 <= v3;
        v6 = v6 + 120;
        v7 = v14;
        v8 = v15 ? v14 : v8;
        v9 = v15 ? (uint32_t)v5 : v9;
    }
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145cc6020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14068a740.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/control/control_140b6f7e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_145245810.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"
#include "americas/src/sub_story/game/renderer/renderer_145524260.h"

void *class_146263340::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3)
{
    struct s_145cc6020_32 *v1;
    void *v2;
    uint8_t v3;
    uint128_t local_48;
    uint128_t local_38;

    a3->f0x0_32 = 21;
    v1 = (struct s_145cc6020_32 *)sub_145245810(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        v2 = (void *)sub_14068a740(this, &local_48);
        *(uint128_t *)(((char *)((void *)a2)) + 320) = local_48;
        return v2;
    }
    v3 = v1->f0x30_8;
    if (v3 == 2) {
        if ((uint8_t)sub_14528e7f0(v1->f0x9c_32) == 0) {
            sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 288)), v1);
        } else {
            a3->f0x0_32 = 4;
            a2->f0x16c_8 = a2->f0x16c_8 | 0x80;
            a2->f0xe2_8 = a2->f0xe2_8 & 0xfd;
            sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 288)), v1);
        }
    } else if (v3 == 1) {
        a2->f0x16c_8 = a2->f0x16c_8 | 0x80;
        sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 288)), v1);
    } else if (v3 == 3) {
        if ((uint64_t)v1 == ((uint64_t)(sub_145403e20(((struct class_14625ec90 *)(this)))))) {
            sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 288)), v1);
        } else {
            sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 264)), v1);
            a2->f0x16c_8 = a2->f0x16c_8 | 0x11;
        }
    } else {
        sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 288)), v1);
    }
    local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_38, &local_48);
    *(uint128_t *)(((char *)((void *)a2)) + 320) = local_48;
    return ((void *)(sub_140888210(a3, v1)));
}

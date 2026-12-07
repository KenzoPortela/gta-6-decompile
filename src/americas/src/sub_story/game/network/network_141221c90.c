#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141221c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/renderer/renderer_14037f2f0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int8_t sub_141221c90(struct s_141221c90_0 *a1)
{
    struct s_141221c90_32 *v1;
    struct s_141221c90_33 *v2;
    struct s_14037f2f0_2 *v3;
    struct s_141221c90_34 *v4;

    v1 = (struct s_141221c90_32 *)VCALL(a1, 58)(a1);
    if (v1 != NULL) {
        v2 = (struct s_141221c90_33 *)sub_144fdf400(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14037f2f0_2 *)v2->f0xd40_64;
            if (v3 != NULL) {
                v4 = (struct s_141221c90_34 *)sub_14037f2f0(a1->f0x10_32, a1->f0x38_32, v3, 1);
                return v4->f0x20_8;
            }
        }
    }
    return 0;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140637d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_140637e10.h"
#include "americas/src/sub_story/game/peds/peds_14282ec50.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

void sub_140637d20(struct s_140637d20_0 *a1)
{
    uint32_t v1, v3;
    struct s_140483540_0 *v2;
    struct s_140637d20_32 *v4;
    bool v5;
    struct s_140637d20_33 *v6;
    uint128_t v7, v8;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140483540_0 *)sub_144da10f0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_140637e10((void *)v2 + 1600);
        sub_140483540(v2);
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_140637d20_32 *)sub_144d9f7c0(v3);
    v5 = v4 == NULL;
    if (!v5) {
        v4->f0x140c_32 = 0;
        v3 = a1->f0x9c_32;
    }
    v6 = (struct s_140637d20_33 *)sub_1450f21c0(v3);
    if (v6 != NULL) {
        if ((uint8_t)sub_144ead4e0(v6->f0x8_64, v6->f0x28_64) != 0) {
            if (v5) {
                return;
            }
            sub_14004ef80(v4); return;
        }
    }
    v7 = a1->f0x48_32;
    if ((v_fcmp_ugt32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v8 = a1->f0x58_32;
        if ((v_fcmp_ugt32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            if (v5) {
                return;
            }
            sub_14004ef80(v4); return;
        }
    }
    sub_14282ec50(a1, 0.0f);
    if (v5) {
        return;
    }
    sub_14004ef80(v4); return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe3e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/scene/scene_1407fff00.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/script/script_140c96470.h"
#include "americas/src/sub_story/game/frontend/frontend_14104c7b0.h"
#include "americas/src/sub_story/game/scene/scene_14208ebc0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/renderer/renderer_1453696c0.h"

void class_14638d570::vf11()
{
    uint8_t v1, v7, v12;
    struct s_141fe3e30_32 *v2;
    uint64_t v3, v9, v10, v11;
    struct s_141fe3e30_33 *v4;
    struct s_141fe3e30_34 *v5;
    struct s_141fe3e30_35 *v6;
    struct s_141fe3e30_36 *v8;
    uint64_t local_40;
    uint128_t local_38;

    if ((this->f0x2a2_8 & 0x40) == 0) {
        return;
    }
    if (this->f0x164_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = (struct s_141fe3e30_32 *)sub_145369a20(this->f0x168_64, v1);
        v3 = v2->f0x30_64;
        v4 = (struct s_141fe3e30_33 *)sub_14507deb0(v3);
        if ((v4->f0x154_8 & 1) == 0) goto continue_b6;
        v5 = (struct s_141fe3e30_34 *)v4->f0x48_64;
        if (v5 == NULL) goto continue_b6;
        v6 = (struct s_141fe3e30_35 *)sub_144ebbf10(v5->f0x9c_32);
        if (v6 == NULL || (uint8_t)(*(uint8_t *)((v6->f0x8_64 & 0xfffffffffffffff0) + 250) - 5) > 1) goto continue_b6;
        if ((uint8_t)sub_14208ebc0(v6, v3) == 0) goto continue_b6;
        sub_1402b3f60(((struct s_1402b2330_0 *)(this)), 0);
        v7 = v2->f0x3c_8;
        local_38 = *(uint128_t *)v2;
        sub_1408001c0(((struct s_140005030_32 *)(&local_40)), this, v7, &local_38);
        v8 = ((struct s_140066da0_32 *)(*(ptr_u *)&g_149e44ec8));
        v9 = local_40;
        v10 = v8->f0x20_64;
        v11 = v8->f0x28_64;
        if (v10 == 0) {
            ((fn_t)v11)(this, v9);
        } else {
            ((fn_t)v11)(v10, this, v9);
        }
    continue_b6:
        v12 = v1 + 1;
        v1 = v12;
    } while (this->f0x164_32 > v1);
    return;
}

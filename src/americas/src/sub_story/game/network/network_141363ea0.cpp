#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141363ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1403e3760.h"
#include "americas/src/sub_story/game/renderer/renderer_14049da60.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/physics/physics_1406c2640.h"
#include "americas/src/sub_story/game/physics/physics_1409eaa50.h"
#include "americas/src/sub_story/game/system/system_140b09710.h"
#include "americas/src/sub_story/game/task/ai_140d896e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b6fe0.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/scene/scene_1450df6c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1456a9d20.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"

void sub_141363ea0(struct s_141363ea0_0 *a1, uint32_t a2)
{
    bool v1;
    struct s_141363ea0_32 *v2, *v3;
    uint32_t v4, v5, v7, v10, v12, v13, v14;
    struct s_141363ea0_35 *v6;
    void *v8, *v9;
    struct s_141363ea0_36 *v11;
    int32_t v15;
    uint64_t v16;
    uint64_t local_20;

    local_20 = (uint64_t)a1;
    if (a1 == NULL) {
        return;
    }
    v1 = (uint8_t)a2 != 0;
    if (!v1) {
        if ((uint8_t)sub_144fbbe40(a1->f0xb4_32, a1->f0xcc_32) != 0 || (int8_t)a1->f0x102_8 < 0) {
            sub_14014ede0(&local_20, 131, 0);
            return;
        }
    }
    v2 = (struct s_141363ea0_32 *)a1->f0x38_64;
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 22))(v2)   != 0) {
            v3 = (struct s_141363ea0_32 *)a1->f0x38_64;
            if ((v3->f0x1b9_8 & 0x10) != 0) {
                ((struct class_146209258 *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408)))->sub_1403e3760(((struct s_1403e3760_1 *)(v3->f0x170_64)));
                ((struct class_146209258 *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408)))->sub_1406c2640(((struct s_140007c20_0 *)(*(uint64_u *)(a1->f0x38_64 + 368))));
            }
        }
    }
    v4 = a1->f0xb4_32;
    if ((v4 & 0x3e) != 46 || (a1->f0x102_8 & 4) != 0) {
        v5 = v4;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec948));
        v7 = a1->f0xd0_32;
        v8 = (void *)v6->f0x0_64;
        if (((v8 == NULL) | ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)(uint16_t)v7 << 2)) & v6->f0x30_32) != 0)) != 0) {
            v5 = v4;
        } else {
            v9 = ((char *)(v8)) + (uint16_t)v7 * v6->f0x8_32;
            if ((*(uint8_t *)(((char *)(v9)) + 176) & 1) == 0) {
                sub_1456a9d20(((struct s_1400016d0_33 *)(v9)), v7 >> 18);
                v5 = a1->f0xb4_32;
            } else {
                v5 = v4;
            }
        }
    }
    if ((v5 & 0x3e) == 54) {
        sub_140d896e0(a1);
    }
    v10 = a1->f0x9c_32;
    v11 = (struct s_141363ea0_36 *)sub_144eb0080(v10);
    if (v11 == NULL) {
        v12 = v10;
    } else {
        v13 = v11->f0x34_32 + v11->f0x24_32 + v11->f0x44_32;
        v14 = v11->f0x58_64 != 0;
        v15 = v14 + v13;
        if ((v15 == 0) | ((v15 < 0) ^ add_overflow_s32(v14, v13))) {
            v12 = v10;
        } else {
            sub_140b09af0(((struct s_140069300_0 *)(*(uint64_u *)&g_14ab5d000)), ((struct s_1400016d0_33 *)(a1)), 0, 0);
            v12 = a1->f0x9c_32;
        }
    }
    v16 = ((uint64_t)(sub_1406663a0(v12)));
    if (v16 != 0) {
        sub_1415b6fe0(((struct s_14098cc00_0 *)(v16)));
    }
    if (!v1) {
        if ((uint8_t)sub_1409eaa50(a1) != 0) {
            sub_14049da60(a1); return;
        }
    }
    sub_1450df6c0(a1, 0); return;
}

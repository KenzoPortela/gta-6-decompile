#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143c9a3c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/camera/camera_140604160.h"
#include "americas/src/sub_story/game/camera/camera_1406041c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a74380.h"
#include "americas/src/sub_story/game/text/text_141bebc10.h"
#include "americas/src/sub_story/game/renderer/renderer_142db5d60.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/audio/audio_1451db530.h"
#include "americas/src/sub_story/game/task/ai_1452efd90.h"

void sub_143c9a3c0(struct s_143c9a3c0_0 *a1)
{
    uint64_t v1, v10, v11, v12, v13, v16;
    uint32_t v2, v5, v15;
    struct s_143c9a3c0_32 *v3;
    struct s_143c9a3c0_33 *v4;
    struct s_143c9a3c0_34 *v6;
    struct s_143c9a3c0_36 *v7;
    struct s_140a725b0_0 *v8;
    struct s_143c9a3c0_37 *v9;
    bool v14;
    void *v17;
    struct s_143c9a3c0_35 *v18;

    if ((uint8_t)sub_144e23d10(a1->f0x48_32) == 0) {
        return;
    }
    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_143c9a3c0_32 *)sub_144e59150(v2);
    if (v3 != NULL && v3->f0x164_32 != 0) {
        return;
    }
    v4 = (struct s_143c9a3c0_33 *)sub_14501d0a0(v2);
    if (v4 != NULL) {
        if ((uint8_t)sub_1406041c0(v4->f0x154_32, v4->f0x158_8) != 0) {
            return;
        }
    }
    v5 = *(uint32_u *)v1;
    v6 = (struct s_143c9a3c0_34 *)sub_144da10f0(v5);
    v7 = ((struct class_146517ad0 *)(*(ptr_u *)(v6->f0x650_64 + 72)));
    if (v7 != NULL) {
        if ((v7->f0xd0_32 & 0x7ff) == 5) goto L_b20;
    }
    v8 = (struct s_140a725b0_0 *)sub_144e23bb0(v5);
    if (v8 != NULL) {
        v7 = (struct s_143c9a3c0_36 *)sub_140a725b0(v8, 1);
        if (v7 != NULL) {
            if ((v7->f0xd0_32 & 0x7ff) == 5) goto L_b19;
            VCALL(v7, 0)(v7, 1);
        }
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v10 = v9->f0x20_64;
    for (;;) {
        if ((uint32_t)v10 == 0x1fffe) break;
        v11 = (uint64_t)(uint32_t)v10 << 2;
        v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
        v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
        v14 = v10 == v13;
        if (v10 == v13) {
            v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
            v16 = v9->f0x28_64 + v11;
            *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
            v17 = (void *)v9->f0x0_64;
            if (v17 == NULL) break;
            v7 = ((struct class_146517ad0 *)(((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10));
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v7);
            }
            ((struct class_146517ad0 *)((struct class_146517ad0 *)v7))->ctor(((struct s_140096f50_44 *)(sub_1452efd90(a1->f0x48_32))), 0);
            goto L_b19;
        }
        v10 = v14 ? v10 : v13;
    }
    __trap("bp");
L_b19:
    v18 = (struct s_143c9a3c0_35 *)v6->f0x650_64;
    VCALL(v18, 8)(v18, v7, 5);
    VCALL(&v6->f0x640_64, 5)(((char *)((void *)v6)) + 1600);
L_b20:
    if (v7->f0x138_64 == 0) {
        if (sub_1451db530(*(uint32_u *)v1) == 0) {
            sub_141bebc10(((struct s_14012eab0_0 *)(*(uint64_u *)(((char *)(sub_14012d970(a1->f0x48_32))) + 56)))); return;
        }
    }
    return;
}

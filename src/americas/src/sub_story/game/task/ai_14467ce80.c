#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14467ce80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140a35d40.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/camera/camera_140a50610.h"
#include "americas/src/sub_story/game/network/network_142107db0.h"
#include "americas/src/sub_story/game/peds/peds_142780d00.h"
#include "americas/src/sub_story/game/task/ai_144690ed0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/peds/peds_14526f740.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"

void sub_14467ce80(struct class_14665a4f0 *a1, struct s_14467ce80_1 *a2)
{
    struct s_14467ce80_32 *v1;
    uint64_t v2, v4, v6;
    struct s_14467ce80_33 *v3;
    uint128_t v5, v7, v8, v9, v10;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        if ((uint8_t)sub_140a46ab0(sub_140a394a0(*(uint32_u *)(a1->f0x10_64 + 156)), 3) == 0) {
            return;
        }
    }
    v1 = (struct s_14467ce80_32 *)a1->f0x10_64;
    v2 = sub_140a36770(v1->f0x9c_32);
    v3 = (struct s_14467ce80_33 *)sub_14526f740(v1);
    if (((v3 == NULL) | (uint8_t)v2) == 0 && (v3->f0x34_8 & 1) != 0) {
        v4 = 2;
        sub_140a42280(a1, v4); return;
    }
    if ((uint8_t)sub_1453e5f20(a1, 433) == 0) {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140a36940)(a1, 177)   != 0) {
            if ((a1->f0xd0_32 & 0x1fc0000) != 0x80000) {
                return;
            }
            v5 = sub_145255c10(a2->f0xf8_16, *(uint32_u *)&g_14a95087c, *(uint32_u *)&g_14a95084c);
            sub_142107db0(a1, v5); return;
        }
        if ((uint8_t)v2 != 0) {
            return;
        }
        if ((uint8_t)sub_140a368b0(a1, 1, *(uint32_u *)&g_14a9508bc, 1) == 0) {
            sub_144690ed0(a1); return;
        }
        v4 = 8;
        sub_140a42280(a1, v4); return;
    }
    v6 = ((void * (*)(FD_ANYARGS))sub_1452da260)(a2, 177);
    if (v6 != 0) {
        sub_144ff9ee0(sub_145311de0(a1), &local_38, 0);
        local_58 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_58, &local_48);
        v7 = v_fsub32x4(local_48, local_38);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        sub_142786360(v6 + 4256, as_f32(rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))))) + -1.0f, *(uint32_u *)&g_14a950b94);
    }
    v10 = sub_145255c10(a2->f0xf8_16, *(uint32_u *)&g_14a95087c, *(uint32_u *)&g_14a95084c);
    sub_142107db0(a1, v10);
    v4 = 2;
    sub_140a42280(a1, v4); return;
}

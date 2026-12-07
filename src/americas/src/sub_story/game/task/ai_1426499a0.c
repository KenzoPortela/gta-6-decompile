#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426499a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ef0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311e70.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/peds/peds_145478b00.h"

int8_t class_146205220__vf9(uint64_t a1, struct s_1426499a0_1 *a2)
{
    uint32_t v1, v3, v4, v7, v10;
    struct s_1426499a0_32 *v2;
    void *v5, *v6;
    uint64_t v8, v9;
    struct s_144ff9ef0_0 *v11;
    uint128_t v12, v13, v14;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a2->f0x8_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    v7 = *(uint32_u *)(v6 + 156);
    v8 = sub_145478b00(v7);
    if ((uint8_t)v8 != 0) {
        a2->f0x0_32 = 0xbf800000;
        return 1;
    }
    v9 = sub_144edb7b0(v7);
    if (v9 == 0) {
        a2->f0x0_32 = 0xbf800000;
    } else {
        v10 = *(uint32_u *)(sub_145451dc0(v9) + 836);
        if (v10 == 12 || v10 == 17) {
            v9 = sub_145311f50(v7);
            if (v9 == 0) {
                a2->f0x0_32 = 0xbf800000;
            } else {
                v11 = (struct s_144ff9ef0_0 *)sub_145311e70(v9);
                v9 = sub_145311e60(v11);
                if ((uint8_t)v9 == 0) {
                    a2->f0x0_32 = 0xbf800000;
                } else {
                    ((int32_t (*)(FD_ANYARGS))sub_144ff9ee0)(v11, &local_38, 0,   &v9);
                    local_58 = *(uint128_t *)(v6 + 112);
                    sub_144dc3790(&local_58, &local_48);
                    v12 = v_fsub32x4(local_48, local_38);
                    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    a2->f0x0_32 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                }
            }
        } else {
            v9 = v10;
            a2->f0x0_32 = 0xbf800000;
        }
    }
    return 1;
}

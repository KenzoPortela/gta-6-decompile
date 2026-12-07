#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453d7ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/animation/animation_1403e34d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145204f00.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"
#include "americas/src/sub_story/game/task/ai_1453d8290.h"

int32_t sub_1453d7ff0(struct s_1453d7ff0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v7, v9, v11, v12, v14, v15, v17;
    uint64_t v2, v5, v19, v20, v21, v22, v23;
    struct s_1453d7ff0_32 *v3;
    struct s_1453d8250_0 *v4;
    struct s_1453d7ff0_33 *v6;
    struct s_1453d7ff0_34 *v8;
    struct s_1453d7ff0_35 *v10;
    struct s_1453d7ff0_36 *v13;
    uint128_t v16, v18;
    uint128_t local_38;

    if (sub_144fe4680(a1) != 0) {
        rbx = 0;
        return rbx;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1453d8230(v1) != 0) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        return rbx;
    }
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 52) & 8) != 0 || (*(uint8_t *)(v2 + 192) & 8) != 0) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
            return rbx;
        }
    }
    v3 = (struct s_1453d7ff0_32 *)sub_144e23bb0(v1);
    if (v3 != NULL && (v3->f0x10_8 & 3) != 0) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        return rbx;
    }
    v4 = (struct s_1453d8250_0 *)sub_144eda820(v1);
    if (v4 != NULL) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_1453d8250(v4, 0, 0, 1) != 0) {
            return rbx;
        }
    }
    v5 = sub_144da10f0(v1);
    if (v5 != 0) {
        if ((uint32_t)sub_144e92640(v5 + 288, 33) != -1) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
            return rbx;
        }
    }
    v6 = (struct s_1453d7ff0_33 *)sub_1453d8290(v1);
    if (v6 == NULL || (v6->f0x10_8 & 2) == 0) {
        v7 = a1->f0x9c_32;
        v8 = (struct s_1453d7ff0_34 *)sub_144f03110(v7);
        if (v8 == NULL) {
            rbx = 0;
            return rbx;
        }
        if ((v8->f0x10_8 & 1) != 0) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
            return rbx;
        }
        v9 = v8->f0x4c_32;
        if (v9 != 0x1ffff) {
            v10 = *(ptr_u *)&g_14abb6918;
            v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v9 & 0x1ffff) << 2));
            if ((~v11 & v10->f0x30_32) == 0) {
                if ((v11 & 0x7fe0000) == (v9 & 0xfffe0000) && v10->f0x0_64 != 0) {
                    rbx = 0;
                    return rbx;
                }
            }
        }
        v12 = v8->f0x50_32;
        if (v12 != 0x1ffff) {
            v13 = *(ptr_u *)&g_14abb6918;
            v14 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)(v12 & 0x1ffff) << 2));
            if ((~v14 & v13->f0x30_32) == 0) {
                if ((v14 & 0x7fe0000) == (v12 & 0xfffe0000) && v13->f0x0_64 != 0) {
                    v15 = v7;
                    goto L_b32;
                }
            }
        }
        sub_144e40a00(sub_1450bb780(v7), &local_38);
        v16 = local_38;
        v17 = a1->f0x9c_32;
        v18 = v_fmul32x4(v16, v16);
        if (!(1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))))) {
            v15 = v17;
        } else {
            v19 = sub_144f12450(v17);
            v20 = sub_144f8be40(v17, 0, 0);
            rbx = (uint32_t)v20;
            v21 = sub_145204f00(a1, 0, 0, 0, 0, 0);
            if ((uint8_t)v19 == 0 && (uint8_t)v20 == 0 && (uint8_t)v21 == 0) {
                rbx = (rbx & 0xffffffffffffff00) | 1;
                return rbx;
            }
            v15 = a1->f0x9c_32;
        }
    L_b32:
        v22 = sub_144fdf400(v15);
        if (v22 == 0) {
            rbx = 0;
            return rbx;
        }
        v23 = sub_1403e34d0(v22 + 0x6860, 13);
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((uint32_t)v23 != 0x9c1a3533) {
            rbx = 0;
            return rbx;
        }
        return rbx;
    }
    rbx = (rbx & 0xffffffffffffff00) | 1;
    return rbx;
}

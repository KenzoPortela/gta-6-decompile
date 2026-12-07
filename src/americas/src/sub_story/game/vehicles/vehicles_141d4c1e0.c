#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4c1e0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/physics/physics_145b14300.h"

int32_t sub_141d4c1e0(struct class_1466ca950 *a1)
{
    uint64_t rbx;
    uint32_t v1, v10, v12, v16, v17;
    int32_t v2, v4, v7;
    uint64_t v3, v5, v8, v9, v11, v13, v18;
    struct s_141d4c1e0_33 *v6;
    struct s_1451d0260_0 *v14;
    struct s_141d4c1e0_34 *v15;
    uint8_t local_158[304];

    if ((uint8_t)sub_1451ab600((void *)a1 + 1584, (void *)a1 + 1376, 1.1920929e-7f) != 0) {
        return 0;
    }
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((uint8_t)sub_145b14300(v1) != 0) {
        if ((uint8_t)sub_140eccea0(a1, 0) == 0) {
            return 0;
        }
        rbx = 0;
    }
    v2 = a1->f0x68_32;
    if (v2 < 1) {
        return (rbx & 0xffffffffffffff00) | 1;
    }
    v3 = (int64_t)v2 + 1;
    v4 = 0;
    do {
        v5 = *(uint64_u *)((void *)a1 + (v3 << 3) + 16);
        if (v5 != 0) {
            *(uint64_u *)(local_158 + ((int64_t)v4 << 3) + 40) = v5;
            v4 = v4 + 1;
        }
        v3 = v3 - 1;
    } while (v3 > 1);
    if (v4 == 0) {
        return (rbx & 0xffffffffffffff00) | 1;
    }
    for (;;) {
        v6 = *(ptr_u *)(local_158 + ((int64_t)v4 << 3) + 32);
        if ((v6->f0xd0_32 & 0x7ff) == 207) break;
        v7 = v6->f0x68_32;
        v4 = v4 - 1;
        if (v7 < 1) goto continue_b27;
        v8 = (int64_t)v7 + 1;
        do {
            v9 = *(uint64_u *)((void *)v6 + (v8 << 3) + 16);
            if (v9 != 0) {
                *(uint64_u *)(local_158 + ((int64_t)v4 << 3) + 40) = v9;
                v4 = v4 + 1;
            }
            v8 = v8 - 1;
        } while (v8 > 1);
    continue_b27:
        if (v4 == 0) {
            return (rbx & 0xffffffffffffff00) | 1;
        }
    }
    v10 = a1->f0x588_32;
    v11 = sub_140d4dcb0(v10);
    v12 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v11 != 0) {
        return v12;
    }
    v13 = sub_144dd0bd0(v10);
    if (v13 == 0) {
        return v12;
    }
    v14 = (struct s_1451d0260_0 *)sub_145311f50(v1);
    if (v14 == NULL) {
        return v12;
    }
    v15 = (struct s_141d4c1e0_34 *)sub_1451d0260(v14, v13);
    if (v15 == NULL) {
        return v12;
    }
    v16 = v15->f0x6c_32;
    v17 = f32_to_i64_trunc(a1->f0xd8_f32 * 1000.0f);
    if (v16 == 0) {
        v18 = 0;
    } else {
        v18 = sub_144dc06c0(v16);
    }
    if ((uint32_t)v18 >= v17) {
        return 0;
    }
    return v12;
}

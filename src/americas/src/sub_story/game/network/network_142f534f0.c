#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f534f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1454382e0.h"

int32_t sub_142f534f0(struct s_142f534f0_0 *a1, void *a2, void *a3)
{
    void *v1, *v10, *v17, *v18;
    uint128_t v2, v3, v4, v9, v19, v20, v21;
    float v5, v6;
    uint32_t v7, v12, v14, v15, v16, v22;
    uint16_t v8;
    struct s_142f534f0_32 *v11;
    struct s_142f534f0_33 *v13;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    local_98 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_98, &local_88);
    v1 = (void *)a1 + 0x2ad0;
    v2 = v_fsub32x4(*(uint128_t *)v1, local_88);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = *(float_u *)&g_149e44828;
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    *(uint8_t *)a3 = v5 * v5 > v6;
    v7 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    v8 = a1->f0x20_16;
    if (v8 == 0) {
        return v7;
    }
    v10 = (void *)a1->f0x18_64;
    v9 = *(uint128_t *)v1;
    v11 = *(ptr_u *)&g_14abb6918;
    v12 = 0;
    do {
        v13 = (struct s_142f534f0_33 *)sub_1454382e0(v10, v8, v12);
        if (v13 == NULL || v13->f0x84_32 != 13) goto continue_b10;
        v14 = v13->f0x58_32;
        if (v14 == 0x1ffff) goto continue_b10;
        v15 = v14 & 0x1ffff;
        v16 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v15 << 2));
        if ((~v16 & v11->f0x30_32) != 0 || (v16 & 0x7fe0000) != (v14 & 0xfffe0000)) goto continue_b10;
        v17 = (void *)v11->f0x0_64;
        if (v17 == NULL) goto continue_b10;
        v18 = v17 + v15 * v11->f0x8_32;
        if (v18 == a2) goto continue_b10;
        local_b8 = *(uint128_t *)(v18 + 112);
        sub_144dc3790(&local_b8, &local_a8);
        v19 = v_fsub32x4(v9, local_a8);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if (__builtin_expect(!!(v6 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)))), 1)) {
            v7 = 0;
            break;
        }
    continue_b10:
        v22 = v12 + 1;
        v12 = v22;
    } while (v8 != v12);
    return v7;
}

uint64_t sub_142f53680(struct s_142f53680_0 *a1, struct s_142f53680_1 *a2)
{
    uint32_t v1, v4;
    struct s_142f53680_32 *v2;
    uint64_t v3, v5, v6, v8, v9, v10;
    struct s_142f53680_33 *v7;
    uint8_t local_21;

    v1 = a2->f0x9c_32;
    v2 = (struct s_142f53680_32 *)sub_141460980(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = sub_142f534f0(a1, a2, &local_21);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = a1->f0xacac_32;
    if (v4 - 1 < 2) {
        v5 = sub_144fd53c0();
        v6 = sub_144dc06d0(a1->f0xacb0_32, (uint32_t)v5);
        if ((uint32_t)v6 < *(uint32_u *)&g_149e4482c) {
            v2 = (struct s_142f53680_32 *)v6;
        } else {
            sub_14195f600(v2->f0x14_32, 78, 0);
            a1->f0xacac_32 = 3;
            v2 = (struct s_142f53680_32 *)sub_144fd53c0();
            a1->f0xacb4_32 = (uint32_t)(uint64_t)v2;
        }
    } else if (v4 - 3 > 1) {
        if (v4 != 0) {
            return v4;
        }
        if (local_21 != 1) {
            return v4;
        }
        if (*(uint8_t *)&g_149e44834 == 1) {
            v7 = (struct s_142f53680_33 *)sub_144edc640(v1);
            if (v7 != NULL) {
                v8 = sub_144edc6e0(v7->f0x1c_32, 1);
                if ((uint8_t)v8 == 0) {
                    return v8;
                }
            }
        }
        sub_14195f600(v2->f0x14_32, 77, 0);
        a1->f0xacac_32 = 1;
        v2 = (struct s_142f53680_32 *)sub_144fd53c0();
        a1->f0xacb0_32 = (uint32_t)(uint64_t)v2;
    } else {
        v9 = sub_144fd53c0();
        v10 = sub_144dc06d0(a1->f0xacb4_32, (uint32_t)v9);
        if ((uint32_t)v10 < *(uint32_u *)&g_149e44830) {
            v2 = (struct s_142f53680_32 *)v10;
        } else {
            a1->f0xacac_32 = 5;
            v2 = (struct s_142f53680_32 *)sub_14195f600(v2->f0x14_32, 79, 0);
        }
    }
    return (uint64_t)v2;
}

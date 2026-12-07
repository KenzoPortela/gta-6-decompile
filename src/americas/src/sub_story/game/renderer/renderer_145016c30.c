#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145016c30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145016e50.h"
#include "americas/src/sub_story/game/renderer/renderer_145016ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_145016fe0.h"

int32_t sub_145016c30(struct s_145016c30_0 *a1, struct s_145016c30_1 *a2)
{
    uint32_t v1, v3, v6, v7, v8, v16;
    uint64_t v2, v4, v9, v10, v12, v17;
    struct s_145016c30_32 *v5;
    float v11, v13, v14;
    struct s_145016c30_33 *v15;
    uint128_t v18;
    uint32_t local_100;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[12];
    uint8_t local_c8[12];
    uint128_t local_b8;
    uint128_t local_a8;

    if (a1->f0xa9_8 != a2->f0xa9_8) {
        return 0;
    }
    v1 = a1->f0x24_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (uint64_t)a1 + (v2 << 3) + 40;
        v5 = *(ptr_u *)v4;
        if (v5 == NULL) goto continue_b15;
        if (v5->f0x14_32 != 1) goto continue_b15;
        v6 = v5->f0x10_32;
        if (sub_144dd0bd0(v6) == 0) goto continue_b15;
        sub_145017100(sub_145016e50(v6, 1), &local_a8, &local_b8, &local_fc, &local_100, 0x3fa00000);
        if (a2->f0x24_32 != 0) {
            v7 = local_100;
            v8 = local_fc;
            v9 = 0;
            v10 = v6;
            do {
                sub_145016ec0(*(uint64_u *)v4, local_c8);
                v11 = *(float_u *)&local_c8[8];
                v12 = (uint64_t)a2 + (v9 << 3) + 40;
                sub_145016ec0(*(uint64_u *)v12, local_d8);
                v13 = v11 - *(float_u *)&local_d8[8];
                v14 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000))), v13);
                v10 = (v10 & 0xffffffffffffff00) | (uint8_t)!(v14 > 3.0f);
                if (v14 > 3.0f) {
                    return v10;
                }
                v15 = *(ptr_u *)v12;
                if (v15 == NULL || v15->f0x14_32 != 1) goto continue_b13;
                v16 = v15->f0x10_32;
                if (sub_144dd0bd0(v16) != 0) {
                    v17 = sub_145016e50(v16, 1);
                    v18 = local_a8;
                    local_e8 = local_b8;
                    local_f8 = v18;
                    if ((uint8_t)sub_145016fe0(&local_f8, &local_e8, v8, v7, v17, 0x3fa00000) != 0) {
                        return v10;
                    }
                }
            continue_b13:
                v9 = v9 + 1;
            } while (v9 < a2->f0x24_32);
        }
        v3 = a1->f0x24_32;
    continue_b15:
        v2 = v2 + 1;
    } while (v2 < v3);
    return 0;
}

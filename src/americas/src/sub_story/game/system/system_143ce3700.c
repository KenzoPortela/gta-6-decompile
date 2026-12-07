#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce3700.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140314900.h"
#include "americas/src/sub_story/game/system/system_142efef20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1a60.h"

int8_t sub_143ce3700(struct s_143ce3700_0 *a1, struct s_143ce3700_1 *a2)
{
    uint64_t v1, v6, v7, v17, v21;
    uint32_t v2, v4, v8, v16, v19, v20;
    struct s_144dd1a60_0 *v3;
    void *v5, *v15, *v18, *v22;
    uint128_t v9, v10, v11, v12;
    float v13;
    struct s_143ce3700_32 *v14;

    v1 = a2->f0x0_64;
    if (v1 == 0) {
        return 1;
    }
    if ((a1->f0x8_32 & (a1->f0xc_32 ^ a2->f0x10_32)) != 0) {
        return 1;
    }
    v2 = *(uint32_u *)a1->f0x10_64;
    if (v2 != 0) {
        v3 = (struct s_144dd1a60_0 *)a2->f0x8_64;
        if (v3 != NULL) {
            if ((uint8_t)sub_142efef20(v3, v2) == 0) {
                return 1;
            }
            v1 = a2->f0x0_64;
        }
    }
    v4 = *(uint32_u *)(v1 + 44);
    if (v4 == 0) {
        return 1;
    }
    v5 = *(ptr_u *)(v1 + 48);
    v6 = (uint64_t)v4 << 5;
    v7 = 0;
    v8 = 0;
    do {
        v9 = *(uint128_t *)(v5 + v7);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) == 0) goto continue_b19;
        v10 = v_fsub32x4(*(uint128_t *)((void *)a1 + 32), v9);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        if (!(a1->f0x30_f32 > v13)) goto continue_b19;
        v14 = (struct s_143ce3700_32 *)a1->f0x0_64;
        v15 = (void *)a2->f0x0_64;
        v16 = v14->f0x4_32;
        if (v16 != v14->f0x0_32) {
            v17 = v16;
            v18 = (void *)v14->f0x8_64;
        } else {
            v19 = (v16 < 2 ? 1 : v16 >> 1) + v16;
            v18 = (void *)sub_144d9c140(4, ((uint64_t)v19 << 2) + ((uint64_t)v19 << 3));
            v20 = v14->f0x4_32;
            if (v20 != 0) {
                memcpy(v18, v14->f0x8_64, ((uint64_t)v20 << 2) + ((uint64_t)v20 << 3));
            }
            v21 = v14->f0x8_64;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            v14->f0x8_64 = (uint64_t)v18;
            v14->f0x0_32 = v19;
            v17 = v14->f0x4_32;
        }
        v14->f0x4_32 = v17 + 1;
        if (v18 != NULL) {
            v22 = v18 + (uint64_t)(uint32_t)v17 * 12;
            *(uint32_u *)v22 = 0;
            *(float_u *)(v22 + 8) = v13;
            *(uint32_u *)v22 = *(uint32_u *)v15;
            *(uint32_u *)(v22 + 4) = v8;
        }
    continue_b19:
        v7 = v7 + 32;
        v8 = v8 + 1;
    } while (v6 != v7);
    return 1;
}

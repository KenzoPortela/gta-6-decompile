#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a82610.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d14c0.h"

void sub_140a82610(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v9;
    uint128_t v3, v4, v5, v6, v7, v8;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a5;
    local_38 = *(uint128_t *)a1;
    v2 = sub_140a826c0(&local_38, v1);
    *(uint8_t *)a3 = v2;
    v3 = *(uint128_t *)a2;
    if ((uint8_t)v2 != 0) {
        v4 = *(uint128_t *)v1;
        v5 = v_fsub32x4(v4, v3);
        v6 = v_fmul32x4(v4, v4);
        v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v_shuffle32x4(v6, v6, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v9 = (v2 & 0xffffffffffffff00) | 1;
            *(uint8_t *)a4 = v9;
            return;
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, *(uint128_u *)a1)) & 7) == 0) {
        return;
    }
    local_48 = v3;
    v9 = sub_140a826c0(&local_48, v1);
    *(uint8_t *)a4 = v9;
    return;
}

int8_t sub_140a826c0(void *a1, void *a2)
{
    uint128_t v1;
    uint32_t v2, v4;
    struct s_140a826c0_33 *v3;
    struct s_140a826c0_32 *v5;
    int32_t v6;
    struct s_1439d14f0_0 *v7;
    void *v8;
    uint64_t local_50;
    uint8_t local_48[9];
    uint128_t local_38;

    v1 = *(uint128_t *)a1;
    local_50 = 0;
    sub_141a9b770(local_48, &g_14ab50990, 1);
    v2 = *(uint32_u *)&g_14ab509c0;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v4 = (int32_t)f32_to_i32_trunc(as_f32((uint32_t)v1)) >> 4;
        v5 = *(ptr_u *)(*(uint64_u *)&g_14ab509b8 + ((uint64_t)(v4 % v2) << 3));
        if (v5 == NULL) {
            v3 = NULL;
        } else {
            v6 = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3)));
            for (;;) {
                if (v4 == (uint32_t)((int32_t)f32_to_i32_trunc(v5->f0x0_f32) >> 4)) {
                    if ((f32_to_i32_trunc(v5->f0x4_f32) ^ v6) < 16) {
                        v3 = (struct s_140a826c0_33 *)v5->f0x10_64;
                        break;
                    }
                }
                v5 = (struct s_140a826c0_32 *)v5->f0x18_64;
                if (v5 == NULL) {
                    v3 = NULL;
                    break;
                }
            }
        }
    }
    if (*(uint8_t *)&local_48[8] == 1) {
        sub_1402c59f0(*(uint64_u *)local_48);
    }
    if (v3 == NULL) {
        return 0;
    }
    v7 = (struct s_1439d14f0_0 *)v3->f0x50_64;
    local_38 = v1;
    if ((uint8_t)sub_1439d14f0(v7, &local_38, &local_50) != 0) {
        v8 = (void *)local_50;
        if (v8 != NULL) {
            *(uint128_t *)a2 = *(uint128_t *)(v8 + 16);
        }
        return 1;
    }
    return 0;
}

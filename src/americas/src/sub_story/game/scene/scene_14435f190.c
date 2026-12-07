#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14435f190.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"

int8_t sub_14435f190(void *a1, struct class_146696f80 *a2, uint32_t a3, void *a4)
{
    void *v1, *v4;
    uint64_t v2, v8;
    struct s_14435f190_33 *v3, *v5, *v6;
    struct s_14435f190_34 *v7;
    uint8_t v9;
    uint64_t local_38;
    uint8_t local_30[16];

    v1 = a1 + 16;
    sub_1451e9330(a2, a3, local_30, 0);
    sub_1451e9320(*(uint64_u *)&local_30[8], &local_38);
    v2 = local_38;
    v3 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v4 = (void *)v3 + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v2 >> 16)) {
        v5 = (struct s_14435f190_33 *)(((uint64_t)v3 & 0xffffffffffffff00) | 255);
    } else {
        v6 = *(ptr_u *)v4;
        if (v6 == NULL) {
            v5 = (struct s_14435f190_33 *)(((uint64_t)v6 & 0xffffffffffffff00) | 255);
        } else {
            v7 = (struct s_14435f190_34 *)v6->f0x20_64;
            if (v7 == NULL) {
                v5 = (struct s_14435f190_33 *)(((uint64_t)v6 & 0xffffffffffffff00) | 255);
            } else if ((v7->f0x26e_8 & 2) == 0) {
                v5 = (struct s_14435f190_33 *)(((uint64_t)v6 & 0xffffffffffffff00) | 255);
            } else {
                v5 = (struct s_14435f190_33 *)sub_145022fb0(v7, v2);
                if ((uint8_t)(uint64_t)v5 == 255) {
                    v5 = (struct s_14435f190_33 *)(((uint64_t)v5 & 0xffffffffffffff00) | 255);
                }
            }
        }
    }
    v8 = (uint64_t)v1 + ((uint32_t)((uint64_t)(uint8_t)(uint64_t)v5 * 3) << 4) + 16;
    v9 = (uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7;
    if (v9 == 7) {
        *(uint128_t *)a4 = *(uint128_t *)v8;
    }
    return v9 == 7;
}

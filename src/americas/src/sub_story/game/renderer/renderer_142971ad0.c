#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142971ad0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_1402e2ec0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_142971cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_142971cc0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_1451a2e40.h"
#include "americas/src/sub_story/game/peds/peds_1451a2e70.h"

int32_t sub_142971ad0(struct s_142971ad0_0 *a1)
{
    uint64_t v1, v2, v3;
    uint128_t v4, v5, v6, v9, v10, v11;
    struct s_142971ad0_32 *v7;
    uint32_t v8;
    uint64_t local_a0;
    uint8_t local_98[32];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = sub_1451a2e40(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if ((a1->f0xe65_8 & 0x10) != 0) {
        v3 = sub_1451a2e70((void *)a1 + 64);
        if (v3 != 0 && (*(uint8_t *)(v3 + 54) & 2) == 0 && (*(uint8_t *)(v3 + 49) & 0x40) == 0) {
            local_58 = *(uint128_t *)(v2 + 112);
            sub_144dc3790(&local_58, local_98);
            local_68 = *(uint128_t *)(v3 + 112);
            sub_144dc3790(&local_68, &local_38);
            v4 = v_fsub32x4(*(uint128_t *)local_98, local_38);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if (6.25f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
                *(ptr_u *)local_98 = &local_a0;
                *(ptr_u *)&local_98[8] = (void *)sub_142971cb0;
                *(ptr_u *)&local_98[16] = (void *)sub_1401167b0;
                local_a0 = (uint64_t)a1;
                *(ptr_u *)&local_98[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_98);
            }
        }
        v7 = (struct s_142971ad0_32 *)sub_144e371c0(*(uint32_u *)(v2 + 156));
        v8 = v1;
        if (v7 == NULL || (v7->f0x63_8 & 2) == 0) {
            return (uint64_t)v8;
        }
        *(ptr_u *)local_98 = &local_a0;
        *(ptr_u *)&local_98[8] = (void *)sub_142971cc0;
        *(ptr_u *)&local_98[16] = (void *)sub_1401167b0;
        local_a0 = (uint64_t)a1;
        *(ptr_u *)&local_98[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_98);
    } else {
        local_78 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_78, &local_48);
        v9 = v_fsub32x4(*(uint128_t *)((void *)a1 + 176), local_48);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x4080000040800000, 0x4080000040800000), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return (uint64_t)(uint32_t)v1;
        }
        VCALL(&a1->f0x40_64, 5)((void *)a1 + 64, &local_48);
    }
    return (uint64_t)(uint32_t)v1;
}

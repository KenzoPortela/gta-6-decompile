#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142e521e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/scene/scene_1426b9020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427109d0.h"
#include "americas/src/sub_story/game/peds/peds_143c8d900.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

int8_t sub_142e521e0(void *a1, void *a2, struct class_1462947c0 *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11;
    void *v9;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a1;
    v2 = *(uint64_u *)a4;
    local_68 = *(uint128_t *)a2;
    sub_144dc3790(&local_68, &local_48);
    local_78 = v1;
    sub_144dc3790(&local_78, &local_58);
    v3 = v_shuffle32x4(v_fsub32x4(local_48, local_58), 0, 0, 1, 6, 3);
    v4 = v_shuffle32x4(v_fmul32x4(v2, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v6 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if ((v_fcmp_olt32x4(u128(0x44c8000044c80000, 0x44c8000044c80000), v8) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v9 = (void *)a5;
            v10 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(0, *(uint128_u *)v9, 4, 5, 2, 7), v3), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if ((v_fcmp_olt32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                *(uint32_u *)a3 = v8;
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_142e522f0(void *a1, void *a2, struct class_1462947c0 *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)a5;
    local_28 = *(uint128_t *)a2;
    local_18 = v1;
    local_38 = v2;
    local_48 = v3;
    return sub_142e521e0(&local_18, &local_28, a3, &local_38, ((uint64_t)(&local_48)));
}

void sub_142e52350(struct s_142e52350_0 *a1)
{
    struct s_142e52350_32 *v1;
    uint128_t v2, v3;
    struct s_142e52350_33 *v4;
    void *v5;
    struct s_1450cb0e0_0 *v6;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_180[56];
    uint64_t local_148;
    uint64_t local_48;

    v1 = (struct s_142e52350_32 *)sub_140008bd0(((struct s_140008bd0_0 *)(sub_144e24670(a1->f0x9c_32) + 96)), 17);
    if (v1 != NULL) {
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        local_198 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        local_1a8 = v2;
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        local_1c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        local_1b8 = v3;
        if ((uint8_t)sub_142e522f0(&local_1b8, &local_1c8, ((struct class_1462947c0 *)(&local_148)), &local_1a8, ((uint64_t)(&local_198))) != 0) {
            v4 = (struct s_142e52350_33 *)sub_144eb3750(v1->f0x9c_32);
            if (v4 != NULL) {
                v5 = (void *)sub_144f3aef0(v4->f0x9c_32);
                if (v5 != NULL) {
                    sub_143c8d9f0(v5);
                }
            }
        }
    }
    ((struct class_1462947c0 *)((struct class_1462947c0 *)&local_148))->ctor_2(a1);
    sub_140dbdf50(((struct s_140185da0_0 *)(local_180)));
    sub_140dbe000(((struct class_14625c0a0 *)(&local_148)), ((struct s_140057960_0 *)(local_180)));
    local_148 = (uint64_t)&g_1467149b0;
    v6 = (struct s_1450cb0e0_0 *)local_48;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, &local_48);
    }
    local_48 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)&local_148))->dtor();
    return;
}

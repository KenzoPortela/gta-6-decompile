#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1442b1090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a2310.h"
#include "americas/src/sub_story/game/system/system_141d6d670.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/system/system_1442b0fd0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6e460.h"

int32_t class_1465d0720::vf4(struct s_14002dec0_36 *a2)
{
    struct s_1442b1090_33 *v1;
    void *v2, *v9;
    uint64_t v3, v8;
    uint32_t v4, v7;
    struct s_1442b1090_34 *v5;
    struct s_141d6d670_0 *v6;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint128_t local_a8;
    uint32_t local_5c;
    uint8_t local_58[8];
    uint32_t local_4c;
    uint128_t local_48;

    v1 = (struct s_1442b1090_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    v2 = (void *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    v3 = ((uint64_t)(sub_144f96a30(a2->f0x80_64)));
    if (v1 == NULL || v2 == NULL || v3 == 0) {
        return 0;
    }
    v4 = v1->f0x9c_32;
    v5 = (struct s_1442b1090_34 *)sub_144eda700(v4);
    v6 = (struct s_141d6d670_0 *)sub_1401a2310(v4);
    if (((v5 == NULL) | (v6 == NULL)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14501bbd0(v5->f0xfb0_32, v5->f0x1000_8) == 0) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_5c = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_4c = 8;
    v7 = this->f0x34_32;
    local_a8 = 0;
    sub_141d6d670(v6, local_58, v1, v2, __unset(stack_28), __unset(stack_30), 0, ((uint64_t)(&local_4c)), 0xbf800000, ((uint64_t)(&local_5c)), 0, v7);
    if (*(uint32_u *)local_58 == 0 || *(uint32_u *)&local_58[4] == 0) {
        return 0;
    }
    v8 = ((uint64_t)(sub_145b6e460(v6, *(uint64_u *)local_58)));
    if (v8 != 0) {
        v9 = (void *)(v8 + 96);
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v9))) != 0) {
            sub_144fa06a0(((struct s_1401013c0_1 *)(v9)), &local_48);
            v10 = this->f0x38_32;
            v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            v12 = local_48;
            v13 = *(uint128_t *)(((char *)((void *)this)) + 32);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v12, v11), v13) & v_fcmp_ole32x4(v13, v_fadd32x4(v12, v11))) & 7) == 0) {
                v14 = *(uint128_t *)(((char *)(v2)) + 112);
                v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
                v17 = this->f0x3c_32;
                v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                return (uint32_t)((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v16, v18), v13) & v_fcmp_ole32x4(v13, v_fadd32x4(v16, v18))) & 7) == 0);
            }
        }
    }
    return 0;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142134270.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/animation/animation_14110eec0.h"
#include "americas/src/sub_story/game/animation/animation_1414abae0.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"

__regs_t sub_142134270(struct class_1466a6a90 *a1)
{
    void *v1;
    uint128_t v2;
    uint32_t v3, v5, v7, v9, v11, v12;
    uint8_t v4, v6;
    uint64_t v8, v13;
    struct s_142134270_32 *v10;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    sub_1452fe1d0(a1, &local_58);
    v1 = (void *)a1 + 992;
    v2 = *(uint128_t *)v1;
    v3 = movemask32x4(v_fcmp_oeq32x4(v2, 0));
    v4 = ~(uint8_t)v3;
    if ((v4 & 7) == 0) {
        return __regs(  ((uint64_t)v3 & 0xffffffffffffff00) | v4,   v2);
    }
    v2 = v_fcmp_oeq32x4(v2, local_58);
    v5 = movemask32x4(v2);
    v6 = ~(uint8_t)v5;
    if ((v6 & 7) == 0) {
        return __regs(  ((uint64_t)v5 & 0xffffffffffffff00) | v6,   v2);
    }
    local_28 = *(uint128_t *)v1;
    ((int8_t (*)(FD_ANYARGS))sub_1452fe170)(a1, &local_28,   &v2);
    v7 = a1->f0x140_32;
    if ((v7 >> 18) & 1) {
        v8 = v7;
    } else {
        v9 = v7 | 0x40000;
        a1->f0x140_32 = v9;
        v8 = v9;
    }
    if (a1->f0x68_32 == 0) {
        return __regs(  v8,   v2);
    }
    v10 = (struct s_142134270_32 *)a1->f0x20_64;
    if (v10 == NULL) {
        return __regs(  v8,   v2);
    }
    local_38 = *(uint128_t *)v1;
    sub_1452fe170(v10, &local_38);
    v11 = v10->f0x140_32;
    if (!((v11 >> 18) & 1)) {
        v10->f0x140_32 = v11 | 0x40000;
    }
    local_48 = *(uint128_t *)v1;
    ((void (*)(FD_ANYARGS))sub_1402f1240)(v10, &local_48,   &v2);
    v12 = v10->f0xd0_32 & 0x7ff;
    if (v12 == 462) {
        v13 = sub_1414ae980(a1->f0x10_64, a1->f0x3f0_32, v1);
        return __tailcall(sub_140e01f00(v10, (uint32_t)v13));
    }
    return __regs(  v12,   v2);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412f5170.h"
#include "americas/src/sub_story/game/camera/camera_1408cecd0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/renderer/renderer_140be7770.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eeb70.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/physics/physics_145457c90.h"

void sub_1412f5170(struct s_1412f5170_0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;

    if (((((uint8_t (*)(FD_ANYARGS))VCALL(a2, 23))(a2)   ^ 1) | a3) != 1) {
        if (a1->f0x40_64 != 0 || a1->f0xd0_32 != 0) {
            v1 = ((char *)((void *)a1)) + 56;
            sub_1412f5290(a1);
            sub_1408cecd0(((struct s_1408cecd0_0 *)(v1)), 0);
            sub_140dfe7b0(((struct s_140be7d50_16 *)(((char *)((void *)a1)) + 144)));
        }
        sub_140be7c20(((struct class_14651fba0 *)(a1)));
        v2 = 72;
        v3 = 0;
    } else {
        if (a4 == 0) {
            sub_140be7c20(((struct class_14651fba0 *)(a1)));
        }
        sub_140be7c60(a1);
        sub_140be7d80(a1);
        v2 = 56;
        v3 = 1;
    }
    sub_1408cecd0(((struct s_1408cecd0_0 *)(((char *)((void *)a1)) + v2)), ((struct s_140032130_34 *)(VCALL(a2, 1)(a2))));
    sub_1412f5250(a1, v3); return;
}

int8_t class_14621da60::vf23()
{
    return this->f0x1e1_8;
}

void sub_1412f5250(void *a1, int32_t a2)
{
    struct s_1410eeb70_1 *v1;

    v1 = (struct s_1410eeb70_1 *)sub_145457c90(((uint64_t)(a1)), (uint32_t)a2);
    if (v1 == NULL) {
        return;
    }
    sub_1410eeb70(((struct s_140be7d50_16 *)(sub_144f3adb0(a1, (uint32_t)a2))), v1); return;
}

void sub_1412f5290(struct s_1412f5290_0 *a1)
{
    uint32_t v1, v6, v7, v8;
    void *v2, *v3, *v4, *v5;
    uint8_t v9, v10, v11, v12;

    sub_140be7d80(a1);
    sub_1408cecd0(((struct s_1408cecd0_0 *)(((char *)((void *)a1)) + 88)), ((struct s_140032130_34 *)(a1->f0x40_64)));
    v1 = a1->f0xd0_32;
    if (v1 != a1->f0x710_32) {
        a1->f0x710_32 = v1;
    }
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 1816)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 216)));
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 1840)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 240)));
    v2 = ((char *)((void *)a1)) + 1888;
    v3 = ((char *)((void *)a1)) + 288;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v2, *(uint128_u *)v3)) & 7) != 0) {
        *(uint128_t *)v2 = *(uint128_t *)v3;
    }
    v4 = ((char *)((void *)a1)) + 1920;
    v5 = ((char *)((void *)a1)) + 320;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v4, *(uint128_u *)v5)) & 7) != 0) {
        *(uint128_t *)v4 = *(uint128_t *)v5;
    }
    v6 = a1->f0x160_32;
    if (v6 != a1->f0x7a0_32) {
        a1->f0x7a0_32 = v6;
    }
    v7 = a1->f0x178_32;
    if (v7 != a1->f0x7b8_32) {
        a1->f0x7b8_32 = v7;
    }
    v8 = a1->f0x190_32;
    if (v8 != a1->f0x7d0_32) {
        a1->f0x7d0_32 = v8;
    }
    a1->f0x7ec_32 = a1->f0x1ac_32;
    v9 = a1->f0x1c8_8;
    if (v9 != a1->f0x808_8) {
        a1->f0x808_8 = v9;
    }
    v10 = a1->f0x1e0_8;
    if (v10 != a1->f0x820_8) {
        a1->f0x820_8 = v10;
    }
    v11 = a1->f0x1f8_8;
    if (v11 != a1->f0x838_8) {
        a1->f0x838_8 = v11;
    }
    v12 = a1->f0x210_8;
    if (v12 != a1->f0x850_8) {
        a1->f0x850_8 = v12;
    }
    return;
}

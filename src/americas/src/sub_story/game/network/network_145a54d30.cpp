#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a54d30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8520.h"
#include "americas/src/sub_story/game/control/control_14100c570.h"
#include "americas/src/sub_story/game/control/control_14100c8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e4050.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e4180.h"
#include "americas/src/sub_story/game/control/control_142a82670.h"
#include "americas/src/sub_story/game/network/network_145827520.h"
#include "americas/src/sub_story/game/network/network_145a55150.h"

int32_t class_1461b1ca0::vf2(void *a2, void *a3)
{
    struct s_145a54d30_32 *v1;
    void *v2;
    uint64_t v3, v4, v5, v6;
    uint8_t local_121;
    uint64_t local_120;
    uint8_t local_118[212];

    sub_1408e8520(local_118);
    v1 = (struct s_145a54d30_32 *)VCALL(a3, 1)(a3, local_118);
    if (v1 == NULL) {
        return 1;
    }
    *(uint32_u *)local_118 = 0x858ee7c3;
    v2 = (void *)VCALL(a2, 1)(a2, local_118);
    if (v2 == NULL) {
        return 1;
    }
    ((struct class_1461b1c30 *)(this))->sub_14100c610(v1);
    VCALL(v2, 16)(v2, v1->f0x1f8_16);
    v3 = sub_145a54f50(((void *)(v1->f0x70_64)));
    VCALL(v2, 17)(v2, (uint32_t)v3);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 18))(v2)   != 0), 0)) {
        *(v256_u *)&local_118[180] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_118 = v256(0, 0, 0, 0);
        VCALL(a2, 16)(a2, local_118);
        VCALL(v2, 19)(v2, local_118);
    }
    VCALL(a3, 14)(a3, local_118);
    v4 = VCALL(v2, 1)(v2);
    v5 = VCALL(v2, 20)(v2);
    local_120 = *(uint64_u *)local_118;
    sub_145a54f80(v1, ((struct s_140005030_32 *)(&local_120)), (uint32_t)v4, (uint32_t)v5);
    local_121 = 0;
    if (__builtin_expect(!!(v1->f0x1f4_32 != 0), 0)) {
        v6 = VCALL(v2, 7)(v2);
    } else if ((uint8_t)sub_145a54ff0(v1, &local_121) != 0) {
        v6 = VCALL(v2, 6)(v2, local_121);
    } else {
        v6 = VCALL(v2, 5)(v2);
    }
    if (__builtin_expect(!!((uint32_t)v6 <= 1), 0)) {
        sub_145a55040(this, v2, ((struct s_14050c330_0 *)(v1)));
    }
    return 2;
}

int32_t sub_145a54f10(void)
{
    return 9;
}

void class_146625840::vf16(uint32_t a2)
{
    this->f0x124_32 = a2;
    return;
}

void class_146625840::vf17(uint8_t a2)
{
    this->f0x128_8 = a2;
    return;
}

int32_t class_146625840::vf1()
{
    return this->f0x120_32;
}

int8_t sub_145a54f50(void *a1)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (void *)sub_145827520(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_145a55150(v1)));
        v2 = v3 != 0;
    }
    return v2;
}

void sub_145a54f80(struct s_145a54f80_0 *a1, struct s_145a54f80_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v3;

    v1 = a2->f0x0_32;
    a1->f0x1d0_32 = v1;
    v2 = a2->f0x4_32;
    a1->f0x1d4_32 = v2;
    v3 = a3 + a1->f0x1f4_32;
    ((void (*)(FD_ANYARGS))sub_145a54fd0)(a1, v1 == 0 ? v1 : (v2 != 0 ? v3 : v2), (uint8_t)v3);
    a1->f0x1e4_32 = a4;
    return;
}

void sub_145a54fd0(struct s_145a54fd0_0 *a1, uint32_t a2)
{
    if (a1->f0x1e0_32 != a2) {
        a1->f0x1e0_32 = a2;
        sub_142a82670(a1); return;
    }
    return;
}

int8_t sub_145a54ff0(struct s_145a54ff0_0 *a1, void *a2)
{
    void *v1;
    struct s_145a54ff0_32 *v2;

    *(uint8_t *)a2 = 0;
    if (__builtin_expect(!!(a1->f0x1e0_32 > a1->f0x1e4_32), 0)) {
        v1 = (void *)sub_145827520(((void *)(a1->f0x70_64)));
        if (v1 != NULL) {
            v2 = (struct s_145a54ff0_32 *)sub_145a55150(v1);
            if (v2 != NULL) {
                *(uint8_t *)a2 = v2->f0x4ea_8;
                return 1;
            }
        }
    }
    return 0;
}

void sub_145a55040(struct class_1461b1ca0 *a1, void *a2, struct s_145a55040_2 *a3)
{
    uint8_t local_50[16];
    uint8_t local_40[32];

    ((struct class_1461b1c30 *)(a1))->sub_14100c610(a3);
    *(ptr_u *)local_50 = a3;
    *(ptr_u *)&local_50[8] = ((char *)((void *)a1)) + 16;
    a3->f0x1e8_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 15))(a2);
    *(ptr_u *)&local_40[8] = (void *)sub_1422e43e0;
    *(ptr_u *)local_40 = local_50;
    *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    VCALL(a2, 21)(a2, local_40, sub_1408d04c0);
    VCALL(a3, 107)(a3);
    return;
}

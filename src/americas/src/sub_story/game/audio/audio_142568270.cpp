#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142568270.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140155640.h"
#include "americas/src/sub_story/game/renderer/renderer_14063a740.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b28d0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d930.h"
#include "americas/src/sub_story/game/task/ai_141885dd0.h"
#include "americas/src/sub_story/game/animation/animation_141d5ee30.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/audio/audio_145cb05c0.h"
#include "americas/src/sub_story/game/system/system_145eb4f80.h"

int8_t sub_142568270(void *a1, struct s_1425683f0_0 *a2)
{
    return sub_1425683f0(a2, *(uint32_u *)a1);
}

void sub_142568280(struct s_142568280_0 *a1, uint8_t a2)
{
    struct s_142568280_32 *v1;
    uint8_t v2, v7;
    uint32_t v3, v4, v6, v12;
    void *v5, *v8;
    uint64_t v9, v10, v11;
    uint8_t local_c8[112];

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499aaf70));
    if (v1->f0xc_32 == 0) {
        return;
    }
    v2 = a2 ^ 1;
    v3 = 0;
    v4 = 0;
    do {
        v5 = (void *)v1->f0x0_64;
        v6 = v3 & 0x1ffff;
        v7 = (v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0);
        if (v7 != 0) goto continue_b9;
        v8 = ((char *)(v5)) + v6 * v1->f0x8_32;
        v9 = a1->f0x8_64;
        if (v9 != 0) {
            v10 = a1->f0x0_64;
            if (v10 == 0) {
                v11 = ((fn_t)v9)(v8, v7);
            } else {
                v11 = ((fn_t)v9)(v10, v8);
            }
            if ((uint8_t)v11 == 0) goto continue_b9;
        }
        *(ptr_u *)local_c8 = (void *)&g_146661e20;
        *(uint32_u *)&local_c8[16] = 0x1ffff;
        *(uint64_u *)&local_c8[24] = 0;
        *(uint64_u *)&local_c8[32] = 0xffffffff00000000;
        *(uint32_u *)&local_c8[108] = 0;
        *(uint64_u *)&local_c8[40] = 0xffffffff00000000;
        *(v256_u *)&local_c8[74] = v256(0, 0, 0, 0);
        *(v256_u *)&local_c8[48] = v256(0, 0, 0, 0);
        sub_143b02c10(((struct s_1438289a0_38 *)(v8)), ((struct class_146661e20 *)(local_c8)), a2 != 0 ? 0 : v4 * 150, v2);
        v4 = v4 + 1;
    continue_b9:
        v12 = v3 + 1;
        v3 = v12;
    } while (v3 < v1->f0xc_32);
    return;
}

uint64_t class_146661e20::vf3()
{
    this->f0x10_32 = 0x1ffff;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0xffffffff00000000;
    this->f0x28_64 = 0xffffffff00000000;
    this->f0x6c_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 74) = v256(0, 0, 0, 0);
    return 0xffffffff00000000;
}

int8_t sub_1425683f0(struct s_1425683f0_0 *a1, uint32_t a2)
{
    if (a2 == 0) {
        return 1;
    }
    return *(uint32_u *)(a1->f0x18_64 + 32) == a2;
}

void sub_142568410(uint64_t a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a1;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_142568450;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141885dd0(((struct s_140007b80_0 *)(local_20)));
    return;
}

int32_t sub_142568450(void *a1, struct s_142568450_1 *a2)
{
    if ((uint8_t)sub_1407b28d0(((struct s_140068c00_35 *)(a2)), *(uint64_u *)a1) == 0) {
        return 0;
    }
    return sub_142568480(a2->f0x16c_32);
}

int32_t sub_142568480(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_140b7d930(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1450e1330(v1, 51);
}

void sub_1425684b0(uint64_t a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a1;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1425684f0;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141885dd0(((struct s_140007b80_0 *)(local_20)));
    return;
}

uint64_t sub_1425684f0(void *a1, struct s_1425684f0_1 *a2)
{
    if ((*(uint8_t *)(*(uint64_u *)(a2->f0x18_64 + 16) + 360) & 1) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_142568530(a2->f0x8_64, *(uint64_u *)a1) != 0), 0)) {
            return sub_145cb05c0(a2);
        }
    }
    return 0;
}

int8_t sub_142568530(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = a1 & 0xfffffffffffffff0;
    if (((a2 == 0) | (v1 == 0)) != 0) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_144de6230(*(uint32_u *)(v1 + 156))));
        v2 = v3 == a2;
    }
    return v2;
}

uint64_t sub_142568570(void *a1, struct s_142568570_1 *a2)
{
    struct s_142568570_32 *v1;
    void *v2;
    uint128_t v3, v4;
    uint64_t v5;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((uint8_t)sub_145eb4f80(a2->f0x20_64) == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_145cb05c0(a2) != 0) {
        v1 = ((struct s_14001a900_38 *)(*(ptr_u *)a1));
        local_28 = *(uint128_t *)((a2->f0x8_64 & 0xfffffffffffffff0) + 112);
        sub_144dc3790(&local_28, &local_78);
        v2 = (void *)v1->f0x18_64;
        if (v2 != NULL) {
            v3 = *(uint128_t *)(((char *)((void *)v1)) + 144);
            v4 = local_78;
            local_48 = *(uint128_t *)(((char *)((void *)v1)) + 160);
            local_38 = v3;
            local_58 = v4;
            local_68 = v4;
            if ((uint8_t)sub_144ea88c0(&local_38, &local_48, &local_58, &local_68) != 0) {
                v5 = VCALL(v2, 8)(v2, &local_78, &local_58, &local_68);
                return v5;
            }
        }
    }
    return 0;
}

uint64_t sub_142568630(void *a1, struct s_142568630_1 *a2)
{
    void *v1;
    uint64_t v2;
    uint128_t local_38;
    uint8_t local_28[24];

    if (__builtin_expect(!!((uint8_t)sub_145eb4f80(a2->f0x20_64) != 0), 0)) {
        if ((uint8_t)sub_145cb05c0(a2) != 0) {
            v1 = *(ptr_u *)a1;
            local_38 = *(uint128_t *)((a2->f0x8_64 & 0xfffffffffffffff0) + 112);
            sub_144dc3790(&local_38, local_28);
            v2 = VCALL(v1, 22)(v1, local_28);
            return v2;
        }
    }
    return 0;
}

void sub_1425686a0(uint64_t a1, uint32_t a2)
{
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(uint64_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_1425686f0;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_142568280(((struct s_140007b80_0 *)(local_20)), 0);
    return;
}

int32_t sub_1425686f0(struct s_1425686f0_0 *a1, struct s_1407b28d0_0 *a2)
{
    if ((uint8_t)sub_1407b28d0(a2, a1->f0x0_64) == 0) {
        return 0;
    }
    return sub_1425683f0(((struct s_1425683f0_0 *)(a2)), a1->f0x8_32);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145852dd0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcf70.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/stats/stats_14026ae90.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/audio/audio_140e107d0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/renderer/renderer_141b36ab0.h"
#include "americas/src/sub_story/game/audio/audio_1442f33f0.h"
#include "americas/src/sub_story/game/audio/audio_1442f3450.h"
#include "americas/src/sub_story/game/peds/peds_1456b0a50.h"

int32_t class_1465ca6d0::vf5(uint64_t a2, struct s_145852dd0_2 *a3)
{
    uint64_t rbx;
    struct s_145852dd0_32 *v1;
    uint32_t v2;
    struct s_145852dd0_33 *v3;
    uint8_t local_61;
    uint8_t local_60[72];

    v1 = (struct s_145852dd0_32 *)sub_141b36ab0(((struct s_141b36ab0_0 *)(a3->f0x38_64)), ((struct s_141b36ab0_1 *)(a3->f0x40_64)));
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    if ((uint8_t)sub_145852eb0(v1->f0x2c_32) == 0) {
        return v2;
    }
    local_61 = 0;
    *(uint128_u *)&local_60[8] = *(uint128_u *)(((char *)((void *)a3)) + 8);
    *(uint64_u *)&local_60[24] = a3->f0x18_64;
    *(ptr_u *)local_60 = (void *)&g_1465d2220;
    *(uint64_u *)&local_60[32] = a3->f0x20_64;
    *(ptr_u *)&local_60[40] = (void *)&g_146300e48;
    *(uint128_u *)&local_60[48] = *(uint128_u *)(((char *)((void *)a3)) + 48);
    *(uint64_u *)&local_60[64] = a3->f0x40_64;
    v3 = (struct s_145852dd0_33 *)this->sub_145852ec0(((struct class_1465d2220 *)(local_60)), &local_61);
    if (v3 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 0xa2e57123)   != 0 && v3->f0xc0_64 != 0) {
            v2 = (uint32_t)sub_140212fd0(((struct s_140212fd0_0 *)(sub_1401bcff0(v3))), v3);
        }
    } else {
        v2 = (rbx & 0xffffffffffffff00) | (local_61 ^ 1);
    }
    return v2;
}

int8_t sub_145852eb0(uint32_t a1)
{
    return a1 != 0;
}

void *class_1465ca6d0::sub_145852ec0(struct class_1465d2220 *a2, void *a3)
{
    struct s_145852ec0_32 *v1;
    void *v2, *v4;
    uint64_t v3, v5, v8;
    struct s_140e474f0_0 *v6;
    struct class_1465d5760 *v7;
    struct s_145852ec0_35 *v9;
    uint32_t v10;
    float v11;
    bool v12;
    uint64_t local_a0;
    uint8_t local_98[15];
    uint8_t local_89[89];

    v1 = (struct s_145852ec0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        v2 = NULL;
        ((struct class_1465d2220 *)(a2))->ctor_2();
        return v2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x30141933)   == 0) {
        v2 = NULL;
        ((struct class_1465d2220 *)(a2))->ctor_2();
        return v2;
    }
    v3 = (uint64_t)local_89 & 0xfffffffffffffff0;
    v4 = *(ptr_u *)(v1->f0x18_64 + 248);
    local_a0 = 0;
    if (v3 != 0) {
        *(ptr_u *)v3 = &local_a0;
    }
    *(ptr_u *)&local_89[65] = (void *)sub_1442f34f0;
    *(ptr_u *)&local_89[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_89[81] = (void *)sub_140004380;
    VCALL(v4, 9)(v4, local_98, sub_1401167b0);
    v5 = *(uint64_u *)&local_89[81];
    if (v5 != 0) {
        ((fn_t)v5)(v3);
    }
    v6 = (struct s_140e474f0_0 *)local_a0;
    if (v6 == NULL) {
        v2 = NULL;
        ((struct class_1465d2220 *)(a2))->ctor_2();
        return v2;
    }
    v7 = (struct class_1465d5760 *)this->f0x8_64;
    v8 = ((uint64_t)(sub_140e474f0(v6, 0)));
    if (v8 != 0) {
        v9 = (struct s_145852ec0_35 *)VCALL(v8, 16)(v8);
        v2 = (void *)(v9->f0x8_64 == v7->f0x8_64 ? v8 : 0);
        ((struct class_1465d2220 *)(a2))->ctor_2();
        return v2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0xa2e57123)   != 0 && v1->f0xc0_64 != 0) {
        v10 = *(uint32_u *)(((char *)(sub_1401bcff0(v1))) + 928);
        v11 = as_f32((uint32_t)sub_1456b0a50(v10));
        v12 = f32_unordered(v11, 0.0f);
        if (!f32_lessgreater(v11, 0.0f) && !v12) {
            *(uint8_t *)a3 = 1;
        }
    }
    v2 = NULL;
    ((struct class_1465d2220 *)(a2))->ctor_2();
    return v2;
}

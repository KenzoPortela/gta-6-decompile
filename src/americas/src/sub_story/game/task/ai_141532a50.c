#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141532a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_141431370.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"

int32_t sub_141532a50(uint32_t a1, struct s_141532a50_1 *a2)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_141532a50_32 *v2;
    struct s_141532b00_1 *v3;
    uint64_t local_30;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    sub_144eda870(&local_30, a1, 1);
    v2 = (struct s_141532a50_32 *)local_30;
    if (v2 == NULL) {
        return v1;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
    if ((v2->f0x49_8 & 0x18) == 0) {
        sub_140240750(v2, &local_30, a2->f0x0_32, 1, 0);
        v3 = (struct s_141532b00_1 *)local_30;
        if (v3 != NULL) {
            v1 = (uint32_t)sub_141532b00(v2, v3, a2);
        }
    }
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
    return v1;
}

uint64_t sub_141532b00(struct s_141532b00_0 *a1, struct s_141532b00_1 *a2, struct s_141532b00_2 *a3)
{
    uint64_t rax;
    uint64_t v1, v3, v5;
    uint32_t v2, v4;
    void *v6;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if (a2 == NULL) {
        return v1;
    }
    if ((int8_t)a2->f0x6c_8 < 0) {
        return v1;
    }
    v1 = VCALL(a2, 2)(a2, a2, a3->f0x18_32);
    v2 = a1->f0xba4_32;
    if (__builtin_expect(!!(v2 == 0 || (uint8_t)v1 == 0), 1)) {
        return v1;
    }
    v3 = 1;
    v4 = v2;
    for (;;) {
        v5 = a1->f0xba8_64;
        v6 = *(ptr_u *)(v5 + (v3 << 3) - 8);
        if (v6 == NULL) {
            v1 = (v5 & 0xffffffffffffff00) | 1;
        } else {
            v1 = VCALL(v6, 2)(v6, a2, a3->f0x18_32);
            v4 = a1->f0xba4_32;
        }
        if (v3 >= v4) break;
        v3 = v3 + 1;
        if ((uint8_t)v1 == 0) break;
    }
    return v1;
}

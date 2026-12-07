#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143161d30.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"

void sub_143161d30(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_143161d30_32 *v1;
    void *v2, *v5;
    struct s_143161d30_33 *v3;
    struct s_143161d30_34 *v4;
    uint8_t v6, v7;
    bool v8;
    uint64_t local_38;

    sub_144eda870(&local_38, a1, 1);
    v1 = (struct s_143161d30_32 *)local_38;
    if (v1 == NULL) {
        return;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) != 0) {
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
    }
    sub_140240750(v1, &local_38, a2, 1, 1);
    v2 = (void *)local_38;
    if (v2 == NULL) {
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 19))(v2)   == 0) {
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
    }
    v3 = (struct s_143161d30_33 *)VCALL(v2, 65)(v2, a3);
    if (v3 == NULL) {
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
    }
    v4 = (struct s_143161d30_34 *)VCALL(v3, 2)(v3);
    v5 = *(ptr_u *)&g_146ded3b0;
    v6 = v4 == NULL;
    v7 = v6;
    if (((v4 == v5) | v6) == 0) {
        do {
            v4 = (struct s_143161d30_34 *)v4->f0x8_64;
            v8 = v4 == NULL;
            v7 = v8;
        } while (!v8 && v4 != v5);
    }
    if (v7 == 0) {
        *(uint32_u *)a4 = v3->f0x10_32;
    }
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
}

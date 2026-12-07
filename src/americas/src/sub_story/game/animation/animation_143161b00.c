#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143161b00.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"

int32_t sub_143161b00(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_143161b00_32 *v1;
    uint32_t v2;
    void *v3, *v6;
    struct s_143161b00_33 *v4;
    struct s_143161b00_34 *v5;
    uint8_t v7, v8;
    bool v9;
    uint64_t local_38;

    sub_144eda870(&local_38, a1, 1);
    v1 = (struct s_143161b00_32 *)local_38;
    if (v1 != NULL) {
        sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        if ((v1->f0x49_8 & 0x18) != 0) {
            v2 = 0;
            sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
            return v2;
        }
        sub_140240750(v1, &local_38, a2, 1, 1);
        v3 = (void *)local_38;
        if (v3 == NULL) {
            v2 = 0;
            sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
            return v2;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 19))(v3)   == 0) {
            v2 = 0;
            sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
            return v2;
        }
        v4 = (struct s_143161b00_33 *)VCALL(v3, 65)(v3, a3);
        if (v4 == NULL) {
            v2 = 0;
            sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
            return v2;
        }
        v5 = (struct s_143161b00_34 *)VCALL(v4, 2)(v4);
        v6 = *(ptr_u *)&g_146ded390;
        v7 = v5 == NULL;
        v8 = v7;
        if (((v5 == v6) | v7) == 0) {
            do {
                v5 = (struct s_143161b00_34 *)v5->f0x8_64;
                v9 = v5 == NULL;
                v8 = v9;
            } while (!v9 && v5 != v6);
        }
        if (v8 == 0) {
            *(uint32_u *)a4 = v4->f0x10_32;
            v2 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
            sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
            return v2;
        }
        v2 = 0;
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        return v2;
    }
    return 0;
}

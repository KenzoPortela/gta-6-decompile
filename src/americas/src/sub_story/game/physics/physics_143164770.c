#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143164770.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_143147120.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14524c030.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"

void sub_143164770(uint32_t a1, void *a2)
{
    struct s_143164770_32 *v1;
    uint32_t v2;
    void *v3;
    struct s_143164770_33 *v4;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12;
    uint8_t local_40[8];

    sub_144eda870(local_40, a1, 1);
    v1 = *(ptr_u *)local_40;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) != 0) {
        sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
    }
    v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
    if ((v1->f0xb28_8 & 1) == 0) {
        sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        return;
    }
    sub_144f61f00(local_40);
    v2 = *(uint32_u *)local_40;
    v3 = (void *)v1 + 2848;
    for (;;) {
        v4 = *(ptr_u *)v3;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4)   != 0) {
            v3 = (void *)v4 + 8;
        } else {
            break;
        }
    }
    v5 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)local_40 = 0;
    if (v5 != 0) {
        v6 = 0;
    } else {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)local_40 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)local_40 < v7)) != 0) {
            v6 = 0;
        } else {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v6 = *(uint64_u *)local_40;
        }
    }
    if (v4->f0x80_64 == v6) {
        sub_143147de0(v1);
    }
    v9 = *(uint64_u *)a2;
    v4->f0x80_64 = v9;
    v10 = *(uint64_u *)&g_14abce178;
    if (((v10 + 0x1fffff >= v9) & (v10 <= v9)) == 1) {
        v11 = *(uint64_u *)&g_14abce1e8;
        v12 = (uint64_t)&v4->f0x80_64 - v11;
        if (((v12 > 0xffffff) | ((uint64_t)&v4->f0x80_64 < v11)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v12 >> 9)) = 1;
        }
    }
    if (v2 != 0) {
        if (v4->f0x88_32 != v2) {
            v4->f0x88_32 = v2;
        }
    }
    sub_14024b020(v1, 20, 0);
    sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    return;
}

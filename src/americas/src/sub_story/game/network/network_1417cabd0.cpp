#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417cabd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"

int8_t class_146616fb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1417cabd0_32 *v1;
    struct s_1417cabd0_33 *v2;
    struct s_1417cac30_0 *v3;
    uint64_t v4;
    uint32_t v5;

    v1 = (struct s_1417cabd0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1417cabd0_33 *)sub_144edb7b0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1417cac30_0 *)v2->f0x1888_64;
        if (v3 != NULL) {
            v4 = sub_1417cac30(v3, this->f0x14_32);
            if ((uint32_t)v4 >= this->f0x18_32) {
                v5 = this->f0x1c_32;
                return ((uint32_t)v4 <= v5) | ((int32_t)v5 < 0);
            }
        }
    }
    return 0;
}

int32_t sub_1417cac30(struct s_1417cac30_0 *a1, float a2)
{
    int32_t v1;
    uint32_t v2, v4, v6, v7;
    void *v3;
    uint64_t v5;

    v1 = a1->f0x1da8_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return 0;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = ((char *)((void *)a1)) + 7328;
    v4 = f32_to_i64_trunc(a2 * 1000.0f);
    v5 = a1->f0x1da4_32 + v1;
    v6 = 0;
    do {
        if (*(uint32_u *)(((char *)(v3)) + ((int64_t)(int32_t)((uint32_t)v5 - (((int32_t)v5 > -1 ? (uint32_t)v5 : (uint32_t)(v5 + 7)) & 0xfffffff8)) << 5) + 16) + v4 < v2) {
            return v6;
        }
        v7 = v6 + 1;
        v5 = (uint32_t)v5 - 1;
        v6 = v7;
    } while ((uint32_t)v1 != v6);
    return v1;
}

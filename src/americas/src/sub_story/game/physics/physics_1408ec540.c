#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1408ec540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_145414f10.h"

int32_t sub_1408ec540(struct s_1408ec540_0 *a1, struct s_1408ec540_1 *a2)
{
    bool v1;
    uint8_t v2;
    uint32_t v3, v5, v7;
    void *v4;
    uint64_t v6, v8;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = a1 == NULL;
    if (v1) {
        v2 = 0;
    } else {
        v3 = a1->f0x9c_32;
        local_58 = *(uint128_t *)((void *)a1 + 112);
        v2 = (uint8_t)sub_144f68bd0(&local_58, v3, 9);
    }
    if (a2 == NULL) {
        return v2 == 0 ? (uint32_t)0 : 6;
    }
    v4 = (void *)a2->f0x20_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 16))(v4, &g_148fe3020)   != 0) {
        return 0;
    }
    if (v2 != 0 || a2->f0x30_8 != 3) {
        if (a1 == NULL) {
            return v2 == 0 ? (uint32_t)0 : 6;
        }
    } else {
        v5 = a2->f0x9c_32;
        local_68 = *(uint128_t *)((void *)a2 + 112);
        v6 = sub_144f68bd0(&local_68, v5, 9);
        if (v1 || (uint8_t)v6 != 0) {
            if ((uint8_t)v6 == 0) {
                return v2 == 0 ? (uint32_t)0 : 6;
            }
            return 7;
        }
    }
    v7 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v7) != 0) {
        local_78 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_78, local_38);
        v8 = sub_145414f10(v7, local_38, 0);
        local_88 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_88, local_48);
        if ((uint8_t)v8 != (uint8_t)sub_145414f10(a1->f0x9c_32, local_48, 0)) {
            return 42;
        }
    }
    return v2 == 0 ? (uint32_t)0 : 6;
}

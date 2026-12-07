#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14530b390.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

int32_t sub_14530b390(struct s_14530b390_0 *a1)
{
    struct s_14530b390_32 *v1;
    struct s_14530b390_33 *v2;
    struct s_14530b390_34 *v3;
    struct s_144fdeb10_0 *v4;
    struct s_14530b390_37 *v5;
    struct s_14530b390_36 *v6;
    struct class_146600350 *v7;
    uint8_t local_118[258];

    v1 = (struct s_14530b390_32 *)a1->f0x28_64;
    v2 = (struct s_14530b390_33 *)v1->f0x48_64;
    if (v2 == NULL || v2->f0x18_64 == 0) {
        v3 = (struct s_14530b390_34 *)a1->f0x50_64;
        v4 = (struct s_144fdeb10_0 *)v1->f0x58_64;
        if ((uint8_t)sub_145307fe0(v4, v3) != 0) {
            v5 = (struct s_14530b390_37 *)a1->f0x38_64;
            if (v5 != NULL) {
                if ((uint8_t)sub_14058c7b0(v5->f0xf0_32) == 0) {
                    return 0;
                }
            }
        }
        if ((uint8_t)sub_1450903f0(a1->f0xcc_32) == 0) {
            return 1;
        }
    } else {
        v3 = (struct s_14530b390_34 *)a1->f0x50_64;
    }
    if (v3->f0x1a0_8 != 0) {
        return 4;
    }
    if (v3->f0x1a1_8 != 0) {
        return 13;
    }
    if (*(uint8_t *)(*(uint64_u *)&g_14a9ec8e8 + 16) != 0) {
        return 13;
    }
    if (v3->f0xc8_8 == 1) {
        if (*(uint8_t *)&g_149e40e38 != 0) {
            return 17;
        }
    }
    if (a1->f0x20_8 != 0) {
        return 7;
    }
    v6 = (struct s_14530b390_36 *)a1->f0x40_64;
    if (v6 != NULL) {
        if (v6->f0x108_32 == 1) {
            return 19;
        }
    }
    if ((uint8_t)sub_1450903f0(a1->f0xcc_32) != 0) {
        return 22;
    }
    v7 = (struct class_146600350 *)v3->f0x98_64;
    if (v7 != NULL) {
        *(uint16_u *)local_118 = 0;
        *(uint8_t *)&local_118[2] = 1;
        *(v256_u *)&local_118[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_118[72] = 0;
        *(v256_u *)&local_118[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_118[112] = 0;
        *(v256_u *)&local_118[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[226] = v256(0, 0, 0, 0);
        if ((uint8_t)sub_14519fae0(v7, local_118) == 0) {
            return 16;
        }
    }
    return 22;
}

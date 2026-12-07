#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141627730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

int32_t sub_141627730(struct s_141627730_0 *a1, struct s_141627850_0 *a2, uint8_t a3)
{
    uint32_t v1;

    if ((a3 & 1) != 0 || ((a1->f0xe8_32 >> 18) & 0xf) - 1 > 4) {
        v1 = 6;
    } else if ((uint8_t)sub_1416277d0(a1, a2) != 0) {
        v1 = 4;
    } else {
        v1 = 6 - (uint32_t)(uint8_t)sub_141627790(a1);
    }
    return v1;
}

int8_t sub_141627790(struct s_141627790_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)sub_1400825f0(a1) != 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_144ef6280(a1->f0x9c_32);
        if (__builtin_expect(!!(*(int8_t *)(v2 + 18) > -1), 0)) {
            v1 = *(uint8_t *)(v2 + 158) >> 7;
        } else {
            v1 = 1;
        }
    }
    return v1;
}

int32_t sub_1416277d0(struct s_141188690_0 *a1, struct s_141627850_0 *a2)
{
    struct s_145224ba0_1 *v1;
    int32_t v2, v3;
    uint8_t local_58[64];

    v1 = (struct s_145224ba0_1 *)sub_141627850(a2);
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_141627790(a1) == 0), 0)) {
            sub_145224aa0(local_58, v1);
            v2 = (uint32_t)sub_141188600(a1, local_58, 91, 0, 0);
            if ((((uint64_t)v2 - 1 < 23) & (v2 < 92)) != 1) {
                return 0;
            }
            v1 = NULL;
        }
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = 0;
    }
    return v3;
}

void *sub_141627850(struct s_141627850_0 *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = a1->f0x30_8;
        if (v1 == 3) {
            return (void *)a1;
        }
        if (v1 == 2) {
            return sub_144eb3750(a1->f0x9c_32);
        }
    }
    a1 = NULL;
    return (void *)a1;
}

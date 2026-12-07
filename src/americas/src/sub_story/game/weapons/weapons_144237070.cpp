#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144237070.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec100.h"
#include "americas/src/sub_story/game/weapons/weapons_1408aaf10.h"
#include "americas/src/sub_story/game/peds/peds_140ca6fc0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ed960.h"
#include "americas/src/sub_story/game/weapons/weapons_141521d80.h"
#include "americas/src/sub_story/game/weapons/weapons_141521db0.h"
#include "americas/src/sub_story/game/weapons/weapons_141521de0.h"
#include "americas/src/sub_story/game/peds/peds_1419507d0.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/weapons/weapons_1446173c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145767cc0.h"
#include "americas/src/sub_story/game/task/ai_145767d00.h"
#include "americas/src/sub_story/game/network/network_145812830.h"
#include "americas/src/sub_story/game/network/network_145812880.h"
#include "americas/src/sub_story/game/weapons/weapons_1458dc220.h"
#include "americas/src/sub_story/game/weapons/weapons_145a17b50.h"
#include "americas/src/sub_story/game/weapons/weapons_145a3e790.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3e7d0.h"
#include "americas/src/sub_story/game/animation/animation_145b40ed0.h"

uint64_t sub_144237070(struct s_1442373d0_0 *a1)
{
    if ((uint8_t)sub_1413edb20(a1) != 0) {
        return ((uint64_t)(sub_1442373d0(a1)));
    }
    if ((uint8_t)sub_141521d80(a1) != 0) {
        return ((uint64_t)(sub_145812880(a1)));
    }
    if ((uint8_t)sub_141521db0(a1) != 0) {
        return ((uint64_t)(sub_145812830(a1)));
    }
    if ((uint8_t)sub_141521de0(a1) == 0) {
        return 0;
    }
    return ((uint64_t)(sub_144237420(a1)));
}

void *sub_1442370f0(void *a1)
{
    void *v1;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    if ((uint8_t)sub_1413edb20(a1) == 0) {
        if ((uint8_t)sub_141521d80(a1) == 0) {
            if ((uint8_t)sub_141521db0(a1) == 0) {
                if ((uint8_t)sub_141521de0(a1) == 0) {
                    return NULL;
                }
                v1 = (void *)sub_144f97130(48);
                if (v1 == NULL) {
                    return NULL;
                }
                ((struct class_1465b85e0 *)((struct class_1465b85e0 *)v1))->ctor();
            } else {
                v1 = (void *)sub_144f97130(32);
                if (v1 == NULL) {
                    return NULL;
                }
                ((struct class_1465bdc80 *)((struct class_1465bdc80 *)v1))->ctor();
            }
        } else {
            v1 = (void *)sub_144f97130(96);
            if (v1 == NULL) {
                return NULL;
            }
            local_48 = 0;
            local_58 = 0;
            local_68 = 0;
            ((struct class_1465bdc50 *)((struct class_1465bdc50 *)v1))->ctor(&local_68, &local_58, &local_48);
        }
    } else {
        v1 = (void *)sub_144f97130(96);
        if (v1 == NULL) {
            return NULL;
        }
        local_18 = 0;
        local_28 = 0;
        local_38 = 0;
        ((struct class_1465bdc20 *)((struct class_1465bdc20 *)v1))->ctor(&local_38, &local_28, &local_18);
    }
    return v1;
}

struct class_1466417d0 *sub_144237200(struct s_144237200_0 *a1)
{
    struct class_1466417d0 *v1;
    uint128_t local_28;

    v1 = (struct class_1466417d0 *)sub_144f97130(80);
    if (v1 != NULL) {
        ((struct class_1466417d0 *)(v1))->ctor();
    }
    v1->f0x30_32 = a1->f0x30_32;
    sub_145767cc0(a1, &local_28, 0.0f);
    *(uint128_t *)(((char *)((void *)v1)) + 32) = local_28;
    *(uint128_t *)(((char *)((void *)v1)) + 64) = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v1->f0x8_32 = a1->f0x8_32;
    return v1;
}

struct class_146641800 *sub_144237270(struct s_144237270_0 *a1)
{
    struct class_146641800 *v1;
    uint128_t local_28;

    v1 = (struct class_146641800 *)sub_144f97130(80);
    if (v1 != NULL) {
        ((struct class_146641800 *)(v1))->ctor();
    }
    v1->f0x30_32 = a1->f0x30_32;
    sub_1406ec2f0(a1, &local_28, 0.0f);
    *(uint128_t *)(((char *)((void *)v1)) + 32) = local_28;
    *(uint128_t *)(((char *)((void *)v1)) + 64) = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v1->f0x8_32 = a1->f0x8_32;
    return v1;
}

struct class_146641830 *sub_1442372e0(struct s_1442372e0_0 *a1)
{
    struct class_146641830 *v1;
    uint32_t v2;

    v1 = (struct class_146641830 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_146641830 *)(v1))->ctor();
    }
    v1->f0x20_32 = a1->f0x20_32;
    v2 = a1->f0x24_32;
    v1->f0x18_32 = (uint32_t)sub_14014bdd0(a1->f0x18_32, v2, 0.0f);
    v1->f0x24_32 = v2;
    v1->f0x8_32 = a1->f0x8_32;
    return v1;
}

struct class_146641860 *sub_144237350(struct s_144237350_0 *a1)
{
    struct class_146641860 *v1;
    uint32_t v2;
    uint32_t local_2c;

    v1 = (struct class_146641860 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_146641860 *)(v1))->ctor();
    }
    v1->f0x20_32 = a1->f0x20_32;
    v2 = a1->f0x24_32;
    sub_1446173c0(a1->f0x18_32, v2, &local_2c, 0.0);
    v1->f0x18_32 = local_2c;
    v1->f0x24_32 = v2;
    v1->f0x8_32 = a1->f0x8_32;
    return v1;
}

struct class_146641380 *sub_1442373d0(struct s_1442373d0_0 *a1)
{
    struct class_146641380 *v1;
    uint128_t local_28;

    v1 = (struct class_146641380 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_146641380 *)(v1))->ctor();
    }
    VCALL(a1, 3)(a1, &local_28);
    *(uint128_t *)(((char *)((void *)v1)) + 32) = local_28;
    v1->f0x8_32 = a1->f0x8_32;
    return v1;
}

struct class_1466482b0 *sub_144237420(struct s_144237420_0 *a1)
{
    struct class_1466482b0 *v1;
    uint32_t local_1c;

    v1 = (struct class_1466482b0 *)sub_144f97130(32);
    if (v1 != NULL) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        ((struct class_1466412a0 *)((struct class_1466412a0 *)v1))->ctor();
        v1->vt = ((struct class_1466482b0_vtbl *)((void *)&g_1466482b0));
        v1->f0x18_32 = 0;
    }
    VCALL(a1, 3)(a1, &local_1c);
    v1->f0x18_32 = local_1c;
    v1->f0x8_32 = a1->f0x8_32;
    return v1;
}

uint64_t sub_144237490(struct s_144237490_0 *a1)
{
    struct class_146641410 *v1;
    uint128_t v2;

    if (a1->f0x20_32 == 2) {
        v1 = (struct class_146641410 *)sub_144f97130(32);
        if (v1 != NULL) {
            ((struct class_146641410 *)(v1))->ctor();
            v2 = sub_145767d00();
            v1->f0x18_32 = (uint32_t)sub_14014bdd0(a1->f0x18_32, a1->f0x24_32, v2);
            v1->f0x8_32 = a1->f0x8_32;
            return (uint64_t)v1;
        }
        sub_145767d00();
    }
    return 0;
}

uint64_t sub_144237500(struct s_144237500_0 *a1)
{
    struct class_1466482b0 *v1;
    uint128_t v2;

    if (a1->f0x20_32 == 2) {
        v1 = (struct class_1466482b0 *)sub_144f97130(32);
        if (v1 != NULL) {
            *(v256_u *)v1 = v256(0, 0, 0, 0);
            ((struct class_1466412a0 *)((struct class_1466412a0 *)v1))->ctor();
            v1->vt = ((struct class_1466482b0_vtbl *)((void *)&g_1466482b0));
            v1->f0x18_32 = 0;
            v2 = sub_145767d00();
            sub_1446173c0(a1->f0x18_32, a1->f0x24_32, ((char *)((void *)v1)) + 24, v2);
            v1->f0x8_32 = a1->f0x8_32;
            return (uint64_t)v1;
        }
        sub_145767d00();
    }
    return 0;
}

struct class_1465bdc20 *class_1465bdc20::ctor(void *a2, void *a3, void *a4)
{
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    this->vt = ((struct class_1465bdc20_vtbl *)((void *)&g_1465bdc20));
    local_18 = *(uint128_t *)a4;
    local_28 = *(uint128_t *)a3;
    local_38 = *(uint128_t *)a2;
    sub_1408aaf10(((struct s_1408aaf10_0 *)(((char *)((void *)this)) + 16)), &local_38, &local_28, &local_18, 0x3f800000);
    return this;
}

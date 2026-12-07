#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402652c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_145243df0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5b0.h"

void *sub_1402652c0(uint64_t a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint8_t local_1[1];

    return (void *)sub_140265360(a1, a2, a3, a4, local_1);
}

int8_t sub_1402652e0(uint32_t a1)
{
    struct s_1402652e0_33 *v1;
    struct s_1402652e0_34 *v2;
    uint8_t v3;

    v1 = *(ptr_u *)(sub_144d9f7c0(a1) + 5696);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct s_1402652e0_34 *)sub_144e63d10(a1);
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v3 = (v2->f0x236_8 & 2) >> 1;
        }
    } else {
        v3 = v1->f0x52_8;
    }
    return v3;
}

int8_t sub_140265320(struct s_140265320_0 *a1, struct s_140265320_1 *a2)
{
    struct s_140265320_1 *v1;

    v1 = (struct s_140265320_1 *)sub_14527f5b0(a1);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 0)) {
        if (__builtin_expect(!!(a2 == NULL), 0)) {
            a2 = (struct s_140265320_1 *)sub_144d9f7c0(a1->f0x9c_32);
            if (a2 == NULL) {
                return 0;
            }
            v1 = a2;
        }
        return a2->f0x1d14_8;
    }
    return 0;
}

uint64_t sub_140265360(uint64_t a1, uint32_t a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    void *v1;
    uint8_t v2;
    uint64_t v3, v4;

    v1 = (void *)a5;
    if (a4 == 0) {
        v2 = 0;
        v3 = 136;
    } else if ((uint8_t)sub_140066b50(sub_144e6e9f0(sub_144e6ea40(a2)), 0x6f2fa08) != 0) {
        v2 = 1;
        v3 = 160;
    } else {
        v2 = 0;
        v3 = 136;
    }
    v4 = sub_145243f40(a1, a3);
    *(uint8_t *)v1 = v2;
    return v4 + v3;
}

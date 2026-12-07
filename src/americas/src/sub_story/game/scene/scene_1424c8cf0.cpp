#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1424c8cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"

int32_t sub_1424c8cf0(struct s_1424c8cf0_0 *a1, uint64_t a2, struct s_1402c4ea0_0 *a3)
{
    struct s_1424c8cf0_32 *v1;
    struct s_1424c8cf0_33 *v2;
    uint64_t v3;

    v1 = (struct s_1424c8cf0_32 *)sub_1402c4ea0(a3);
    if ((v1->f0x154_8 & 1) == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_1424c8cf0_33 *)v1->f0x48_64;
    }
    if ((uint8_t)sub_1424c8e00(((struct s_140101200_32 *)(a1->f0x12e0_64)), v2) != 0) {
        return 0;
    }
    if (v2 != NULL) {
        v3 = ((uint64_t)(sub_144de6230(v2->f0x9c_32)));
        if (v3 == a1->f0x8_64) {
            return 0;
        }
    }
    return 1;
}

struct s_1424c8d50_0 *sub_1424c8d50(struct s_1424c8d50_0 *a1)
{
    a1->f0x38_32 = 0;
    ((struct class_146622850 *)((struct class_146622850 *)((uint64_t)a1 + 208)))->ctor_2();
    *(uint64_u *)(((char *)((void *)a1)) + 448) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 456) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 464) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 472) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 480) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 488) = 0x3f800000;
    a1->f0x210_64 = 0;
    a1->f0x218_32 = 0;
    a1->f0x220_64 = 0;
    a1->f0x228_32 = 0;
    a1->f0x230_64 = 0;
    a1->f0x240_64 = 0;
    a1->f0x250_64 = 0;
    a1->f0x260_64 = 0;
    a1->f0x270_64 = 0;
    a1->f0x280_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 496) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 508) = 0;
    return a1;
}

int8_t sub_1424c8e00(struct s_1424c8e00_0 *a1, void *a2)
{
    uint8_t v1;
    uint64_t v2, v3;
    bool v4;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a1->f0x48_8;
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint64_t)v1 - 1;
    v3 = 0;
    for (;;) {
        v4 = *(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) + 40) == (uint64_t)a2;
        if (v4) break;
        if (v2 != v3) {
            v3 = v3 + 1;
        } else {
            break;
        }
    }
    return v4;
}

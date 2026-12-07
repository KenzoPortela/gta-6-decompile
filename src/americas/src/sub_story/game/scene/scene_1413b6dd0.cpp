#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1413b6dd0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_14074f8a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1409824a0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"

uint64_t class_1461d77f0::vf29()
{
    uint32_t v1;
    struct s_1413b6dd0_33 *v2;
    uint128_t v3;
    uint128_t local_28;

    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v2 = (struct s_1413b6dd0_33 *)sub_144fbbe70(v1);
    if (v2 != NULL) {
        this->f0x104_32 = (uint32_t)sub_1413b6e70(((struct class_146303640 *)(v2->f0x40_64)));
        sub_1409824a0(v2, &local_28);
        *(uint128_t *)(((char *)((void *)this)) + 144) = local_28;
        sub_1413b6eb0(this, ((struct s_140262ce0_32 *)(sub_1401989f0(((struct class_1462e6510 *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64)))))))));
        ((void (*)(FD_ANYARGS))sub_140750dc0)(this,   &v3);
        this->f0xdc_32 = v3;
        this->f0xe0_32 = v3;
        v2 = (struct s_1413b6dd0_33 *)this->f0x48_64;
        *(uint16_u *)(((char *)((void *)v2)) + 30) = *(uint16_u *)(((char *)((void *)v2)) + 30) | 0x200;
    }
    return (uint64_t)v2;
}

int32_t sub_1413b6e70(struct s_1413b6e70_0 *a1)
{
    uint32_t v1, v2;
    uint16_t v3;

    if (a1 == NULL) {
        v1 = 5;
    } else {
        v2 = a1->f0x20_32;
        if (__builtin_expect(!!((uint16_t)(v2 - 1) > 1), 0)) {
            v3 = v2 - 3;
            if (v3 > 8) {
                v1 = 5;
            } else {
                v1 = *(uint32_u *)(g_1461e0188 + ((uint64_t)v3 << 2));
            }
        } else {
            v1 = 4;
        }
    }
    return v1;
}

void sub_1413b6eb0(struct s_1413b6eb0_0 *a1, struct s_1413b6eb0_1 *a2)
{
    uint32_t v1, v4;
    struct s_144dd3550_0 *v2;
    struct s_1413b6eb0_32 *v3;
    uint32_t local_24;

    if (a2 != NULL) {
        a1->f0x68_64 = (uint64_t)a2;
        v1 = a2->f0xc_32;
        v2 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(((void *)(v1)), &local_24);
        v3 = (struct s_1413b6eb0_32 *)sub_144dd3550(v2, local_24, 53);
        if (v3 != NULL) {
            a1->f0x70_64 = (uint64_t)v3;
            a1->f0xf4_32 = v3->f0xc_32;
            v4 = v3->f0x24_8;
            if (__builtin_expect(!!(a1->f0x104_32 != v4), 0)) {
                a1->f0x104_32 = v4;
            }
        }
    }
    return;
}

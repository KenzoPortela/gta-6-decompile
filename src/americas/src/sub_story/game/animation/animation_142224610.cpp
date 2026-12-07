#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142224610.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/stats/stats_141488e20.h"

void *class_14618d9a0::vf1(void *a2, struct s_14024f350_1 *a3)
{
    uint8_t v1, v2;

    v1 = this->f0x34_8;
    if (v1 != 0) {
        v2 = v1;
    } else {
        this->sub_141488e20(a3);
        v2 = this->f0x34_8;
    }
    if ((v2 & 1) == 0) {
        *(uint32_u *)a2 = 0;
    } else {
        this->sub_142224660(a2, this->f0x14_32);
    }
    return a2;
}

void class_14618d9a0::sub_142224660(void *a2, int32_t a3)
{
    struct s_142224660_33 *v1;
    uint32_t v2;
    int32_t v3, v4, v5;

    v1 = ((struct s_14004cb50_0 *)(*(ptr_u *)(this->f0x8_64 + 56)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0xc_32;
        if (v3 < 1) {
            v2 = 0;
        } else if ((int32_t)this->f0x24_32 <= a3) {
            v2 = 0;
        } else {
            v4 = v3 - 1;
            v5 = *(uint32_u *)(this->f0x28_64 + ((uint64_t)(uint32_t)a3 << 2));
            v2 = *(uint32_u *)(v1->f0x10_64 + ((uint64_t)(uint32_t)(v5 > -1 ? (v5 < v4 ? v5 : v4) : 0) << 2));
        }
    }
    *(uint32_u *)a2 = v2;
    return;
}

void *class_14618d9a0::vf2(void *a2)
{
    uint64_t r8;
    int32_t v1;

    v1 = this->f0x10_32;
    if (v1 < 0) {
        this->vt->vf1(this, a2, r8);
    } else {
        this->sub_142224660(a2, (uint32_t)v1);
    }
    return a2;
}

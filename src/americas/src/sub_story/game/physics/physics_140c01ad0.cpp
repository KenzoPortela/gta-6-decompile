#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c01ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/peds/peds_1456f7130.h"

int8_t class_1464ecf30::vf1(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_140c01ad0_32 *v1;
    struct s_140c01b70_0 *v2;
    uint64_t v3, v4;

    v1 = (struct s_140c01ad0_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140c01b70_0 *)sub_144f013e0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (this->f0x18_16 == 0) {
        return 0;
    }
    v3 = 0;
    for (;;) {
        v4 = sub_140c01b70(v2, *(uint32_u *)(this->f0x10_64 + (v3 << 2)), a2, this->f0x8_32, this->f0xc_32, this->f0x20_64);
        if (v4 != 0) break;
        v3 = v3 + 1;
        if (v3 >= this->f0x18_16) {
            return 0;
        }
    }
    sub_144ed0120(a3, this->f0xc_32, ((void *)(v4)));
    return 1;
}

uint64_t sub_140c01b70(struct s_140c01b70_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint32_t v2;
    struct s_140c01b70_32 *v3;
    uint64_t v4, v5;

    v1 = (void *)a1->f0x58_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = a1->f0x614_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = ((struct s_1400df830_33 *)(((char *)((void *)a1)) + 1568));
    v4 = (uint64_t)v2 * 1840;
    for (; v3->f0x40_32 != a2; v4 = v5) {
        v3 = ((struct s_1400df830_33 *)(((char *)((void *)v3)) + 1840));
        v5 = v4 - 1840;
        if (v4 == 1840) {
            return 0;
        }
    }
    return sub_1456f7130(((struct s_1400cacd0_33 *)(v3)), v1, a3, a4, a5, a6);
}

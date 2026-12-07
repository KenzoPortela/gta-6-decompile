#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144042050.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/peds/peds_14072fac0.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"

uint64_t sub_144042050(struct s_144042050_0 *a1, struct s_144042050_1 *a2)
{
    struct s_144042050_32 *v1, *v4;
    struct s_144042050_33 *v2;
    uint64_t v3;
    void *v5;

    v1 = (struct s_144042050_32 *)a1->f0xf0_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_144042050_33 *)v1->f0x18_64;
    if (v2 != NULL) {
        v1 = (struct s_144042050_32 *)sub_144da2350(v2->f0x5428_64);
        if ((uint32_t)(uint64_t)v1 > 2) {
            return (uint64_t)v1;
        }
    }
    v3 = VCALL(a2, 23)(a2, 1);
    v1 = (struct s_144042050_32 *)atomic_xchg64((uint64_t)&a1->f0xe8_64, v3);
    v4 = (struct s_144042050_32 *)a1->f0xf0_64;
    if (v4->f0x20_64 == 0) {
        return (uint64_t)v1;
    }
    if (v4->f0x28_8 == 0) {
        v1 = (struct s_144042050_32 *)v4->f0x18_64;
        if (v1 != NULL) {
            v5 = (void *)a2->f0x5488_64;
            v1 = (struct s_144042050_32 *)sub_144da2350(*(uint64_u *)((void *)v1 + 0x5428));
            if ((uint32_t)(uint64_t)v1 > 2) {
                v1 = (struct s_144042050_32 *)VCALL(v5, 1)(v5, v4);
                v4->f0x28_8 = 1;
            }
        }
    }
    return (uint64_t)v1;
}

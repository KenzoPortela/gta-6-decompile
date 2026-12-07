#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aac370.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1f420.h"
#include "americas/src/sub_story/game/peds/peds_14360f8a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

uint64_t class_1464777e0::vf1(struct s_14002dec0_36 *a2)
{
    struct s_145aac370_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_145aac370_34 *v6;

    v1 = (struct s_145aac370_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_145aac370_32 *)v1->f0x18_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(uint32_u *)(((char *)((void *)v1)) + 44);
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = *(ptr_u *)(((char *)((void *)v1)) + 48);
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    for (;;) {
        v6 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        v1 = (struct s_145aac370_32 *)VCALL(v6, 0)(v6, 0x974d2537);
        if ((uint8_t)(uint64_t)v1 != 0) break;
        v5 = v5 + 8;
        if (v4 == v5) {
            return (uint64_t)v1;
        }
    }
    return sub_141d1f420(((struct s_14360f8e0_0 *)(v6)), this->f0x10_32, f32_to_i64_trunc(this->f0x14_f32 * 1000.0f));
}

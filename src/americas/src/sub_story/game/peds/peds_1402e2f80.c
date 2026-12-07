#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402e2f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_1451a30d0.h"
#include "americas/src/sub_story/game/scene/scene_1451f9a70.h"

int32_t sub_1402e2f80(struct s_1402e2f90_0 *a1)
{
    return sub_1402e2f90(a1);
}

int32_t sub_1402e2f90(struct s_1402e2f90_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v3;
    struct s_1402e2f90_33 *v2;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a1->f0x30_8 != 4) {
        return v1;
    }
    if (__builtin_expect(!!((uint8_t)sub_1451f9a70(*(uint64_u *)(a1->f0x20_64 + 80)) == 0), 1)) {
        v2 = (struct s_1402e2f90_33 *)sub_1451a30d0(a1->f0x9c_32);
        if (__builtin_expect(!!(v2 == NULL || (v3 = v2->f0x18_32, ((v3 > 0xfffbffff) | !((v3 >> 16) & 1)) != 0)), 1)) {
            return v1;
        }
    }
    return (rbx & 0xffffffffffffff00) | 2;
}

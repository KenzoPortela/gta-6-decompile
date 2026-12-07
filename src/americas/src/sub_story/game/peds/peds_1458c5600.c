#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c5600.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/peds/peds_1408e64b0.h"
#include "americas/src/sub_story/game/peds/peds_141a03550.h"

struct s_1458c5650_0 *class_1465d5860__vf4(uint64_t a1, struct s_1458c5600_1 *a2, struct s_1458c5600_2 *a3)
{
    struct s_1458c5650_0 *v1;
    struct s_1458c5600_32 *v2;

    v1 = (struct s_1458c5650_0 *)sub_1408e64b0(a2->f0x38_64, a2->f0x40_64);
    if (v1 != NULL) {
        v2 = (struct s_1458c5600_32 *)a3->f0x48_64;
        if (v2 != NULL && (v2->f0xd0_32 & 0x7ff) == 61) {
            return sub_1458c5650(v1, v2);
        }
    }
    return v1;
}

int8_t sub_1458c5650(struct s_1458c5650_0 *a1, struct s_1458c5650_1 *a2)
{
    uint8_t v1;
    uint128_t local_38;
    uint128_t local_28;

    sub_141a03550(a2, &local_28);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_28)) & 7) == 0), 0)) {
        a1->f0x68_8 = a1->f0x68_8 & 0xfb;
    } else {
        sub_141a03550(a2, &local_38);
        *(uint128_t *)((void *)a1 + 80) = local_38;
    }
    a1->f0x60_64 = a2->f0x940_64;
    v1 = (a2->f0x96e_8 >> 6) & 1;
    a1->f0x69_8 = v1;
    return v1;
}

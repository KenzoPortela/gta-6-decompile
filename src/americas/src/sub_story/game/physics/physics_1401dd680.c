#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401dd680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int32_t sub_1401dd680(struct s_1401dd6b0_0 *a1)
{
    return sub_1401dd690(a1);
}

int32_t sub_1401dd690(struct s_1401dd6b0_0 *a1)
{
    uint32_t v1;

    v1 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(2 - (uint8_t)sub_1401dd6b0(a1));
    return v1;
}

int8_t sub_1401dd6b0(struct s_1401dd6b0_0 *a1)
{
    uint8_t v1;
    void *v2, *v3, *v4;

    v1 = a1->f0x30_8;
    if (v1 != 4) {
        if (__builtin_expect(!!(v1 == 3), 0)) {
            v2 = (void *)a1->f0x20_64;
            return *(uint8_t *)(v2 + 661) >> 7;
        }
        if (__builtin_expect(!!(v1 == 2), 1)) {
            v3 = (void *)a1->f0x20_64;
            return (*(uint8_t *)(v3 + 1041) & 0x20) >> 5;
        }
    } else {
        v4 = (void *)a1->f0x20_64;
        if (__builtin_expect(!!((*(uint8_t *)(v4 + 84) & 4) != 0), 0)) {
            return (int32_t)a1->f0xb4_32 > -1;
        }
    }
    return 0;
}

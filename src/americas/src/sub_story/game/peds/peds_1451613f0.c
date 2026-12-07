#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451613f0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144da26b0.h"
#include "americas/src/sub_story/game/peds/peds_145161050.h"

int32_t sub_1451613f0(struct s_1451613f0_0 *a1)
{
    struct s_1451613f0_32 *v1;
    int32_t v2, v3;
    uint64_t v4, v6;
    struct s_1451613f0_35 *v5;
    uint8_t v7;
    uint64_t local_18;

    v1 = (struct s_1451613f0_32 *)a1->f0x0_64;
    v2 = (uint32_t)v1->f0x8_8 - 80;
    if (__builtin_expect(!!(v2 > 14), 1)) {
        return 0;
    }
    switch ((uint64_t)v2) {
    case 8:
        if (*(uint64_u *)a1->f0x10_64 << 8 == 0) {
            return 0;
        }
    case 0:
        v3 = v1->f0xc_32;
        break;
    case 1: case 5: case 7: case 9: case 11: case 13:
        v3 = 0;
        break;
    case 2:
        v3 = *(uint16_u *)(a1->f0x10_64 + 8);
        break;
    case 3:
        v3 = *(uint32_u *)(a1->f0x10_64 + ((v1->f0xc_32 * a1->f0x28_32 + 3) & 0xfffffffc));
        break;
    case 4: case 12: case 14:
        v3 = *(uint32_u *)(a1->f0x10_64 + 4);
        break;
    case 6:
        v3 = *(uint32_u *)(a1->f0x10_64 + 8);
        break;
    case 10:
        v4 = a1->f0x10_64 - v1->f0x4_32;
        ((void (*)(FD_ANYARGS))sub_144da26b0)(*(uint64_u *)(a1->f0x18_64 + 16), &local_18, v1->f0xc_16, 200);
        v5 = (struct s_1451613f0_35 *)local_18;
        v6 = v5->f0x4_32;
        v7 = v5->f0x8_8;
        if (__builtin_expect(!!(v7 == 21), 0)) {
            v3 = *(uint32_u *)(v4 + v6);
        } else if (v7 == 19) {
            v3 = *(uint16_u *)(v4 + v6);
        } else if (v7 != 17) {
            v3 = 0;
        } else {
            v3 = *(uint8_t *)(v4 + v6);
        }
        break;
    default:
        __unreachable();
    }
    return v3;
}

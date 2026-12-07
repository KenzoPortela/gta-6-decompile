#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416b5b90.h"

int32_t sub_1416b5b90(uint32_t a1, struct s_1416b5b90_1 *a2)
{
    struct s_1416b5b90_32 *v1, *v5, *v7, *v9;
    uint64_t v2;
    struct s_1416b5b90_33 *v3;
    uint32_t v4, v6, v8;

    if (__builtin_expect(!!(a1 > 4), 1)) {
        return 0;
    }
    switch ((uint64_t)a1) {
    case 0:
        v1 = (struct s_1416b5b90_32 *)a2->f0x10_64;
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | v1->f0x351_8;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 >> 7);
    case 1:
        if (a2->f0x118_16 != 0) {
            v3 = *(ptr_u *)a2->f0x110_64;
            if (v3 != NULL) {
                v4 = *(uint32_u *)(v3->f0x10_64 + 28) & 0xfffffffe;
                return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v4 == 2);
            }
        }
        break;
    case 2:
        v5 = (struct s_1416b5b90_32 *)a2->f0x10_64;
        v6 = v5->f0x348_32;
        if (((uint8_t)v6 & 0x10) != 0 || (v5->f0x34c_8 & 0x20) != 0) {
            return ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)!((v6 >> 10) & 1);
        }
        break;
    case 3:
        v7 = (struct s_1416b5b90_32 *)a2->f0x10_64;
        v8 = v7->f0x348_32;
        if (((uint8_t)v8 & 0x10) != 0 || (v7->f0x34c_8 & 0x20) != 0) {
            return (v8 >> 10) & 1;
        }
        break;
    case 4:
        v9 = (struct s_1416b5b90_32 *)a2->f0x10_64;
        v2 = ((uint64_t)v9 & 0xffffffffffffff00) | v9->f0x34a_8;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 >> 7);
    default:
        __unreachable();
    }
    return 0;
}

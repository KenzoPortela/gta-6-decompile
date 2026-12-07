#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f9f930.h"
#include "americas/src/sub_story/game/physics/physics_14405ded0.h"

int8_t sub_144f9f930(struct s_144f9f930_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t rax;
    bool v1;
    int32_t v2, v3;

    if (a2 == 11) {
        v1 = a1->f0x0_32 == 0;
        return !v1;
    }
    v2 = (uint64_t)a2 - 1;
    if (v2 > 13) {
        v3 = (uint32_t)a2 - 28;
        if (v3 > 11) {
            return 0;
        }
        switch ((uint64_t)v3) {
        case 0: case 1: case 3: case 4: case 6:
            rax = 0;
            v1 = a1->f0x0_64 == 0;
            return !v1;
        case 2: case 5: case 7: case 8: case 9: case 10:
            return 0;
        case 11:
            if (a1->f0x0_32 != 0 || a1->f0x4_32 != 0 || a1->f0x8_32 != 0) {
                return 1;
            }
            v1 = a1->f0xc_32 == 0;
            rax = 1;
            return !v1;
        default:
            __unreachable();
        }
    }
    switch ((uint64_t)v2) {
    case 0: case 1:
        rax = 0;
        v1 = a1->f0x0_8 == 0;
        return !v1;
    case 2: case 3:
        rax = 0;
        v1 = a1->f0x0_16 == 0;
        return !v1;
    case 4: case 5:
        rax = 0;
        v1 = a1->f0x0_32 == 0;
        return !v1;
    case 6: case 7: case 8: case 9: case 10: case 11: case 12:
        return 0;
    case 13:
        if (__builtin_expect(!!(a3 == 1), 1)) {
            rax = 0;
            v1 = a1->f0x0_32 == 0;
            return !v1;
        }
        rax = a3;
        if (a3 == 0) {
            v1 = a1->f0x0_64 == 0;
            return !v1;
        }
        if (a3 == 2) {
            v1 = a1->f0x0_16 == 0;
            return !v1;
        }
        if (a3 != 3) {
            return 0;
        }
        v1 = a1->f0x0_8 == 0;
        return !v1;
    default:
        __unreachable();
    }
}

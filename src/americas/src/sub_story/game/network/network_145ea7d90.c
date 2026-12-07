#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ea7d90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"

void *sub_145ea7d90(struct s_145ea7d90_0 *a1, uint32_t a2, uint64_t a3)
{
    if (__builtin_expect(!!(a2 > 127), 0)) {
        if (__builtin_expect(!!(a2 > 2047), 1)) {
            if (__builtin_expect(!!(a2 > 0xffff), 0)) {
                if (a3 >= 4) {
                    a1->f0x0_32 = insert128(insert128(insert128((uint128_t)(a2 >> 18), (uint8_t)(a2 >> 12) & 0x3f, 8, 8), (uint8_t)(a2 >> 6) & 0x3f, 16, 8), (uint8_t)a2 & 0x3f, 24, 8) | 0x808080f0;
                    return (void *)a1 + 4;
                }
            } else if (a3 >= 3) {
                a1->f0x0_8 = (uint8_t)(a2 >> 12) | 0xe0;
                a1->f0x1_8 = ((uint8_t)(a2 >> 6) & 0x3f) | 0x80;
                a1->f0x2_8 = ((uint8_t)a2 & 0x3f) | 0x80;
                return (void *)a1 + 3;
            }
        } else if (a3 > 1) {
            a1->f0x0_8 = (uint8_t)(a2 >> 6) | 0xc0;
            a1->f0x1_8 = ((uint8_t)a2 & 0x3f) | 0x80;
            return (void *)a1 + 2;
        }
    } else if (a3 != 0) {
        a1->f0x0_8 = a2;
        return (void *)a1 + 1;
    }
    return NULL;
}

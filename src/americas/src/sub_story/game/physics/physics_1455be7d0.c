#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455be7d0.h"
#include "americas/src/sub_story/game/script/script_1400c7b40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"

int8_t sub_1455be7d0(struct s_1455be7d0_0 *a1, struct s_1455be7d0_1 *a2, struct s_1455be7d0_2 *a3, uint64_t a4, uint8_t a5)
{
    uint64_t rax;
    uint8_t v1, v2;
    uint32_t v3;

    v1 = a5;
    if (__builtin_expect(!!(a3 == NULL || (a2->f0xf0_8 & 1) == 0), 1)) {
        if (a3 == NULL) {
            return 0;
        }
        v2 = a3->f0x30_8;
    } else {
        v3 = a3->f0x30_32;
        if (((uint32_t)28 >> (v3 & 0x1f)) & 1 && a2->f0x38_64 != (uint64_t)a3) {
            if ((a4 >> 48) & 1) {
                return 1;
            }
            v2 = v3;
            rax = 1;
        } else {
            v2 = v3;
            rax = 28;
        }
    }
    if (v2 != 3) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x300_64 == (uint64_t)a3), 0)) {
        a1->f0x38d_8 = 1;
    } else if (v1 == 0) {
        if (a2->f0xe0_8 == 3) {
            return 0;
        }
        a2->f0x141_8 = a2->f0x141_8 | 8;
        return 0;
    }
    return 1;
}

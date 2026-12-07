#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fe640.h"
#include "americas/src/sub_story/game/frontend/DepthOccluded.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"

int8_t sub_1420fe640(struct s_1420fe640_0 *a1, struct s_1420fe640_1 *a2)
{
    uint16_t v1, v2;
    uint64_t v3;
    uint8_t v4, v5;

    v1 = a1->f0x4c_16;
    if (((uint8_t)v1 & 4) == 0 || (a2->f0x4c_8 & 4) == 0) {
        v2 = v1;
    } else {
        v3 = sub_140b83810((a1->f0x10_64 & 0xfffffffffffffffc) + 12, (a2->f0x10_64 & 0xfffffffffffffffc) + 12);
        if ((uint32_t)v3 == 0) {
            v5 = a2->f0x4a_8;
            v4 = a1->f0x4a_8;
            if (((v4 ^ v5) & 1) != 0) {
                return 0;
            }
            return ((v5 & 2) == 0) ^ ((v4 & 2) >> 1);
        }
        v2 = a1->f0x4c_16;
    }
    if ((v2 >> 11) & 1 && (a2->f0x4d_8 & 8) != 0) {
        v3 = a1->f0x38_64;
        if (__builtin_expect(!!(v3 == a2->f0x38_64), 0)) {
            v5 = a2->f0x4a_8;
            v4 = a1->f0x4a_8;
            if (((v4 ^ v5) & 1) == 0) {
                return ((v5 & 2) == 0) ^ ((v4 & 2) >> 1);
            }
        }
    }
    return 0;
}

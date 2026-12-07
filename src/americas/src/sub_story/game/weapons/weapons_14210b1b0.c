#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14210b1b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1412359e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

int32_t sub_14210b1b0(struct s_14210b1b0_0 *a1, struct s_14210b1b0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t rbx;
    uint64_t v1, v4;
    struct s_14210b1b0_32 *v2;
    uint16_t v3;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if ((void *)a1 == a2) {
        return v1;
    }
    v2 = (struct s_14210b1b0_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x10_32;
        v4 = v2->f0x8e8_64;
        if (((v3 >> 11) & 1 ? v4 : 0) == (uint64_t)a2 || v4 == (uint64_t)a2) {
            return (v1 & 0xffffffffffffff00) | 1;
        }
        v1 = v2->f0x898_64;
        if (((v1 == 0) | (((uint8_t)v3 & 0x20) == 0)) == 0) {
            if (v1 == sub_145234a80(a2, 1, 0)) {
                return (v1 & 0xffffffffffffff00) | 1;
            }
            a4 = __clobbered_r9;
        }
    }
    if (a2->f0x30_8 != 3) {
        v1 = 0;
    } else if ((uint8_t)sub_141235c50(a1, a2, 0, a4) != 0) {
        v1 = 0;
        v1 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v1 = 0;
    }
    return v1;
}

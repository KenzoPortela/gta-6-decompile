#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a55190.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/control/control_14100c8e0.h"

uint64_t class_146625840::vf21(struct s_140007b80_0 *a2)
{
    uint32_t v1, v2, v3, v4, v6, v7, v12;
    uint64_t v5, v8, v9, v10, v11;

    v1 = this->f0x110_32;
    v2 = this->f0x114_32 | v1;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return v2;
    }
    v3 = this->f0xfc_32;
    if (v3 == 0) {
        return v3;
    }
    v4 = this->f0x120_32;
    v5 = this->f0x100_64;
    v6 = 0;
    v7 = v1;
    v8 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
    do {
        v9 = a2->f0x0_64;
        v10 = a2->f0x8_64;
        if (__builtin_expect(!!(v9 == 0), 0)) {
            v11 = ((fn_t)v10)(v5, v6, v7);
        } else {
            v11 = ((fn_t)v10)(v9, v5, v6, v7);
        }
        v12 = v7 + 1;
        v5 = v5 + 48;
        v6 = v6 + 1;
        v7 = v12 >= v4 ? 0 : v12;
        v8 = v8 - 48;
    } while (v8 != 0);
    return v11;
}

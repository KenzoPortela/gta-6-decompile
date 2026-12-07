#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447cd3b0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"

void class_14667b360::vf19(struct s_1400095e0_32 *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v4, v5, v6, v7, v8;
    void *v2;
    uint32_t v3;
    uint128_t v9, v10, v11;

    if (this->f0x9a_16 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(this->f0x70_64 + (v1 << 3));
        if (v2 == NULL) goto continue_b6;
        v3 = a2->f0x4_32;
        VCALL(v2, 19)(v2, a2, a3, a4);
        if (v3 >= a2->f0x4_32) goto continue_b6;
        v4 = v1 << 6;
        v5 = v3;
        v6 = (uint64_t)v3 << 4;
        do {
            v5 = v5 + 1;
            v8 = a2->f0x8_64 + v6;
            v7 = this->f0x78_64 + v4;
            v9 = *(uint32_u *)v8;
            v10 = *(uint32_u *)(v8 + 4);
            v11 = *(uint32_u *)(v8 + 8);
            *(uint128_t *)v8 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(v7 + 32), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(v7 + 16), v_fmuladd32x4(*(uint128_t *)v7, v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(v7 + 48))));
            v6 = v6 + 16;
        } while (v5 < a2->f0x4_32);
    continue_b6:
        v1 = v1 + 1;
    } while (v1 < this->f0x9a_16);
    return;
}

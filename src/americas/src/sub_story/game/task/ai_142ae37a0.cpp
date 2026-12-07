#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ae37a0.h"
#include "americas/src/sub_story/game/physics/physics_140656600.h"

uint64_t class_1463246b0::vf5(void *a2)
{
    uint64_t v1, v4, v6;
    uint16_t v2;
    void *v3, *v7;
    uint128_t v5;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = this->vt->vf4(this, &local_58);
    v2 = this->f0x10_16;
    if (v2 != 0) {
        v3 = (void *)this->f0x8_64;
        v4 = (uint32_t)v2 << 3;
        v5 = v_fsub32x4(*(uint128_t *)a2, local_58);
        v6 = 0;
        do {
            v7 = *(ptr_u *)(((char *)(v3)) + v6);
            VCALL(v7, 4)(v7, &local_78);
            local_68 = v_fadd32x4(v5, local_78);
            v1 = VCALL(v7, 5)(v7, &local_68);
            v6 = v6 + 8;
        } while (v4 != v6);
    }
    return v1;
}

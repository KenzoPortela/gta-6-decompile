#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ae3920.h"
#include "americas/src/sub_story/game/physics/physics_140656600.h"

void *class_1463246b0::vf14(void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint16_t v1;
    void *v2, *v5, *v6;
    uint64_t v3, v4;
    uint64_t local_68;
    uint32_t local_5c;
    uint128_t local_58;

    *(uint32_u *)a5 = 0x7f7fffff;
    *(uint128_t *)a2 = *(uint128_t *)a3;
    v1 = this->f0x10_16;
    if (v1 == 0) {
        return a2;
    }
    v2 = (void *)this->f0x8_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        local_5c = 0x7f7fffff;
        v6 = *(ptr_u *)v5;
        local_68 = (uint64_t)&local_5c;
        VTCALL(v6, 14)(v5, &local_58);
        if (*(float_u *)a5 > as_f32(local_5c)) {
            *(uint128_t *)a2 = local_58;
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return a2;
}

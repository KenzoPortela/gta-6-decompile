#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1418bdde0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"

uint128_t class_146393970::vf1(struct s_140341340_1 *a2, struct s_1418bdde0_2 *a3)
{
    uint16_t v1, v4;
    uint128_t v2, v3, v11;
    float v5;
    struct s_1418bdde0_33 *v6;
    void *v7, *v9;
    uint64_t v8, v10, v12;

    v1 = *(uint16_u *)(a3->f0x0_64 + 248);
    v2 = sub_1451e9e50(v1, this->f0x20_32, this->f0x24_32, 0xaa5553cf);
    v3 = sub_1451e9e50(v1, this->f0x28_32, this->f0x2c_32, 0x536679dc);
    if (a3->f0x18_8 != 1) {
        return v3;
    }
    v4 = this->f0x18_16;
    if (v4 == 0) {
        return v3;
    }
    v5 = a3->f0x10_f32;
    v6 = (struct s_1418bdde0_33 *)this->f0x10_64;
    v7 = ((char *)((void *)v6)) + (uint64_t)v4 * 20;
    v8 = v4;
    while (!(as_f32((uint32_t)v3) + v6->f0x0_f32 > v5)) {
        if (v8 == 1) {
            v9 = ((char *)(v7)) - 16;
            v3 = sub_1409c7a60(a2, insert128(v2, as_u32(as_f32((uint32_t)v2) + a2->f0x0_f32), 0, 32));
            if (v9 == a2) {
                return v3;
            }
            v10 = *(uint64_u *)v9;
            a2->f0x0_64 = v10;
            a2->f0x8_64 = *(uint64_u *)(((char *)(v7)) - 8);
            return v10;
        }
        v6 = ((struct s_1418bdde0_33 *)(((char *)((void *)v6)) + 20));
        v8 = v8 - 1;
    }
    if ((void *)&v6->f0x4_64 == a2) {
        v11 = a2->f0x0_32;
    } else {
        v12 = v6->f0x4_64;
        a2->f0x0_64 = v12;
        a2->f0x8_64 = v6->f0xc_64;
        v11 = v12;
    }
    return sub_1409c7a60(a2, insert128(v11, as_u32(as_f32((uint32_t)v11) + as_f32((uint32_t)v2)), 0, 32));
}

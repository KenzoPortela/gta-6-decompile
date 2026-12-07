#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1441c2c80.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1441c2950.h"
#include "americas/src/sub_story/game/audio/audio_14439e780.h"

uint64_t class_1465b4ec0::vf5(struct s_1402432d0_32 *a2)
{
    uint32_t v1;
    uint128_t v2;
    void *v3;
    uint64_t v4, v5, v6;
    uint8_t local_40[24];

    v1 = this->f0x24_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x28_64;
        v4 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
        v2 = 0;
        v5 = 0;
        do {
            v2 = insert128(v2, as_u32(f32_max_x86(as_f32((uint32_t)v2), *(float_u *)(((char *)(v3)) + v5 + 4))), 0, 32);
            v5 = v5 + 12;
        } while (v4 != v5);
    }
    if (this->f0x90_8 != 0) {
        ((struct class_1465f0b50 *)((struct class_1465f0b50 *)local_40))->ctor_2(2, v2);
        ((fn_t)a2->f0x50_64)(((uint64_t)a2 + 15) & 0xfffffffffffffff0, local_40, v2);
    }
    if (this->f0x91_8 == 1) {
        ((struct class_1465f0b50 *)((struct class_1465f0b50 *)local_40))->ctor_2(3, v2);
        ((fn_t)a2->f0x50_64)(((uint64_t)a2 + 15) & 0xfffffffffffffff0, local_40, v2);
    }
    v6 = a2->f0x60_64;
    if (v6 != 0) {
        v6 = ((fn_t)v6)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    return v6;
}

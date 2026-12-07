#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6af30.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/system/system_144dda0f0.h"

int32_t class_1461b0eb0::vf7()
{
    uint64_t rsi;
    uint64_t v1, v5, v6;
    uint32_t v2;
    uint16_t v3;
    void *v4;
    struct s_144dda200_0 *v7;

    v1 = sub_144dda200(((struct s_1400535c0_34 *)(this->f0x18_64)));
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = this->f0x10_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)this->f0x8_64;
    v5 = (uint32_t)v3 << 3;
    v6 = 0;
    do {
        v7 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v4)) + v6)));
        if ((uint64_t)v7 == this->f0x18_64) goto continue_b5;
        if ((uint8_t)sub_144dda200(v7) != 0) {
            this->f0x18_64 = (uint64_t)v7;
            return v2;
        }
    continue_b5:
        v6 = v6 + 8;
    } while (v5 != v6);
    return 0;
}

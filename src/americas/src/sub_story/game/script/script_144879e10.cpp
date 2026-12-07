#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144879e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/script/script_144879910.h"

uint64_t class_146689e20::vf65(uint32_t a2)
{
    struct s_144879e10_32 *v1;
    uint32_t v2;
    void *v3, *v6;
    uint64_t v4, v5, v7;
    uint64_t local_40;

    v1 = (struct s_144879e10_32 *)this->f0x8_64;
    v2 = v1->f0x54_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x58_64;
    v4 = (uint64_t)v2 << 4;
    v5 = 0;
    do {
        sub_140240750(((struct class_1463cd830 *)(this->f0x48_64)), &local_40, *(uint32_u *)(((char *)(v3)) + v5 + 8), 1, 0);
        v6 = (void *)local_40;
        if (v6 == NULL) goto continue_b5;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 6))(v6)   == 28) {
            v7 = VCALL(v6, 65)(v6, a2);
            if (v7 != 0) {
                return v7;
            }
        }
    continue_b5:
        v5 = v5 + 16;
    } while (v4 != v5);
    return 0;
}

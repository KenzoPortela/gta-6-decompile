#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144879ea0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/script/script_144879910.h"

int8_t class_146689e20::vf66()
{
    struct s_144879ea0_32 *v1;
    uint32_t v2;
    void *v3, *v6;
    uint64_t v4, v5;
    uint64_t local_38;

    v1 = (struct s_144879ea0_32 *)this->f0x8_64;
    v2 = v1->f0x54_32;
    if (v2 == 0) {
        return 1;
    }
    v3 = (void *)v1->f0x58_64;
    v4 = (uint64_t)v2 << 4;
    v5 = 0;
    do {
        ((void (*)(FD_ANYARGS))sub_140240750)(this->f0x48_64, &local_38, *(uint32_u *)(((char *)(v3)) + v5 + 8), 1, 0,   &v1);
        v6 = (void *)local_38;
        if (v6 == NULL) goto continue_b5;
        v1 = (struct s_144879ea0_32 *)VCALL(v6, 6)(v6);
        if ((uint32_t)(uint64_t)v1 != 28) goto continue_b5;
        v1 = (struct s_144879ea0_32 *)VCALL(v6, 66)(v6);
        if ((uint8_t)(uint64_t)v1 == 0) {
            return 0;
        }
    continue_b5:
        v5 = v5 + 16;
    } while (v4 != v5);
    return 1;
}

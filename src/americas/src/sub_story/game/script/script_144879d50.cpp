#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144879d50.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/script/script_144879910.h"

int8_t class_146689e20::vf64(uint64_t a2, void *a3)
{
    struct s_144879d50_32 *v1;
    uint32_t v2;
    void *v3, *v6;
    uint64_t v4, v5, v7;
    uint64_t local_48;

    v1 = (struct s_144879d50_32 *)this->f0x8_64;
    v2 = v1->f0x54_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x58_64;
    v4 = (uint64_t)v2 << 4;
    v5 = 0;
    do {
        sub_140240750(((struct class_1463cd830 *)(this->f0x48_64)), &local_48, *(uint32_u *)(((char *)(v3)) + v5 + 8), 1, 0);
        v6 = (void *)local_48;
        if (v6 == NULL) goto continue_b5;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 6))(v6)   != 28) goto continue_b5;
        local_48 = 0;
        v7 = VCALL(v6, 64)(v6, a2, &local_48);
        if ((uint8_t)v7 == 0) goto continue_b5;
        if (a3 != NULL) {
            v7 = local_48;
            *(uint64_u *)a3 = v7;
        }
        return 1;
    continue_b5:
        v5 = v5 + 16;
    } while (v4 != v5);
    return 0;
}

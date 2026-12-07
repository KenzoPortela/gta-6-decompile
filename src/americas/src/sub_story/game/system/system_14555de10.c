#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555de10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_14555de10(struct s_14555de10_0 *a1)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4, v5;
    struct s_14555de10_32 *v6;

    v1 = (void *)a1 + 344;
    sub_140004b40(v1);
    v2 = a1->f0x14_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x18_64;
        v4 = 1;
        v5 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        for (;;) {
            v6 = *(ptr_u *)(v3 + (v4 << 3) - 8);
            if (v6->f0x90_32 == 1 && v6->f0x3aa_8 != 0) {
                sub_144d9dab0(v1);
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v5 = (v5 & 0xffffffffffffff00) | (uint8_t)(v4 < v2);
            if (v4 == v2) {
                sub_144d9dab0(v1);
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v4 = v4 + 1;
        }
    }
    v5 = 0;
    sub_144d9dab0(v1);
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

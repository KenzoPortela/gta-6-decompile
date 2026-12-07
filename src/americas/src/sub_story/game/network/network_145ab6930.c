#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab6930.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/network/network_141d27200.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_145ab6930(struct class_146627820 *a1, struct s_141d27200_1 *a2)
{
    void *v1;
    uint32_t v2, v5;
    uint64_t v3, v4;
    struct s_145ab6930_32 *v6;

    v1 = (void *)a1 + 0x30d8;
    sub_140004b40(v1);
    v2 = a1->f0x274c_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = 0;
        v5 = v2;
        for (;;) {
            v6 = *(ptr_u *)(a1->f0x2750_64 + (v3 << 3));
            if (v6->f0x140_32 == 2) {
                v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (uint8_t)sub_141d27200(v6, a2));
                v5 = a1->f0x274c_32;
            }
            v3 = v3 + 1;
            if (v3 >= v5) {
                sub_144d9dab0(v1);
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
        }
    }
    v4 = 0;
    sub_144d9dab0(v1);
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

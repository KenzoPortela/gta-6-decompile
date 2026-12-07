#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bdb320.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd5eb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_145bdb320(struct class_146627820 *a1, struct s_145bdb320_1 *a2)
{
    void *v1;
    uint32_t v2, v4;
    uint64_t v3, v5, v6;

    sub_145bdb3e0(a1);
    v1 = (void *)a1 + 0x30d8;
    sub_140004b40(v1);
    v2 = a1->f0x274c_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = a2->f0x8_64;
            if (v5 != 0 && v5 != *(uint64_u *)(*(uint64_u *)(a1->f0x2750_64 + (v3 << 3)) + 1392)) goto continue_b7;
            v6 = a2->f0x10_64;
            if (v6 == 0 || a1->f0x3070_64 == v6) {
                sub_1401272f0(*(uint64_u *)(a1->f0x2750_64 + (v3 << 3)));
                v4 = a1->f0x274c_32;
            }
        continue_b7:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    sub_141dd5eb0(a1, 2, 0xffffffff);
    *(uint128_u *)((void *)a1 + 0x30fc) = 0;
    return sub_144d9dab0(v1);
}

void sub_145bdb3e0(struct class_146627820 *a1)
{
    uint32_t v1, v2, v3, v4;
    int32_t v5;
    uint64_t v6;

    v1 = a1->f0x2740_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    for (;;) {
        v3 = v2 - 1;
        a1->f0x2740_32 = v3;
        v4 = a1->f0x273c_32;
        v5 = v4 == 15 ? 0 : v4 + 1;
        a1->f0x273c_32 = v5;
        v6 = *(uint64_u *)((void *)a1 + ((int64_t)v5 << 3) + 9912);
        if (v6 == 0) {
            v2 = v3;
        } else {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 4);
            v2 = a1->f0x2740_32;
        }
        if (v2 == 0) break;
    }
    return;
}

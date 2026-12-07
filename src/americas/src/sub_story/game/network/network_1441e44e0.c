#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441e44e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1404e0d90.h"
#include "americas/src/sub_story/game/network/network_1441d6070.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/network/network_144f1fb40.h"
#include "americas/src/sub_story/game/network/network_14512a7a0.h"

int32_t sub_1441e44e0(struct s_1441e44e0_0 *a1, struct s_1441e44e0_1 *a2)
{
    uint64_t rbx;
    uint64_t v1, v2, v3;
    void *v4;
    uint32_t local_2c;

    if ((uint8_t)sub_144da4370(a2->f0x11c_16) != 0) {
        return (rbx & 0xffffffffffffff00) | 4;
    }
    sub_144f1fb40(&local_2c);
    v1 = sub_1441e3be0(a1->f0x0_64, &local_2c, a1->f0x18_64);
    v2 = sub_144da4370(a2->f0x11c_16);
    v3 = (uint32_t)(v2 + 3);
    if ((uint8_t)v2 == 0 && (uint8_t)v1 != 0) {
        v4 = (void *)((uint64_t)(uint32_t)sub_1404e0d90(a2->f0x11f_8) * 88 + 0x149a46ba0);
        sub_140004b40(v4);
        if ((uint8_t)sub_144da4370(a2->f0x11c_16) != 0) {
            v3 = (v3 & 0xffffffffffffff00) | 4;
        } else {
            sub_14512a7a0(a1->f0x8_64, local_2c);
            v3 = (v3 & 0xffffffffffffff00) | 2;
        }
        sub_144d9dab0(v4);
    }
    return v3;
}

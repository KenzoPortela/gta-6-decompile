#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420e9600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/network/network_1420e95c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1466081b0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rbx;
    struct s_1420e9600_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_140066b50_0 *v4;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_1420e9600_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_144e6ea40(v1->f0x9c_32);
        if (v3 != 0) {
            v4 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v3)));
            if ((uint8_t)sub_140066b50(v4, 0x1a9b56d08) != 0) {
                return (rbx & 0xffffffffffffff00) | 1;
            }
            sub_14013fb30(v4, &local_1c, 0x7a354bc0);
            if (local_1c == 0x8bca1937) {
                rbx = (uint64_t)&local_1c;
                return (rbx & 0xffffffffffffff00) | 1;
            }
            sub_14013fb30(v4, &local_20, 0x739c90e9);
            v2 = ((uint64_t)&local_20 & 0xffffffffffffff00) | 1;
            if (local_20 == 0x8bca1937) {
                return v2;
            }
            if (this->f0x14_8 != 1) {
                return 0;
            }
            sub_14013fb30(v4, &local_24, 0x7a354bc0);
            if (local_24 == 0x7f585b0c) {
                return v2;
            }
            return 0;
        }
        v2 = 0;
    }
    return v2;
}

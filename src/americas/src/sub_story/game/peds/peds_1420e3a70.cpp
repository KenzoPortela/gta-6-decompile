#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420e3a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1401eb8e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/network_144fc2960.h"

int32_t class_146613850::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e3a70_32 *v1;
    uint64_t v2, v4;
    void *v3;
    uint8_t v5;
    uint8_t local_68[8];
    uint8_t local_40[8];

    v1 = (struct s_1420e3a70_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144f3a1d0(v1->f0x9c_32)));
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)(v2 + 1600);
    *(uint64_u *)local_40 = 8;
    *(uint64_u *)local_68 = 8;
    sub_144fc2a20(((struct s_144fc2a20_0 *)(v3)), ((struct s_140001550_33 *)(local_40)), ((struct s_140001550_33 *)(local_68)));
    if (*(uint32_u *)&local_40[4] != 0) {
        v4 = sub_1401eb8e0(((struct s_1401eaba0_0 *)(v3)), 1);
        v5 = (uint8_t)v4 ^ 1;
    } else {
        v5 = 0;
    }
    if (this->f0x10_8 == v5) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(this->f0x11_8 == (uint8_t)(*(uint32_u *)&local_68[4] != 0));
    }
    return 0;
}

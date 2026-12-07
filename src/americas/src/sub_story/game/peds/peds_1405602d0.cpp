#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1405602d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/physics/physics_140054560.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e560.h"

uint64_t class_1463d1380::vf1()
{
    return sub_1405602e0(((struct class_1463d19b0 *)(this->f0x10_64)));
}

uint64_t sub_1405602e0(struct class_1463d19b0 *a1)
{
    return sub_1405602f0(a1);
}

uint64_t sub_1405602f0(struct class_1463d19b0 *a1)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4, v5;

    v1 = ((char *)((void *)a1)) + 40;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            sub_144e7e560(((struct s_144e7b820_0 *)(*(uint64_u *)(((char *)(v3)) + v5))));
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

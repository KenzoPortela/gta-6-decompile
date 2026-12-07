#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"

void sub_144e510e0(struct s_144e510e0_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v4, v5;

    sub_144e71130(a1->f0x18_32);
    if (a1->f0x24_8 != 1) {
        return;
    }
    sub_144e71130(a1->f0x18_32);
    a1->f0x1e_16 = 0;
    a1->f0x20_32 = 0;
    v1 = (void *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    memset(v1, 0, (uint32_t)a1->f0x1c_16 << 6);
    if (a1->f0x1c_16 != 0) {
        v2 = 0;
        v3 = 42;
        do {
            v2 = v2 + 1;
            v4 = a1->f0x0_64 + v3;
            *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
            *(uint8_t *)v4 = 0;
            *(uint16_u *)(v4 - 2) = 0xffff;
            v3 = v3 + 64;
        } while (v2 < a1->f0x1c_16);
    }
    if (a1->f0x0_64 != 0) {
        sub_144ec6720();
        v5 = a1->f0x0_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a1->f0x0_64 = 0;
        sub_144ec6670();
        a1->f0x24_8 = 0;
    }
    return;
}

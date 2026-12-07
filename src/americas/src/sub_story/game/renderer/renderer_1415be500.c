#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415be500.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/network/network_1419e4ba0.h"
#include "americas/src/sub_story/game/physics/physics_144fc59d0.h"

int32_t sub_1415be500(struct s_1415be500_0 *a1)
{
    uint64_t v1;

    if (a1->f0x14c_32 != 0) {
        return sub_1419e4dd0((void *)a1 + 332);
    }
    if (a1->f0x128_64 == 0) {
        return 0;
    }
    v1 = sub_144fc59d0((void *)a1 + 296);
    if ((uint8_t)v1 != 0) {
        if (a1->f0x138_64 != 0) {
            v1 = sub_144fc59d0((void *)a1 + 312);
            if ((uint8_t)v1 == 0) {
                return 0;
            }
        }
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

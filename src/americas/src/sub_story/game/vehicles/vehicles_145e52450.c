#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e52450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/network/network_141b254c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"

__regs_t sub_145e52450(struct s_141b258c0_1 *a1, struct s_145e52450_1 *a2, uint8_t a3)
{
    void *rax;

    if (a2 != NULL) {
        rax = (void *)sub_144e23bb0(a2->f0x9c_32);
        if (rax != NULL) {
            rax = (void *)sub_145130f70(rax, a3);
            if (rax != NULL) {
                return __tailcall(sub_141b258c0(*(uint64_u *)(rax + 16), a1));
            }
        }
    }
    *(uint128_u *)a1 = 0;
    return __regs(  (uint64_t)rax,   0);
}

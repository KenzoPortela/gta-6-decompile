#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420bf1d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"

uint64_t class_1465cf020::vf11()
{
    struct s_144db7a60_0 *v1;
    uint32_t v2;
    struct s_1420bf1d0_33 *v3;
    uint64_t v4;

    sub_1406ff5a0(((struct s_140214df0_32 *)(this->f0x10_64)), 1);
    v1 = (struct s_144db7a60_0 *)this->f0x10_64;
    v2 = *(uint32_u *)(((char *)(sub_144db7a60(v1))) + 156);
    v3 = (struct s_1420bf1d0_33 *)sub_144d9f7c0(v2);
    if (v3 != NULL) {
        v3 = (struct s_1420bf1d0_33 *)v3->f0x1eb0_64;
        if (v3 != NULL && *(uint8_t *)(((char *)((void *)v3)) + 1162) == 1) {
            v4 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            sub_1406ff8d0(v1, 1);
            sub_140700a50(this, 1);
            sub_1406ff7b0(this, v4);
            return sub_140700390(((struct s_140214df0_32 *)(this->f0x10_64)), 1);
        }
    }
    return (uint64_t)v3;
}

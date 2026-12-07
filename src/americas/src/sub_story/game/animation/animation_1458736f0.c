#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1458736f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1419cb210.h"
#include "americas/src/sub_story/game/network/network_141a6f2d0.h"
#include "americas/src/sub_story/game/physics/physics_144e688c0.h"

void sub_1458736f0(struct s_1458736f0_0 *a1, uint32_t a2)
{
    struct s_145873730_0 *v1;

    if (a1 != NULL && a1->f0x30_8 == 3) {
        v1 = (struct s_145873730_0 *)sub_1419cb2a0(a2);
        if (v1 != NULL) {
            sub_145873730(v1, a1); return;
        }
    }
    return;
}

void sub_145873730(struct s_145873730_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    if (((uint32_t)28 >> (*(uint32_u *)(v1 + 48) & 0x1f)) & 1 && a1->f0x60_8 == 0 && a1->f0x30_64 == (uint64_t)a2) {
        ((uint64_t (*)(FD_ANYARGS))sub_141a6fd30)(a2, (void *)a1 + 32, 28);
        v2 = (void *)sub_144e688c0(*(uint32_u *)(v1 + 156));
        if (v2 != NULL) {
            VCALL(v2, 35)(v2, 255); return;
        }
    }
    return;
}

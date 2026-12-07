#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443701d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

void sub_1443701d0(struct s_1443701d0_0 *a1, void *a2, struct s_14016e410_3 *a3)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1 + 32;
    v2 = sub_14016dcd0(a1->f0x8_64);
    sub_144370210(v1, a2, a1, a3, v2);
    return;
}

void sub_144370210(struct s_14016e410_0 *a1, void *a2, struct s_14016e410_2 *a3, struct s_14016e410_3 *a4, uint64_t a5)
{
    struct s_144370210_32 *v1;
    uint32_t v2;
    uint64_t local_18;

    sub_14016e410(a1, &local_18, a3, a4, a5);
    sub_144370260(a2, &local_18);
    v1 = (struct s_144370210_32 *)local_18;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    return;
}

void *sub_144370260(void *a1, void *a2)
{
    sub_1407cc710(a1);
    if ((uint8_t)sub_145028490(*(uint64_u *)a2) != 0) {
        if ((uint32_t)sub_14016dec0(a2) == 2) {
            sub_14016de80(a1, a2);
        }
    }
    return a1;
}

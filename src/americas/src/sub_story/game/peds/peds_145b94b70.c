#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b94b70.h"
#include "americas/src/sub_story/game/peds/peds_1402d9f70.h"
#include "americas/src/sub_story/game/peds/peds_1408064a0.h"
#include "americas/src/sub_story/game/scene/scene_141da8700.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1465d5920__vf14(uint64_t a1, struct s_145b94b70_1 *a2, struct s_145b94b70_2 *a3)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6;
    void *v5, *v7;
    uint32_t local_14;

    sub_141da8700(&local_14, sub_144e6ea00(a3->f0x20_64, 0), 0x1fdfcd7c);
    v1 = local_14;
    v2 = a2->f0x1a4_32;
    if (v2 != a2->f0x1a0_32) {
        v3 = v2;
    } else {
        v4 = v2 >> 1;
        ((void (*)(FD_ANYARGS))sub_1402dcf90)((void *)a2 + 416, (v2 > 1 ? v4 : 1) + v2, (uint8_t)v4);
        v3 = a2->f0x1a4_32;
    }
    v5 = (void *)a2->f0x1a8_64;
    v6 = (uint32_t)v3;
    a2->f0x1a4_32 = v3 + 1;
    v7 = v5 + v6 * 12;
    *(uint32_u *)v7 = 0xde76e9b3;
    *(uint32_u *)(v7 + 4) = v1;
    *(uint8_t *)(v7 + 8) = 1;
    return v6 * 3;
}

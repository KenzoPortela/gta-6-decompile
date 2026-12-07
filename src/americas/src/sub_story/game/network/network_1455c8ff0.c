#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c8ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/script/script_1418ac010.h"
#include "americas/src/sub_story/game/peds/peds_1420ac2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"

int8_t sub_1455c8ff0(struct class_14659ef10 *a1, uint64_t a2, struct s_1455c8ff0_2 *a3)
{
    uint64_t v1;
    struct s_1455c8ff0_32 *v2;

    v1 = (uint64_t)a1->vt->vf2;
    if (__builtin_expect(!!(v1 != (uint64_t)sub_144e89130), 0)) {
        v2 = (struct s_1455c8ff0_32 *)a3->f0x8_64;
        ((fn_t)v1)(a1, a2 + v2->f0x10_64, a3, v2);
    }
    return 1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1404c8390.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa80.h"

int8_t sub_144e3fa30(uint32_t a1)
{
    struct s_144e3fa30_32 *v1;
    bool v2;
    uint8_t v3;

    v1 = (struct s_144e3fa30_32 *)sub_144db7b80(a1);
    v2 = v1 != NULL;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = (uint8_t)sub_144e3fa60(v1->f0x20_64);
    } else {
        v3 = __clobbered_rcx;
    }
    return v2 & v3;
}

int8_t sub_144e3fa60(struct s_144e3fa80_0 *a1)
{
    uint128_t v1;

    ((struct s_144e3fa80_16 * (*)(FD_ANYARGS))sub_144e3fa80)(a1,   &v1);
    return 0.0f >= as_f32((uint32_t)v1);
}

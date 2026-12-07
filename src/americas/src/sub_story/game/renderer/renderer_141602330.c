#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141602330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/renderer/renderer_141602400.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"

uint64_t sub_141602330(struct s_140830a10_0 *a1)
{
    struct s_141602330_32 *v1;
    struct s_141602380_0 *v2;
    struct s_141602330_33 *v3;

    v1 = (struct s_141602330_32 *)sub_140830a10(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    do {
        v2 = (struct s_141602380_0 *)sub_140c45dd0(v1);
        if (v2 != NULL) {
            sub_141602380(v2);
        }
        v3 = (struct s_141602330_33 *)sub_144e2a320(v1->f0x9c_32);
        v1 = (struct s_141602330_32 *)v3->f0x28_64;
    } while (v1 != NULL);
    return (uint64_t)v3;
}

void sub_141602380(struct s_141602380_0 *a1)
{
    struct s_140830a10_0 *v1;

    v1 = (struct s_140830a10_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        a1->f0x2b0_32 = (uint32_t)sub_1416023b0(v1);
    }
    return;
}

float sub_1416023b0(struct s_140830a10_0 *a1)
{
    struct s_1416023b0_32 *v1;
    float v2;
    uint128_t v3;

    v1 = (struct s_1416023b0_32 *)sub_140830a10(a1);
    v2 = 0.0f;
    do {
        ((__regs_t (*)(FD_ANYARGS))sub_141602400)(v1,   &v3);
        v2 = as_f32((uint32_t)v3) + v2;
        v1 = *(ptr_u *)(sub_144e2a320(v1->f0x9c_32) + 40);
    } while (v1 != NULL);
    return v2;
}

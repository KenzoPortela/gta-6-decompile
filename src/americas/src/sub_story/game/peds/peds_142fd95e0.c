#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142fd95e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_142fd6bf0.h"
#include "americas/src/sub_story/game/peds/peds_143c96310.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

uint64_t sub_142fd95e0(struct s_142fd95e0_0 *a1)
{
    struct s_142fd95e0_33 *v1;
    uint64_t v2;
    struct s_142fd95e0_34 *v3;
    uint32_t v4, v6;
    struct s_142fd95e0_35 *v5;

    v1 = (struct s_142fd95e0_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = sub_143c96310(v1);
    v3 = (struct s_142fd95e0_34 *)v1->f0x1dc0_64;
    if (v3 == NULL) {
        return v2;
    }
    v1 = (struct s_142fd95e0_33 *)a1->f0x0_64;
    if (v1 == NULL) {
        v4 = 0x1ffff;
    } else {
        v5 = *(ptr_u *)&g_14abb6918;
        v6 = (uint32_t)(((uint64_t)v1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
        v1 = (struct s_142fd95e0_33 *)(uint64_t)v6;
    }
    v3->f0x10_32 = v4;
    return (uint64_t)v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145071210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140073730.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/peds/peds_1450712c0.h"

int32_t sub_145071210(struct s_145071240_0 *a1)
{
    uint32_t v1;

    v1 = (uint8_t)sub_145071260(a1) == 0 ? (uint32_t)0 : 20;
    return sub_145071240(a1, v1);
}

int32_t sub_145071240(struct s_145071240_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = ((uint32_t)a1->f0xc6_16 & 0xffff8000) | a2;
    a1->f0xc6_16 = v1;
    return v1;
}

int32_t sub_145071260(struct s_145071260_0 *a1)
{
    struct s_145071260_32 *v1;
    uint32_t v2;

    v1 = (struct s_145071260_32 *)sub_140073730(a1);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v2 = a1->f0x9c_32;
    v1 = (struct s_145071260_32 *)sub_144fbbe70(v2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1 = (struct s_145071260_32 *)v1->f0x40_64;
        if (__builtin_expect(!!((v1->f0x24_8 & 0x10) != 0), 0)) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
    }
    if (a1->f0xb8_8 == 0 || a1->f0x28_64 == 0) {
        return sub_1450712c0(v2);
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}

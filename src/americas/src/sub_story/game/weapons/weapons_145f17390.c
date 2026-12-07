#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145f17390.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/weapons/weapons_145f17370.h"

struct s_145f17390_16 *sub_145f17390(struct s_145f17390_0 *a1)
{
    uint64_t v1;
    struct s_145f17390_32 *v2;
    struct s_145f17390_16 *v3;
    uint32_t v4;
    void *v5;

    v1 = a1->f0x0_64;
    v2 = (struct s_145f17390_32 *)a1->f0x10_64;
    if (v1 != (uint64_t)sub_145f17370) {
        return ((fn_t)v1)(v2, sub_145f17370);
    }
    v3 = (struct s_145f17390_16 *)v2->f0x28_64;
    v5 = (void *)v3->f0x8_64;
    v4 = v3->f0x4_32;
    v3->f0x4_32 = v4 + 1;
    *(uint16_u *)(v5 + ((uint64_t)v4 << 1)) = 0;
    return v3;
}

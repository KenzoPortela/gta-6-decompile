#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a5dca0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/peds/peds_140427a00.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f2b30.h"

int8_t sub_142a5dca0(struct s_142a5dca0_0 *a1, struct s_142a5dca0_1 *a2)
{
    struct s_142a5dca0_32 *v1;
    struct s_142a5dca0_33 *v2;
    uint32_t v3, v4;
    void *v5, *v7;
    uint64_t v6;
    uint8_t v8;

    v1 = (struct s_142a5dca0_32 *)a1->f0x10_64;
    v2 = (struct s_142a5dca0_33 *)a1->f0x0_64;
    v3 = a2->f0x140_32;
    v4 = v1->f0x4_32;
    v5 = (void *)v1->f0x8_64;
    v1->f0x4_32 = v4 + 1;
    *(uint32_u *)(v5 + ((uint64_t)v4 << 2)) = v3;
    v6 = sub_1452f2b30(v2, a2, a1->f0x8_32, a1->f0xc_32, a1->f0x18_64);
    v7 = (void *)a1->f0x20_64;
    if ((uint8_t)v6 != 0) {
        v8 = 1;
    } else {
        v8 = *(uint8_t *)v7;
    }
    *(uint8_t *)v7 = v8;
    return *(int32_u *)a1->f0x18_64 >= (int32_t)v2->f0x3204_32;
}

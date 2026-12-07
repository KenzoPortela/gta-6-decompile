#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144549410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"

void sub_144549410(struct s_144549410_0 *a1)
{
    struct s_144549410_33 *v1;
    struct s_144549410_34 *v2;
    struct s_144549410_32 *v3;
    struct s_144549410_35 *v4;
    uint128_t v5, v6, v9;
    void *v7;
    uint32_t v8;

    v1 = *(ptr_u *)(a1->f0x10_64 + 64);
    v2 = (struct s_144549410_34 *)sub_144dd9c70(VCALL(v1, 44)(v1), 0xc0ecdc9a);
    if (v2 != NULL) {
        v3 = (struct s_144549410_32 *)a1->f0x10_64;
        v4 = *(ptr_u *)(v3->f0x40_64 + 1680);
        v5 = sub_144d9ff70((void *)v3 + 264, f32_fma(v2->f0x5d4_f32, v4->f0x68_f32, f32_fma(v2->f0x5f0_f32, v4->f0x64_f32, v2->f0x5cc_f32 * v4->f0x6c_f32)) * v2->f0x628_f32);
        a1->f0x248_32 = v5;
        ((int8_t (*)(FD_ANYARGS))sub_145123bd0)((void *)a1 + 924, v5, *(uint32_u *)&g_14abbef40,   &v6);
        a1->f0x240_32 = v6;
        v7 = (void *)a1 + 944;
        a1->f0x261_8 = a1->f0x260_8;
        a1->f0x260_8 = 1;
        v8 = *(uint32_u *)(g_14617dbd0 + ((uint64_t)((*(uint8_t *)(*(uint64_u *)(a1->f0x10_64 + 64) + 1664) & 0x10) == 0) << 2));
        sub_144ef0d70(v7, v8, v8);
        ((int8_t (*)(FD_ANYARGS))sub_145123bd0)(v7, v2->f0x5d4_32, *(uint32_u *)&g_14abbef40,   &v9);
        a1->f0x214_32 = v9;
        a1->f0x21c_32 = v9;
        a1->f0x218_32 = v9;
    }
    return;
}

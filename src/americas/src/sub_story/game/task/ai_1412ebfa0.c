#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412ebfa0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"

void sub_1412ebfa0(struct s_1412ebfa0_0 *a1, struct s_1412ebfa0_1 *a2)
{
    struct s_144d9f880_0 *v1;
    void *v2;
    uint64_t v3, v5;
    struct s_144d9f880_0 *v4;
    uint128_t v6, v8, v9;
    uint8_t v7;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1);
    v2 = *(ptr_u *)&g_146def090;
    v3 = sub_144d9f880(v1, v2);
    if ((uint8_t)v3 == 0) {
        v4 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1, v2);
        v5 = sub_144d9f880(v4, *(uint64_u *)&g_146def120);
        if ((uint8_t)v5 == 0) {
            return;
        }
        __unknown("unlifted vcvtps2ph",   a1->f0x8_32,   &v6);
        a2->f0x80_16 = v6;
        v7 = a1->f0xc_8;
    } else {
        v7 = 2;
        a2->f0x80_32 = a1->f0x8_32;
        a2->f0x84_32 = a1->f0xc_32;
        __unknown("unlifted vcvtps2ph",   a1->f0x10_32,   &v8);
        a2->f0x88_16 = v8;
        __unknown("unlifted vcvtps2ph",   a1->f0x14_32,   &v9);
        a2->f0x8a_16 = v9;
    }
    a2->f0x8e_8 = v7;
    return;
}

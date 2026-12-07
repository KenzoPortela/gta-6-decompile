#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145ae8920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/script/script_14044a6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fcf6b0.h"
#include "americas/src/sub_story/game/script/script_141ae21a0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"

void sub_145ae8920(void)
{
    uint32_t v1;
    uint32_t local_10;
    uint32_t local_c;

    sub_145ae89c0();
    sub_145ae8980(&local_10);
    v1 = local_10;
    if ((~v1 & 0x3fffff) != 0) {
        sub_144d9edb0(*(uint32_u *)&g_149dd7bd0, &local_c, v1);
        sub_14044a6e0(local_c, (__clobbered_rdx & 0xffffffffffff0000) | 16, 3);
    }
    return;
}

void sub_145ae8980(uint64_t a1)
{
    struct s_145ae8980_32 *v1;
    uint8_t local_10[12];

    v1 = *(ptr_u *)&g_149dd7bc8;
    *(uint32_u *)local_10 = 3;
    *(uint32_u *)&local_10[8] = 0xb407af85;
    ((fn_t)v1->f0x10_64)(&g_149dd7bc8, a1, local_10);
    return;
}

void sub_145ae89c0(void)
{
    uint32_t v1, v3, v5, v6, v7;
    void *v2, *v4;
    uint32_t local_c;

    v1 = *(uint32_u *)(*(uint64_u *)&g_147bdd678 + ((0xb713fce6 % (uint64_t)*(uint32_u *)&g_147bdd680) << 2));
    if (v1 == -1) {
        return;
    }
    v2 = *(ptr_u *)&g_147bdd668;
    v3 = v1;
    for (;;) {
        v4 = v2 + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 == 0xb713fce6) break;
        v5 = *(uint32_u *)(v4 + 8);
        if (v5 == -1) {
            return;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(v4 + 4);
    if (v6 != -1) {
        v7 = v6 & 0x3fffff;
        if (v7 != 0x3fffff) {
            sub_144d9edb0(*(uint32_u *)&g_147bdd5f0, &local_c, ((*(uint32_u *)&g_147bdd5f4 & 0x3f) << 22) | v7);
            sub_14044a6e0(local_c, (__clobbered_rdx & 0xffffffffffff0000) | 16, 3);
        }
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144963cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_14032c3a0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/peds/peds_141bef8f0.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"

void sub_144963cb0(uint64_t a1, struct s_144963cb0_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v5;
    uint64_t v4, v10;
    struct s_144963cb0_32 *v6;
    uint128_t v7, v8, v9, v12, v13;
    struct s_140aeb590_16 *v11;
    uint8_t local_40[12];

    if (a2 == NULL) {
        return;
    }
    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    if (a3 == -1) {
        v4 = 0;
    } else {
        v4 = a2->f0x10_64;
    }
    v5 = (void *)a8;
    *(uint64_u *)local_40 = v4;
    *(uint32_u *)&local_40[8] = a3;
    v6 = (struct s_144963cb0_32 *)sub_14032c910(a1, local_40);
    __unknown("unlifted vcvtph2ps mem=read",   v6,   &v7);
    *(uint128_t *)v1 = v7;
    __unknown("unlifted vcvtph2ps",   v6->f0xc_16,   &v8);
    *(uint32_u *)a4 = v8;
    __unknown("unlifted vcvtph2ps",   v6->f0xe_16,   &v9);
    *(uint32_u *)v3 = v9;
    *(uint64_u *)v2 = sub_140aeb590((uint8_t)(v6->f0x20_8 - 2), 0, &g_14abc44a8);
    if (v6->f0x20_8 != 2) {
        v10 = 0;
        do {
            v11 = *(ptr_u *)v2;
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)((void *)v6 + (v10 << 1) + 16),   &v12);
            *(uint32_u *)local_40 = v12;
            sub_1453c7f30(v11, (uint32_t)v10, local_40);
            v10 = v10 + 1;
        } while (v10 < (uint8_t)(v6->f0x20_8 - 2));
    }
    __unknown("unlifted vcvtph2ps",   v6->f0x0_16,   &v13);
    *(uint32_u *)v5 = v13;
    return;
}

void sub_144963db0(void *a1)
{
    struct s_144963db0_32 *v1;
    uint64_t v2, v4, v5, v7, v9;
    struct s_144963db0_33 *v3;
    void *v6;
    struct s_144963cb0_1 *v8;
    uint8_t local_28[32];
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144963db0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_144963db0_33 *)local_8;
        }
    }
    v6 = (void *)v1->f0x18_64;
    v7 = v1->f0x10_32;
    v8 = (struct s_144963cb0_1 *)v1->f0x8_64;
    v9 = v3->f0x10_64;
    *(v256_u *)local_28 = *(v256_u *)((void *)v1 + 32);
    sub_144963cb0(v9, v8, v7, v6, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
    return;
}

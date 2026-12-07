#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14169bd40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_140da3290.h"

void *sub_14169bd40(void *a1)
{
    struct s_14169bd40_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_149ce2100;
    if (v1->f0xc_32 == v1->f0x10_32) {
        return NULL;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = v9 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            sub_14169bdf0(v10, a1);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct s_14169bdf0_0 *sub_14169bdf0(struct s_14169bdf0_0 *a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)a1 + 136;
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x60_64 = a2;
    a1->f0x68_64 = 0;
    a1->f0x70_32 = 0x1ffff;
    *(uint64_u *)((void *)a1 + 120) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 128) = 0xffffffff00000000;
    sub_14007b770(v1);
    a1->f0xa8_64 = 0;
    a1->f0xb0_64 = 0xffffffff00000000;
    a1->f0xb8_32 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xcc_64 = 0;
    a1->f0xd4_64 = 0xffffffff00000000;
    *(uint128_u *)((void *)a1 + 220) = 0;
    a1->f0xec_32 = 0;
    sub_14007b780(v1, 0.1f, 0.05f, 0.0f, 0x3f800000);
    return a1;
}

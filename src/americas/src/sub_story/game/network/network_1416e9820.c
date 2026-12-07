#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416e9820.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cb230.h"

void *sub_1416e9820(void *a1)
{
    struct s_1416e9820_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_149ce20f8;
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
            sub_1416e98d0(v10, a1);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct s_1416e98d0_0 *sub_1416e98d0(struct s_1416e98d0_0 *a1, uint64_t a2)
{
    void *v1, *v2;

    v1 = (void *)a1 + 64;
    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = a2;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0x1ffff;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0xffffffff00000000;
    a1->f0x38_32 = 0;
    sub_14007b770(v1);
    v2 = (void *)a1 + 92;
    sub_14007b770(v2);
    a1->f0x78_64 = 0x3f80000000000000;
    *(uint128_t *)((void *)a1 + 128) = 0;
    a1->f0x90_32 = 0xffffffff;
    *(uint128_u *)((void *)a1 + 148) = 0;
    sub_14007b780(v1, 0.1f, 0.001f, 0.0f, 0x3f800000);
    sub_14007b780(v2, 0.1f, 0.001f, 0.0f, 0x3f800000);
    return a1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d5f820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/peds/peds_1401acbb0.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_140d5f820(struct s_140d5f820_0 *a1)
{
    struct s_140d5f820_32 *v1;
    struct s_140d5f820_33 *v2;
    uint32_t v3, v4, v7, v8, v11, v12;
    struct s_140d5f820_34 *v5;
    struct s_140d5f820_35 *v6;
    struct s_140d5f820_36 *v9;
    struct s_140d5f820_37 *v10;
    struct s_1452dfd90_0 *v13;
    v256_t v14;

    v1 = (struct s_140d5f820_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = (struct s_140d5f820_33 *)v1->f0x18_64;
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        if (v2 != NULL) {
            v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
        }
        a1->f0x0_64 = 0;
    }
    v5 = (struct s_140d5f820_34 *)a1->f0x8_64;
    if (v5 != NULL) {
        v6 = (struct s_140d5f820_35 *)v5->f0x18_64;
        v7 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
        if (v6 != NULL) {
            v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 0)(v6, 1);
            }
        }
        a1->f0x8_64 = 0;
    }
    v9 = (struct s_140d5f820_36 *)a1->f0x10_64;
    if (v9 != NULL) {
        v10 = (struct s_140d5f820_37 *)v9->f0x18_64;
        v11 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
        if (v11 == 1) {
            VCALL(v9, 0)(v9, 1);
        }
        if (v10 != NULL) {
            v12 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
            if (v12 == 1) {
                VCALL(v10, 0)(v10, 1);
            }
        }
        a1->f0x10_64 = 0;
    }
    a1->f0x18_32 = 0;
    if (a1->f0x20_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v13 = (struct s_1452dfd90_0 *)a1->f0x20_64;
        if (v13 != NULL) {
            sub_1452dfd90(v13, (void *)a1 + 32);
        }
        a1->f0x20_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    sub_144fdb460((void *)a1 + 48);
    v14 = *(v256_t *)&g_14616b420;
    a1->f0x1e4_32 = 0x3f800000;
    *(v256_u *)((void *)a1 + 392) = v14;
    *(uint64_u *)((void *)a1 + 424) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 432) = 0xbf800000;
    a1->f0x1b8_64 = 0x7f7fffff00000000;
    a1->f0x1d4_32 = 0;
    *(uint128_t *)((void *)a1 + 336) = 0;
    *(uint64_u *)((void *)a1 + 352) = 0;
    *(uint64_u *)((void *)a1 + 360) = 0x3f80000000000000;
    a1->f0x1cc_64 = 0;
    a1->f0x1d8_8 = 0;
    a1->f0x1dc_64 = 0;
    a1->f0x180_64 = 0x1ffff00000000;
    *(uint128_t *)((void *)a1 + 368) = 0;
    a1->f0x1c0_64 = 0;
    a1->f0x1c8_16 = 0;
    return;
}

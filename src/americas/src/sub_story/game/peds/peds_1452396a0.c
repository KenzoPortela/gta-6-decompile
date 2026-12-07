#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452396a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1406b78b0.h"
#include "americas/src/sub_story/game/task/ai_1406b8420.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/task/ai_140acc9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b330.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/peds/peds_1452398e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a40de0.h"

uint64_t sub_1452396a0(struct s_1452396a0_0 *a1, struct s_1452396a0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v3, v6, v7, v9, v10, v11;
    uint8_t v2;
    uint64_t v4;
    struct s_1452396a0_32 *v5;
    void *v8;
    uint64_t local_d0;
    uint8_t local_c8[24];
    uint64_t local_b0;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];

    v1 = a5;
    v2 = a6;
    if (a2->f0x110_32 == 0 || a2->f0x114_32 == 0) {
        sub_1452398e0(a1, a3, a4, v1, 0);
        v3 = a1->f0xf8_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 != 0x1ffff) {
            v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
            if (v5 != NULL) {
                v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                if (((v6 >> 17) & 0x3ff) == v3 >> 22 && (v7 = v5->f0x30_32, (v6 & v7) == v7) && v5->f0x0_64 != 0) {
                    a1->f0xf8_32 = 0x1ffff;
                }
            }
        }
        a1->f0xc8_64 = 0;
        a1->f0xd0_32 = 0xffffff;
        a1->f0xd8_64 = 0;
        a1->f0xe0_32 = 0xffffff;
        a1->f0x100_64 = 0;
        *(v256_u *)((void *)a1 + 272) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 288) = v256(0, 0, 0, 0);
        a1->f0x150_8 = v2;
        v8 = NULL;
    } else {
        v9 = a2->f0x120_32;
        v10 = a2->f0x11c_32;
        sub_144e3ba40(a2->f0x108_64, &local_d0);
        sub_144e3ba40(a2->f0x100_64, &local_b0);
        v11 = a2->f0x124_32;
        local_a8 = *(uint128_t *)((void *)a2 + 64);
        sub_140aa8120(&local_a8, v11, local_c8);
        sub_145a40de0(a2, local_88);
        sub_140f6b510(a2, local_98);
        v8 = (void *)sub_1406b8420(a1, local_98, local_88, local_c8, local_b0, local_d0, v10, v9, a3, a4, v1, v2);
    }
    return (uint64_t)v8;
}

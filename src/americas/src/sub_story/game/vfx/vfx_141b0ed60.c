#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0ed60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7ec0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_140280040.h"
#include "americas/src/sub_story/game/vfx/vfx_14054ec00.h"
#include "americas/src/sub_story/game/network/network_14054ef30.h"
#include "americas/src/sub_story/game/vfx/vfx_1409ea8b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141b0ed60(uint32_t a1, uint32_t a2)
{
    struct s_141b0ed60_33 *v1;
    struct s_141b0ed60_32 *v2;
    uint32_t v3, v4, v5, v8, v9, v10, v14, v15, v16, v18, v20;
    struct s_141b0ed60_35 *v6;
    struct s_141b0ed60_34 *v7;
    uint64_t v11, v12, v17, v19, v21;
    struct s_141b0ed60_36 *v13;
    bool v22;

    if (a1 == 0x1ffff) {
        v1 = NULL;
    } else {
        v2 = *(ptr_u *)&g_1498f1478;
        v3 = a1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((a1 ^ v4) > 0x1ffff) {
            v1 = NULL;
        } else {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v1 = (struct s_141b0ed60_33 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
            } else {
                v1 = NULL;
            }
        }
    }
    if (a2 == 0x1ffff) {
        v6 = NULL;
    } else {
        v7 = *(ptr_u *)&g_147f0df28;
        v8 = a2 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((a2 ^ v9) > 0x1ffff) {
            v6 = NULL;
        } else {
            v10 = v7->f0x30_32;
            if ((v9 & v10) != v10) {
                v6 = NULL;
            } else {
                v6 = (struct s_141b0ed60_35 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
            }
        }
    }
    if (v1 != NULL) {
        sub_141b0ef50(v1);
        v1->f0x0_32 = 0x1ffff;
    }
    if (v6 == NULL) {
        return;
    }
    v6->f0x24_32 = 0;
    v11 = v6->f0x28_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    v6->f0x20_32 = 0;
    v6->f0x28_64 = 0;
    v6->f0x14_32 = 0;
    v12 = v6->f0x18_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    v6->f0x10_32 = 0;
    v6->f0x18_64 = 0;
    v6->f0x0_64 = 2;
    v13 = *(ptr_u *)&g_147f0df28;
    v14 = ((uint64_t)v6 - v13->f0x0_64) / v13->f0x8_32;
    v15 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    v16 = v15 < 0xfffe0000 ? v15 + 0x20000 : (v14 & 0x1ffff) | 0x20000;
    v17 = v13->f0x20_64;
    v18 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
    v19 = v16 & 0x1ffff;
    v20 = v16 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v13->f0x28_64 + (v19 << 2)) = ((uint32_t)v17 & 0x1ffff) | v20;
        v21 = atomic_cas64((uint64_t)&v13->f0x20_64, v17, ((v17 & 0xffffffff00000000) | v19) + 0x100000000);
        v22 = v17 == v21;
        if (v17 != v21) {
            v17 = v22 ? v17 : v21;
        } else {
            break;
        }
    }
    if (v13->f0x18_64 != 0) {
        sub_140189080(v13, v6); return;
    }
    return;
}

void sub_141b0ef50(struct s_141b0ef50_0 *a1)
{
    struct s_14054ec00_0 *v1;

    v1 = (struct s_14054ec00_0 *)a1->f0x728_64;
    if (v1 != NULL && (a1->f0x15_8 & 0x10) != 0) {
        sub_14054ec00(v1, 2);
    }
    sub_1409ea8b0(a1, 2500, 150, 1); return;
}

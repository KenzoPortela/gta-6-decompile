#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144ca17d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/network/network_140d45d80.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

uint64_t sub_144ca17d0(struct s_144ca17d0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v13;
    void *v2, *v8, *v9, *v10;
    struct s_144ca17d0_32 *v3;
    uint8_t v11;
    struct s_1404cc440_0 *v12;
    uint64_t v14, v15, v18;
    struct s_142aa9590_0 *v16;
    struct s_14034fa30_0 *v17;
    uint8_t local_28[4];
    uint8_t local_24[4];

    v1 = a1->f0x8_32;
    v2 = (void *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != v1 >> 22) {
        return (uint64_t)v2;
    }
    v6 = v3->f0x30_32;
    v7 = v4 & v6;
    if (v7 != v6) {
        return (uint64_t)v2;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return (uint64_t)v2;
    }
    v9 = v8 + (uint32_t)(uint64_t)v2 * v3->f0x8_32;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0xc_32;
    if ((v11 & 6) != 0) {
        v2 = (void *)VTCALL(v10, 44)(v9, v3, v7, v5);
    } else {
        v2 = (void *)VTCALL(v10, 45)(v9, 1, v7, v5);
    }
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v12 = (struct s_1404cc440_0 *)VCALL(v2, 44)(v2);
    if ((v11 & 2) != 0) {
        v2 = (void *)sub_144dd9c70(v12, 0xe41402ca);
    } else {
        v2 = (void *)sub_1452cd000(v12, 0xe41402ca);
    }
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if (*(uint64_u *)(VCALL((uint64_t)v2 + 104, 9)(v2 + 104)   + 32) == 0) {
        if (*(uint32_u *)(a1->f0x0_64 + 20) == 0) {
            v2 = (void *)a1->f0x0_64;
            v13 = *(uint32_u *)(v2 + 32);
            *(uint32_u *)(v2 + 32) = (*(uint32_u *)(v2 + 12) != 0 ? v13 : v13 | 4) | 2;
            return (uint64_t)v2;
        }
        v14 = 0;
        v15 = 0;
        for (;;) {
            v16 = (struct s_142aa9590_0 *)VCALL((uint64_t)v2 + 104, 9)(v2 + 104);
            if ((uint8_t)sub_140d45d80(v16, *(uint64_u *)(a1->f0x0_64 + 24) + v14, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1) != 0) break;
            v15 = v15 + 1;
            if (v15 >= *(uint32_u *)(a1->f0x0_64 + 20)) {
                v2 = (void *)a1->f0x0_64;
                v13 = *(uint32_u *)(v2 + 32);
                *(uint32_u *)(v2 + 32) = (*(uint32_u *)(v2 + 12) != 0 ? v13 : v13 | 4) | 2;
                return (uint64_t)v2;
            }
            v14 = v14 + 4;
        }
        v17 = *(ptr_u *)(VCALL((uint64_t)v2 + 104, 9)(v2 + 104)   + 32);
        v18 = (uint64_t)local_24;
    } else {
        v17 = *(ptr_u *)(VCALL((uint64_t)v2 + 104, 9)(v2 + 104)   + 32);
        v18 = (uint64_t)local_28;
    }
    sub_14034fa30(v17, v18);
    *(uint32_u *)(a1->f0x0_64 + 12) = *(uint32_u *)v18;
    v2 = (void *)a1->f0x0_64;
    v13 = *(uint32_u *)(v2 + 32);
    *(uint32_u *)(v2 + 32) = (*(uint32_u *)(v2 + 12) != 0 ? v13 : v13 | 4) | 2;
    return (uint64_t)v2;
}

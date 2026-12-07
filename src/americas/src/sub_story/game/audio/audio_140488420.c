#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140488420.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/network/network_14019bad0.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/audio/audio_140487e50.h"
#include "americas/src/sub_story/game/physics/physics_140656110.h"
#include "americas/src/sub_story/game/audio/audio_143b57190.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void *sub_140488420(struct s_1404884d0_1 *a1, void *a2)
{
    struct s_140488420_32 *v1;
    uint64_t v2, v4, v5, v6, v9;
    void *v3, *v10;
    bool v7, v11;
    uint32_t v8;

    v1 = *(ptr_u *)&g_14926aa28;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) {
            v3 = NULL;
            break;
        }
        v4 = (uint64_t)(uint32_t)v2 << 2;
        v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v5);
        v7 = v2 == v6;
        if (v2 == v6) {
            v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v9 = v1->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
            v10 = (void *)v1->f0x0_64;
            v3 = v10 + v1->f0x8_32 * (uint32_t)v2;
            v11 = v10 == NULL;
            if (v11 || v1->f0x18_64 == 0) {
                if (v11) {
                    v3 = NULL;
                    break;
                }
            } else {
                sub_14004c030(v1, v3);
            }
            sub_1404884d0(v3, a1, a2);
            return v3;
        }
        v2 = v7 ? v2 : v6;
    }
    return v3;
}

struct s_1404884d0_0 *sub_1404884d0(struct s_1404884d0_0 *a1, struct s_1404884d0_1 *a2, void *a3)
{
    struct s_1404884d0_32 *v1;
    uint64_t v2, v6, v8;
    uint32_t v3, v5, v7, v9, v10, v12, v13;
    struct s_1404884d0_33 *v4;
    struct s_1404884d0_36 *v11;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = 0xffffffff00000001;
    a1->f0x10_32 = 0x3f800000;
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)a3;
    sub_144e523e0((void *)a1 + 48, 1);
    *(uint128_u *)((void *)a1 + 56) = 0;
    *(uint128_u *)((void *)a1 + 70) = 0;
    v1 = (struct s_1404884d0_32 *)a2->f0x8_64;
    v2 = v1->f0x60_64;
    a1->f0x58_64 = v2;
    a1->f0x64_64 = 0;
    a1->f0x70_64 = 0;
    *(uint128_t *)((void *)a1 + 128) = 0;
    *(uint128_u *)((void *)a1 + 141) = 0;
    v3 = v1->f0x30_32;
    if (v3 != 0) {
        sub_145302dc0((void *)a1 + 112, ((void * (*)(FD_ANYARGS))sub_14019bad0)(v3, 1));
        v2 = a1->f0x58_64;
    }
    a1->f0x78_32 = v1->f0x34_32;
    a1->f0x60_16 = 0;
    a1->f0x62_8 = 0;
    if (v2 != 0) {
        v4 = *(ptr_u *)&g_149e576c8;
        v5 = (v2 - v4->f0x0_64) / v4->f0x8_32;
        v6 = ((void * (*)(FD_ANYARGS))sub_144ee64a0)(v5, __noarg);
        if (v6 != 0) {
            a1->f0x61_8 = 1;
            if (*(uint8_t *)(v6 + 16) == 1) {
                a1->f0x60_8 = 1;
            }
            if (*(uint8_t *)(v6 + 24) == 1) {
                a1->f0x64_32 = 4;
            }
            if (*(uint8_t *)(v6 + 25) == 1) {
                a1->f0x62_8 = 1;
            }
        }
    }
    if (a1->f0x64_32 != 0) {
        sub_140656110(a1);
        return a1;
    }
    v7 = *(uint32_u *)(*(uint64_u *)(v1->f0x0_64 + 24) + 104);
    a1->f0x64_32 = v7;
    if (v7 != 0) {
        sub_140656110(a1);
        return a1;
    }
    v8 = sub_144ebabf0(*(uint64_u *)(a1->f0x0_64 + 16));
    if ((uint32_t)v8 > 6) {
        v9 = 3;
        a1->f0x64_32 = v9;
    } else {
        v10 = (uint32_t)v8 & 0x1f;
        if (!(lshr32(22, v10) & 1)) {
            if (!(lshr32(104, v10) & 1)) {
                v11 = (struct s_1404884d0_36 *)v1->f0x50_64;
                if (v11 != NULL) {
                    if ((uint32_t)sub_143b5c920(v11->f0x5c_32) == 0) {
                        v12 = 4;
                        a1->f0x64_32 = v12;
                        sub_140656110(a1);
                        return a1;
                    }
                }
                v13 = 1;
                a1->f0x64_32 = v13;
                sub_140656110(a1);
                return a1;
            }
            v8 = 3;
        }
        a1->f0x64_32 = v8;
    }
    sub_140656110(a1);
    return a1;
}

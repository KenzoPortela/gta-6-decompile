#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145af6ba0.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/renderer/renderer_1416471a0.h"
#include "americas/src/sub_story/game/script/script_141833ea0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c86e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce8b90.h"
#include "americas/src/sub_story/game/vfx/vfx_141d40f90.h"
#include "americas/src/sub_story/game/renderer/WindNew.h"
#include "americas/src/sub_story/game/streaming/letterSpacing.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_145af6ba0(struct s_145af6ba0_0 *a1)
{
    void *v1, *v3, *v6;
    struct s_1416471a0_0 *v2;
    struct s_141ce8b90_0 *v4;
    uint64_t v5, v12;
    struct s_141d40f90_0 *v7, *v8;
    struct s_141d40f90_0 *v9, *v10;
    struct s_145af6ba0_32 *v11;
    uint8_t local_e8[37];
    uint8_t local_c0[37];
    uint128_t local_98;
    uint8_t local_88[28];
    uint8_t local_60[56];

    v1 = *(ptr_u *)&g_147bc7e78;
    VCALL(v1, 2)(v1, *(uint32_u *)(a1->f0x758_64 + 0x19a20), local_60);
    v2 = *(ptr_u *)local_60;
    v3 = (void *)a1 + 1928;
    *(v256_u *)v3 = *(v256_u *)local_60;
    *(uint128_u *)((void *)a1 + 1960) = *(uint128_u *)&local_60[32];
    a1->f0x7b8_64 = *(uint64_u *)&local_60[48];
    a1->f0x7c0_64 = sub_1416471a0(v2, a1->f0x7c0_64);
    v4 = (struct s_141ce8b90_0 *)a1->f0x7b0_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        *(uint64_u *)local_88 = 2;
        *(uint64_u *)&local_88[8] = 15;
        *(uint32_u *)&local_88[16] = 4095;
        *(uint64_u *)&local_88[20] = 0x14000200000000;
        a1->f0x7c8_64 = sub_141ce8b90(v4, local_88, a1->f0x7c8_64);
        v6 = (void *)a1 + 2160;
        *(uint128_t *)v6 = 0;
        *(ptr_u *)local_c0 = v6;
        *(uint64_u *)&local_c0[8] = 16;
        *(uint128_u *)&local_c0[16] = 0;
        *(uint64_u *)&local_c0[29] = 0;
        v7 = (struct s_141d40f90_0 *)a1->f0x818_64;
        if (v7 != NULL) {
            sub_14236ed60(v7);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 120);
        }
        v8 = (struct s_141d40f90_0 *)sub_144f97130(120);
        sub_141c86e30(v8);
        *(v256_u *)((void *)v8 + 88) = v256(0, 0, 0, 0);
        a1->f0x818_64 = (uint64_t)v8;
        sub_141d40f90(v8, 2, 1, 16, 2, local_c0, 2, 45, 0, 0);
        *(ptr_u *)local_e8 = &local_98;
        *(uint64_u *)&local_e8[8] = 16;
        *(uint128_u *)&local_e8[16] = 0;
        local_98 = 0;
        *(uint64_u *)&local_e8[29] = 0;
        v9 = (struct s_141d40f90_0 *)a1->f0x820_64;
        if (v9 != NULL) {
            sub_14236ed60(v9);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 120);
        }
        v10 = (struct s_141d40f90_0 *)sub_144f97130(120);
        sub_141c86e30(v10);
        *(v256_u *)((void *)v10 + 88) = v256(0, 0, 0, 0);
        a1->f0x820_64 = (uint64_t)v10;
        sub_141d40f90(v10, 2, 1, 16, 1, local_e8, 2, 45, 2, 128);
        v5 = a1->f0x7b0_64;
    }
    v11 = (struct s_145af6ba0_32 *)a1->f0x758_64;
    v12 = a1->f0x7b8_64;
    *(uint128_t *)((void *)v11 + 0x198a0) = *(uint128_u *)v3;
    v11->f0x198b0_64 = v5;
    v11->f0x198b8_64 = v12;
    return v5;
}

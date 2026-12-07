#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145c13630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401dace0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/renderer/renderer_14027feb0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041cd20.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4fc0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_141d206f0.h"
#include "americas/src/sub_story/game/peds/peds_1427cc380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"
#include "americas/src/sub_story/game/peds/peds_1450ecfd0.h"
#include "americas/src/sub_story/game/physics/physics_145154180.h"

void sub_145c13630(void)
{
    sub_145c13660();
    sub_14504c1b0();
    sub_145c136d0();
    sub_145c137b0(*(uint32_u *)&g_146ade5bc); return;
}

void sub_145c13660(void)
{
    struct s_1427cc510_0 *v1;
    struct s_1427cc510_0 *v2;

    v1 = *(ptr_u *)&g_148527c28;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1427cc510(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        *(uint64_u *)&g_148527c28 = 0;
    }
    v2 = *(ptr_u *)&g_148527c30;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1427cc510(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 64);
        *(uint64_u *)&g_148527c30 = 0;
    }
    return;
}

void sub_145c136d0(void)
{
    struct s_145c136d0_33 *v1;
    uint64_t v2;
    struct s_1415e6800_0 *v3;
    struct s_1415e6800_0 *v4;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v1->f0x1440_8 = 1;
        v2 = sub_1400063f0();
        v1->f0x1438_64 = v2;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v2 != -1) {
        v3 = (struct s_1415e6800_0 *)sub_144f97130(64);
        sub_14002fc20(v3);
        *(ptr_u *)&g_148527c28 = v3;
        sub_141d20d40(v3, 0, 2048, 92, 0, 0);
        v4 = (struct s_1415e6800_0 *)sub_144f97130(64);
        sub_14002fc20(v4);
        *(ptr_u *)&g_148527c30 = v4;
        sub_141d20d40(v4, 0, 0x34bc, 20, 0, 0);
    }
    return;
}

void sub_145c137b0(uint32_t a1)
{
    uint128_t xmm0;
    uint64_t v1, v4, v5, v7, v9;
    struct s_145c137b0_32 *v2;
    uint128_t v3;
    v256_t v6, v8;

    v1 = *(uint64_u *)&g_148527dc8;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_145c137b0_32 *)sub_1407b5750(v1);
    if (__builtin_expect(!!(a1 != 2), 0)) {
        if (a1 > 4) {
            v3 = 0x44960000;
        } else {
            switch ((uint64_t)a1) {
            case 0:
                *(v256_u *)v2 = v256(0x3fc000003fc00000, 0x3fc000003fc00000, 0x3fc000003fc00000, 0x3fc000003fc00000);
                v2->f0x30_64 = 0x3fc000003fc00000;
                v2->f0x38_32 = 0x3fc00000;
                *(uint64_u *)((void *)v2 + 32) = 0x400000003fc00000;
                *(uint64_u *)((void *)v2 + 40) = 0x3fc0000040000000;
                v2->f0x58_8 = 0;
                v2->f0x50_8 = 0;
                v2->f0x44_8 = 0;
                v2->f0x160_8 = 1;
                v2->f0x15b_16 = 257;
                v2->f0x5c_64 = 0x101010000000000;
                v2->f0x54_32 = 0;
                v2->f0x64_8 = 1;
                v2->f0x68_64 = 0x41a0000041a00000;
                v2->f0x74_64 = 0x43fa000042800000;
                v2->f0x80_32 = 4;
                v2->f0x70_32 = 4;
                *(uint64_u *)((void *)v2 + 144) = 0x4100000000000000;
                *(uint64_u *)((void *)v2 + 152) = 0x4400000041c00000;
                *(uint64_u *)((void *)v2 + 192) = 0x4080000000000000;
                *(uint64_u *)((void *)v2 + 200) = 0x4140000041000000;
                v2->f0xd0_32 = 2;
                *(uint64_u *)((void *)v2 + 176) = 0x4100000000000000;
                *(uint64_u *)((void *)v2 + 184) = 0x44000000;
                *(uint64_u *)((void *)v2 + 224) = 0x4316000000000000;
                *(uint64_u *)((void *)v2 + 232) = 0;
                v2->f0x40_32 = 0x43c80000;
                v2->f0x48_64 = 0x40c0000000000000;
                *(uint64_u *)((void *)v2 + 276) = 0x42a0000042c80000;
                *(uint64_u *)((void *)v2 + 284) = 0x43c80000;
                v2->f0x15e_8 = 1;
                *(uint64_u *)((void *)v2 + 256) = 0;
                *(uint64_u *)((void *)v2 + 264) = 0x43200000;
                v2->f0x124_32 = 0x41700000;
                v2->f0x15a_8 = 3;
                v4 = 1;
                xmm0 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
                v3 = 0x44960000;
                sub_145c13de0(v4);
                goto L_b5;
            case 1:
                *(v256_u *)v2 = v256(0x3fc000003fc00000, 0x3fc000003fc00000, 0x3fc000003fc00000, 0x3fc000003fc00000);
                *(uint64_u *)((void *)v2 + 32) = 0x3fc000003fc00000;
                *(uint64_u *)((void *)v2 + 40) = 0x3fc000003fc00000;
                v2->f0x30_64 = 0x3fc000003fc00000;
                v2->f0x38_32 = 0x3fc00000;
                v2->f0x64_8 = 0;
                v2->f0x58_8 = 0;
                v2->f0x50_8 = 0;
                v2->f0x44_8 = 0;
                v2->f0x160_8 = 1;
                v2->f0x15b_16 = 257;
                v2->f0x5c_64 = 0x101010000000000;
                v2->f0x54_32 = 0;
                v2->f0x68_64 = 0x4200000042000000;
                v2->f0x74_64 = 0x43fa000042a00000;
                v2->f0x80_32 = 5;
                v2->f0x70_32 = 5;
                *(uint64_u *)((void *)v2 + 144) = 0x4100000040800000;
                *(uint64_u *)((void *)v2 + 152) = 0x4400000041c00000;
                *(uint64_u *)((void *)v2 + 176) = 0x4140000040800000;
                *(uint64_u *)((void *)v2 + 184) = 0x4080000044000000;
                *(uint64_u *)((void *)v2 + 192) = 0x4080000000000000;
                *(uint64_u *)((void *)v2 + 200) = 0x4140000041000000;
                v2->f0xd0_32 = 2;
                *(uint64_u *)((void *)v2 + 224) = 0x4348000000000000;
                *(uint64_u *)((void *)v2 + 232) = 0;
                v2->f0x40_32 = 0x43c80000;
                v2->f0x48_64 = 0x40c0000000000000;
                *(uint64_u *)((void *)v2 + 276) = 0x42c8000042f00000;
                *(uint64_u *)((void *)v2 + 284) = 0x43c80000;
                v2->f0x15e_8 = 1;
                *(uint64_u *)((void *)v2 + 256) = 0;
                *(uint64_u *)((void *)v2 + 264) = 0x43480000;
                v2->f0x124_32 = 0x41700000;
                v2->f0x15a_8 = 3;
                xmm0 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
                v5 = 2;
                v3 = 0x453b8000;
                sub_145c13de0(v5);
                goto L_b5;
            case 2:
                v3 = 0x44960000;
                goto L_b5;
            case 3:
                v6 = *(v256_t *)&g_14616e640;
                *(uint64_u *)((void *)v2 + 32) = 0x3fc000003fc00000;
                *(uint64_u *)((void *)v2 + 40) = 0x3fc000003fc00000;
                v2->f0x30_64 = 0x3fc000003fc00000;
                *(v256_u *)v2 = v6;
                v2->f0x38_32 = 0x3fc00000;
                v2->f0x15b_16 = 257;
                v2->f0x15f_8 = 1;
                v2->f0x64_8 = 0;
                v2->f0x58_8 = 0;
                v2->f0x50_8 = 0;
                v2->f0x44_8 = 0;
                v2->f0x5c_64 = 0x101010000000000;
                v2->f0x54_32 = 0;
                v2->f0x68_64 = 0x4200000042000000;
                v2->f0x74_64 = 0x43fa000043000000;
                v2->f0x80_32 = 8;
                v2->f0x70_32 = 8;
                *(uint64_u *)((void *)v2 + 144) = 0x4140000040c00000;
                *(uint64_u *)((void *)v2 + 152) = 0x4400000041c00000;
                *(uint64_u *)((void *)v2 + 176) = 0x4180000040c00000;
                *(uint64_u *)((void *)v2 + 184) = 0x40c0000044000000;
                *(uint64_u *)((void *)v2 + 192) = 0x4100000040800000;
                *(uint64_u *)((void *)v2 + 200) = 0x4180000041400000;
                v2->f0xd0_32 = 2;
                *(uint64_u *)((void *)v2 + 224) = 0x437a000000000000;
                *(uint64_u *)((void *)v2 + 232) = 0;
                v2->f0x40_32 = 0x44160000;
                v2->f0x48_64 = 0x40a0000000000000;
                *(uint64_u *)((void *)v2 + 276) = 0x42c8000042f00000;
                *(uint64_u *)((void *)v2 + 284) = 0x44160000;
                v2->f0x15e_8 = 1;
                break;
            case 4:
                *(v256_u *)v2 = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
                *(uint64_u *)((void *)v2 + 32) = 0x3f8000003f800000;
                *(uint64_u *)((void *)v2 + 40) = 0x3f8000003f800000;
                v2->f0x30_64 = 0x3f8000003f800000;
                v2->f0x38_32 = 0x3f800000;
                v2->f0x64_8 = 0;
                v2->f0x15b_16 = 257;
                v2->f0x15f_8 = 1;
                v2->f0x58_8 = 1;
                v2->f0x50_8 = 1;
                v2->f0x44_8 = 1;
                v2->f0x54_32 = 0x42000000;
                v2->f0x5c_64 = 0x101010142800000;
                v2->f0x68_64 = 0x4280000042800000;
                v2->f0x74_64 = 0x43fa000043800000;
                v2->f0x80_32 = 16;
                v2->f0x70_32 = 16;
                *(uint64_u *)((void *)v2 + 144) = 0x4200000041800000;
                *(uint64_u *)((void *)v2 + 152) = 0x4400000042800000;
                *(uint64_u *)((void *)v2 + 176) = 0x41c0000041400000;
                *(uint64_u *)((void *)v2 + 184) = 0x4140000044000000;
                *(uint64_u *)((void *)v2 + 192) = 0x41c0000041400000;
                *(uint64_u *)((void *)v2 + 200) = 0x4240000042100000;
                *(uint64_u *)((void *)v2 + 224) = 0x4396000000000000;
                *(uint64_u *)((void *)v2 + 232) = 0;
                v2->f0x40_32 = 0x44160000;
                v2->f0x48_64 = 0x40a0000042400000;
                *(uint64_u *)((void *)v2 + 276) = 0x42c8000042f00000;
                *(uint64_u *)((void *)v2 + 284) = 0x44160000;
                break;
            default:
                __unreachable();
            }
            *(uint64_u *)((void *)v2 + 256) = 0;
            *(uint64_u *)((void *)v2 + 264) = 0x43700000;
            v2->f0x124_32 = 0x41700000;
            v2->f0x15a_8 = 3;
            v2->f0x164_32 = 0x42800000;
            xmm0 = u128(0x43700000, 0x0);
            v7 = 2;
            v3 = 0x453b8000;
            sub_145c13de0(v7);
        }
    } else {
        v8 = *(v256_t *)&g_14616e640;
        *(uint64_u *)((void *)v2 + 32) = 0x3fc000003fc00000;
        *(uint64_u *)((void *)v2 + 40) = 0x3fc000003fc00000;
        v2->f0x30_64 = 0x3fc000003fc00000;
        v2->f0x38_32 = 0x3fc00000;
        *(v256_u *)v2 = v8;
        v2->f0x64_8 = 0;
        v2->f0x58_8 = 0;
        v2->f0x50_8 = 0;
        v2->f0x44_8 = 0;
        v2->f0x15b_16 = 257;
        v2->f0x15f_16 = 257;
        v2->f0x5c_64 = 0x101010000000000;
        v2->f0x54_32 = 0;
        v2->f0x68_64 = 0x4200000042000000;
        v2->f0x74_64 = 0x43fa000043000000;
        v2->f0x80_32 = 8;
        v2->f0x70_32 = 8;
        *(uint64_u *)((void *)v2 + 144) = 0x4140000040c00000;
        *(uint64_u *)((void *)v2 + 152) = 0x4400000041c00000;
        *(uint64_u *)((void *)v2 + 176) = 0x4180000040c00000;
        *(uint64_u *)((void *)v2 + 184) = 0x40c0000044000000;
        *(uint64_u *)((void *)v2 + 192) = 0x4100000040800000;
        *(uint64_u *)((void *)v2 + 200) = 0x4180000041400000;
        v2->f0xd0_32 = 2;
        *(uint64_u *)((void *)v2 + 224) = 0x437a000000000000;
        *(uint64_u *)((void *)v2 + 232) = 0;
        v2->f0x40_32 = 0x44160000;
        v2->f0x48_64 = 0x40a0000000000000;
        *(uint64_u *)((void *)v2 + 276) = 0x42c8000042f00000;
        *(uint64_u *)((void *)v2 + 284) = 0x44160000;
        v2->f0x15e_8 = 1;
        *(uint64_u *)((void *)v2 + 256) = 0;
        *(uint64_u *)((void *)v2 + 264) = 0x43700000;
        v2->f0x124_32 = 0x41700000;
        v2->f0x15a_8 = 3;
        v2->f0x164_32 = 0x42400000;
        xmm0 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
        v9 = 2;
        v3 = 0x453b8000;
        sub_145c13de0(v9);
    }
L_b5:
    *(uint128_t *)((void *)v2 + 240) = v_shuffle32x4(xmm0, v3, -1, 4, -1, -1);
    v2->f0x110_32 = v2->f0xe4_32;
    v2->f0x3c_32 = 0x3f400000;
    *(uint32_u *)&g_146ade5b0 = v3;
    if ((uint8_t)sub_145154180() != 0) {
        v2->f0x12f_8 = 1;
    }
    v2->f0x12c_16 = 258;
    v2->f0x12e_8 = 1;
    v2->f0x128_32 = a1;
    return;
}

void sub_145c13de0(uint32_t a1)
{
    *(uint32_u *)&g_146ade5b8 = a1;
    return;
}

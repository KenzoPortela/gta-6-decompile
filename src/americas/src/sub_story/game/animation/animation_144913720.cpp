#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144913720.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f10.h"
#include "americas/src/sub_story/game/renderer/renderer_141011a90.h"
#include "americas/src/sub_story/game/audio/audio_1411b2910.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/audio/audio_1448dbaa0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_14669cef0::vf17(uint32_t a2, void *a3)
{
    if (a2 == 1) {
        sub_1449137b0(this, *(uint32_u *)a3); return;
    }
    if (a2 != 0) {
        return;
    }
    sub_144913740(this, *(uint32_u *)a3); return;
}

void sub_144913740(struct class_14669cef0 *a1, uint32_t a2)
{
    struct s_144ff7ca0_0 *v1;

    if (__builtin_expect(!!(a2 == 2), 0)) {
        if ((uint8_t)sub_14069fd50(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))) != 0) {
            a1->f0x61_8 = 1;
            a1->f0x62_8 = a1->f0x62_8 | 2;
        }
    } else {
        if (a2 == 1) {
            sub_144913960(a1); return;
        }
        if (__builtin_expect(!!(a2 == 0), 1)) {
            v1 = (struct s_144ff7ca0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
            sub_144913900(a1, v1); return;
        }
    }
    return;
}

void sub_1449137b0(struct class_14669cef0 *a1, uint32_t a2)
{
    struct s_144ff7ca0_0 *v1;

    if (a2 > 6) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        v1 = (struct s_144ff7ca0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
        sub_144913830(a1);
        sub_144913900(a1, v1); return;
    case 1:
        sub_144913960(a1); return;
    case 2:
        sub_144913a00(a1); return;
    case 3: case 4: case 5:
        break;
    case 6:
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 0, 0); return;
    default:
        __unreachable();
    }
    return;
}

uint64_t sub_144913830(struct class_14669cef0 *a1)
{
    struct s_144913830_33 *v1;
    struct s_144f62a80_2 *v2;
    void *v3;
    struct class_1465e2ae0 *v4;
    uint64_t local_3b68;
    uint8_t local_3b58[15176];

    __chkstk();
    v1 = (struct s_144913830_33 *)a1->f0x20_64;
    v2 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3b68))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v2);
    if (v1->f0x58_8 == 1) {
        v4 = (struct class_1465e2ae0 *)sub_1411b2910(((struct s_14036ec40_0 *)(a1)), 0, 0);
        v4->f0x28_32 = v1->f0x50_32;
        v4->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v4)));
        v4->f0x2c_32 = v1->f0x54_32;
        v4->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v4)));
    }
    local_3b68 = (uint64_t)&g_146696f80;
    return sub_144e2aa90(local_3b58);
}

int8_t sub_144913900(struct class_14669cef0 *a1, struct s_144ff7ca0_0 *a2)
{
    uint8_t v1, v3;
    uint64_t v2;

    if ((a1->f0x8c_8 & 1) != 0) {
        v1 = 1;
    } else {
        v2 = sub_141011a90(((struct s_14010ab40_32 *)(a1->f0x28_64)), 0x7a4041f5);
        v3 = (a1->f0x8c_8 & 0xfe) | (uint8_t)v2;
        a1->f0x8c_8 = v3;
        if ((uint8_t)v2 == 0) {
            v1 = v3;
        } else {
            sub_144ff7ca0(a2, 0xb54a89b3);
            v1 = a1->f0x8c_8;
        }
    }
    return v1 & 1;
}

uint64_t sub_144913960(struct class_14669cef0 *a1)
{
    struct s_144e4df70_0 *v1;
    uint128_t local_28;

    v1 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    if (__builtin_expect(!!((uint8_t)sub_144913900(a1, v1) == 0), 0)) {
        return sub_144e4df00(v1, 0x9c0e774c, 0.0);
    }
    sub_144e4df00(v1, 0x9c0e774c, a1->f0x88_32);
    local_28 = u128(0x3d4ccccd, 0x3e19999a00000000);
    sub_144fe4690(v1, 0x426105be, &local_28);
    local_28 = u128(0xbd4ccccd, 0x3e19999a00000000);
    return sub_144fe4690(v1, 0x509e2e64, &local_28);
}

uint64_t sub_144913a00(struct class_14669cef0 *a1)
{
    struct s_144f62a80_2 *v1;
    void *v2, *v4;
    struct s_144913a00_34 *v3;
    uint128_t v5;
    uint8_t local_3b98[40];
    uint64_t local_3b68;
    uint8_t local_3b58[15176];

    __chkstk();
    v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3b68))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
    v3 = (struct s_144913a00_34 *)a1->f0x20_64;
    if (v3->f0x58_8 == 1) {
        v4 = (void *)sub_1415fd050(((struct s_14036ec40_0 *)(a1)), 0);
        v5 = a1->f0x88_32;
        *(ptr_u *)local_3b98 = (void *)&g_14669b6a0;
        *(uint64_u *)&local_3b98[16] = 0x3f8000003f800000;
        *(uint64_u *)&local_3b98[24] = 0x3f8000003f800000;
        *(uint64_u *)&local_3b98[32] = v_fmul32x4((uint128_t)v3->f0x40_64, v_shuffle32x4(v5, v5, 0, 0, 0, 0));
        sub_141373140(v4, ((struct class_146696f80 *)(&local_3b68)), 0x4fffff, 0xe4df46d5, ((uint64_t)(local_3b98)));
    }
    local_3b68 = (uint64_t)&g_146696f80;
    return sub_144e2aa90(local_3b58);
}

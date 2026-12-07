#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14059cdb0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_14059d080.h"
#include "americas/src/sub_story/game/network/network_14059d210.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d1620.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

int8_t sub_14059cdb0(struct s_14059cdb0_0 *a1, struct s_14059cdb0_1 *a2)
{
    struct s_14059cdb0_32 *v1;
    struct s_14059cdb0_33 *v2;
    uint64_t v3, v7, v9;
    uint128_t v4, v5, v10;
    double v6, v8;
    v256_t v11, v12;
    uint32_t v13, v14;
    uint8_t local_128[32];
    uint8_t local_108[64];
    uint8_t local_c8[48];
    uint8_t local_98[64];

    v1 = (struct s_14059cdb0_32 *)a1->f0x28_64;
    if (v1->f0x90_32 - 24 > 11) {
        return 0;
    }
    if ((v1->f0x88_8 & 0x20) != 0) {
        return 0;
    }
    v2 = (struct s_14059cdb0_33 *)a1->f0x88_64;
    if (v2 == NULL) {
        return 0;
    }
    *(uint64_u *)local_128 = 0;
    *(uint64_u *)&local_128[8] = 0x4059000000000000;
    *(uint64_u *)&local_128[16] = 0x4059000000000000;
    *(uint64_u *)&local_128[24] = 0;
    sub_14538eaf0(local_108);
    *(uint64_u *)&local_108[32] = 0;
    *(uint64_u *)&local_108[40] = 0x4059000000000000;
    *(uint128_t *)&local_108[48] = 0;
    sub_14059d210(v2, local_128);
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 83))(v2)   == 4) {
        sub_1445d1620(v2, a2);
    } else {
        v3 = *(uint64_u *)&local_128[24];
        v4 = *(uint128_u *)&local_128[8];
        v5 = v_fmul64x2(v_sitof32to64x2(*(uint64_u *)local_128), u128(0x3fa999999999999a, 0x3fa999999999999a));
        v6 = (double)(*(float_u *)(sub_14059d080(v2->f0x48_64) + 12) * 100.0f);
        v7 = VCALL(v2, 60)(v2, u128(0x3fa999999999999a, 0x3fa999999999999a));
        v8 = *(double_u *)&local_108[32];
        v9 = *(uint64_u *)&local_108[40];
        *(uint128_t *)a2 = v5;
        a2->f0x10_64 = v3;
        *(uint128_u *)((void *)a2 + 24) = v4;
        a2->f0x28_f64 = v6;
        a2->f0xd6_8 = v7;
        a2->f0x30_f64 = v8 * 0.05;
        *(uint128_u *)((void *)a2 + 56) = *(uint128_t *)&local_108[48];
        a2->f0x48_64 = v9;
        a2->f0xd4_16 = a2->f0xd4_16 | 0x7ff;
    }
    v10 = VCALL(v2, 41)(v2);
    a2->f0xd5_8 = a2->f0xd5_8 | 8;
    a2->f0x50_64 = v10;
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_98 = 0x3f800000;
    *(uint32_u *)&local_98[20] = 0x3f800000;
    *(uint32_u *)&local_98[40] = 0x3f800000;
    *(uint32_u *)&local_98[60] = 0x3f800000;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 7))(v2, local_98, 0)   != 0) {
        a2->f0xd5_8 = a2->f0xd5_8 | 0x10;
        v11 = *(v256_u *)&local_98[32];
        *(v256_u *)((void *)a2 + 144) = *(v256_u *)local_98;
        *(v256_u *)((void *)a2 + 176) = v11;
    }
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_c8 = 0x3f800000;
    *(uint32_u *)&local_c8[20] = 0x3f800000;
    *(uint32_u *)&local_c8[40] = 0x3f800000;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 10))(v2, local_c8, 0)   != 0) {
        a2->f0xd5_8 = a2->f0xd5_8 | 0x20;
        v12 = *(v256_u *)&local_c8[16];
        *(v256_u *)((void *)a2 + 96) = *(v256_u *)local_c8;
        *(v256_u *)((void *)a2 + 112) = v12;
    }
    v13 = *(uint16_u *)(sub_145159620(sub_145159650(v2)) + 10);
    a2->f0xd4_16 = a2->f0xd4_16 | 0x4000;
    v14 = v13 & 0xc;
    a2->f0xd0_32 = v14;
    return 1;
}

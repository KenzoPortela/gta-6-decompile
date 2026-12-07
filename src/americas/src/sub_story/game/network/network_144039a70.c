#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144039a70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

uint64_t sub_144039a70(struct s_144039a70_0 *a1, struct s_144039a70_1 *a2, struct s_1406fedf0_0 *a3, struct s_144039a70_3 *a4)
{
    void *v1;
    uint16_t v2;
    uint32_t v3, v4, v5;
    uint128_t local_58;

    v1 = (void *)a4->f0x8_64;
    if (*(uint32_u *)v1 + 0xfcc00000 <= 0x4115) {
        v2 = a2->f0x18_16;
        sub_1406fedf0(a3, 32, a1->f0x8_64, v2, 0);
        sub_1406fedf0(a3, 33, a1->f0x10_64, v2, 0);
        local_58 = *(uint128_t *)((void *)a1 + 32);
        sub_145392750(a3, a4, 10, &local_58, 4, 0, 0);
        local_58 = *(uint128_t *)((void *)a1 + 48);
        sub_145392750(a3, a4, 15, &local_58, 4, 0, 0);
        v3 = a1->f0x40_32;
        local_58 = v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)insert128(insert128(insert128((uint128_t)(v3 >> 16), (uint8_t)(v3 >> 8), 8, 8), (uint8_t)v3, 16, 8), (uint8_t)(v3 >> 24), 24, 8))), u128(0x3b8080813b808081, 0x3b8080813b808081));
        sub_145392750(a3, a4, 13, &local_58, 4, 0, 0);
        v4 = a1->f0x44_32;
        local_58 = v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)insert128(insert128(insert128((uint128_t)(v4 >> 16), (uint8_t)(v4 >> 8), 8, 8), (uint8_t)v4, 16, 8), (uint8_t)(v4 >> 24), 24, 8))), u128(0x3b8080813b808081, 0x3b8080813b808081));
        sub_145392750(a3, a4, 1, &local_58, 4, 0, 0);
        v5 = a1->f0x48_32;
        local_58 = v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)insert128(insert128(insert128((uint128_t)(v5 >> 16), (uint8_t)(v5 >> 8), 8, 8), (uint8_t)v5, 16, 8), (uint8_t)(v5 >> 24), 24, 8))), u128(0x3b8080813b808081, 0x3b8080813b808081));
        sub_145392750(a3, a4, 12, &local_58, 4, 0, 0);
        v1 = (void *)sub_145392750(a3, a4, 28, (void *)a1 + 76, 1, 0, 0);
    }
    return (uint64_t)v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cefc50.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/streaming/streaming_1406da3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d3a0.h"
#include "americas/src/sub_story/game/renderer/trailmapPropGrassFlatten.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14513f9b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/control/control_145355850.h"
#include "americas/src/sub_story/game/physics/physics_145380940.h"
#include "americas/src/sub_story/game/frontend/frontend_145432060.h"
#include "americas/src/sub_story/game/renderer/renderer_145457460.h"

void class_1463dea90::vf11()
{
    void *v1;
    int32_t v2, v6;
    uint128_t v3;
    struct s_140cefc50_32 *v4;
    struct s_140cefc50_33 *v5;
    uint8_t local_b8[64];
    uint8_t local_78[64];

    this->f0x12_16 = 10;
    this->f0x10_16 = (uint16_t)class_1463dea90__vf23();
    v1 = ((char *)((void *)this)) + 32;
    sub_145380940(local_78, 0);
    v2 = *(uint32_u *)local_78;
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(v256_u *)&local_78[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_78 = 0x3f800000;
    *(uint32_u *)&local_78[20] = 0x3f800000;
    *(uint32_u *)&local_78[40] = 0x3f800000;
    sub_145457460(local_b8);
    *(uint128_t *)&local_78[48] = v_fadd32x4(*(uint128_t *)local_b8, u128(0x42480000, 0x0));
    sub_144fa32f0(((struct s_140031a00_35 *)(v1)), ((struct s_1401ec2b0_35 *)(local_78)), 0);
    v3 = (uint128_t)v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_145432060(((struct s_140031a00_35 *)(v1)), v3, v2, v3, v2, 0xc3fa0000, 0x43fa0000);
    *(uint64_u *)local_b8 = 0x3f800000;
    *(uint64_u *)&local_b8[8] = 0;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint64_u *)&local_b8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_b8[32] = 0;
    *(uint64_u *)&local_b8[40] = 0x3f800000;
    *(uint128_t *)&local_b8[48] = 0;
    sub_14513f9b0(((struct s_140031a00_35 *)(v1)), local_b8);
    sub_145355850(((struct s_140031a00_35 *)(v1)), 1);
    v4 = ((struct s_140cefc50_32 *)(*(ptr_u *)&g_149589048));
    v5 = (struct s_140cefc50_33 *)v4->f0x8_64;
    v6 = v4->f0x12_8;
    *(uint64_u *)local_b8 = 0;
    *(uint128_u *)&local_b8[8] = v_shuffle64x2(v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)v5->f0x38_32, (uint64_t)((v6 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)))), 0x3f80000000000000, 0, 2);
    sub_1451d1b40(((struct s_140031a00_35 *)(v1)), ((struct s_140001830_35 *)(local_b8)));
    sub_144fa0510(((struct s_140031a00_35 *)(v1)), 0.0, 0.0);
    this->f0x750_8 = 255;
    this->f0x752_8 = 1;
    return;
}

int32_t class_1463dea90__vf23(void)
{
    uint32_t v1, v3;
    uint16_t v2;

    v1 = *(uint32_u *)&g_149188500;
    if (!((*(uint32_u *)&g_149188514 & v1) != 0 || (*(uint32_u *)&g_149188518 & v1) != 0)) {
        v2 = 0;
    } else {
        v2 = 0x4076;
    }
    v3 = v2;
    return (*(uint32_u *)&g_149188504 & *(uint32_u *)&g_149188520) != 0 ? v3 | 0x64 : v3;
}

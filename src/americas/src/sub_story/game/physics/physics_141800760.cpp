#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141800760.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_141800900.h"
#include "americas/src/sub_story/game/physics/physics_1418009b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"

void sub_141800760(uint64_t a1, struct class_146208c68 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146208c68 *)(a2))->ctor(); return;
}

struct class_146208c68 *class_146208c68::ctor()
{
    uint128_t v1, v2, v3;
    uint64_t v4;
    uint8_t local_130[260];
    uint8_t local_28[24];

    this->vt = ((struct class_146208c68_vtbl *)((void *)&g_146208c68));
    this->f0x8_64 = sub_144fb5bf0(((void *)(&g_14678d1bb)), 0xffffffff);
    sub_1418009b0(((struct s_1418009b0_0 *)(local_130)));
    this->f0x10_64 = *(uint64_u *)local_130;
    this->f0x18_32 = *(uint32_u *)&local_130[8];
    this->f0x1c_8 = *(uint8_t *)&local_130[124];
    this->f0x1d_8 = *(uint8_t *)&local_130[125];
    this->f0x1e_8 = *(uint8_t *)&local_130[138];
    this->f0x2f_64 = *(uint64_u *)&local_130[148];
    this->f0x37_32 = *(uint32_u *)&local_130[156];
    v1 = *(uint128_u *)&local_130[128];
    v2 = *(uint32_u *)&local_130[144];
    *(uint128_u *)(((char *)((void *)this)) + 31) = v_shuffle32x4(pshufb(v1, u128(0xe0b0907, 0x605040302010080)) | pshufb(*(uint128_u *)&local_130[127], u128(0x80808080, 0x8080808080808000)), v_shuffle32x4(v2, v2, 0, 0, 0, 0), 0, 1, 2, 7);
    this->f0x3c_16 = *(uint16_u *)&local_130[160];
    *(v256_u *)(((char *)((void *)this)) + 64) = *(v256_u *)&local_130[164];
    *(v256_u *)(((char *)((void *)this)) + 96) = *(v256_u *)&local_130[196];
    this->f0x80_64 = *(uint64_u *)&local_130[228];
    this->f0x88_32 = *(uint32_u *)&local_130[236];
    this->f0x8c_8 = (uint8_t)(v1 >> 64);
    this->f0x90_32 = *(uint32_u *)&local_130[56];
    this->f0x94_32 = *(uint32_u *)&local_130[64];
    this->f0x98_32 = *(uint32_u *)&local_130[24];
    this->f0x9c_8 = (uint8_t)(v1 >> 104);
    v3 = *(uint128_u *)&local_130[36];
    *(uint128_u *)(((char *)((void *)this)) + 160) = v_shuffle32x4(v3, v3, 1, 0, 2, 3);
    this->f0xb0_32 = *(uint32_u *)&local_130[52];
    sub_141800900(((struct s_14046d820_33 *)(local_28)));
    if (*(uint16_u *)&local_130[258] != 0) {
        v4 = *(uint64_u *)&local_130[248];
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    sub_144fb0750(((void *)(*(uint64_u *)&local_130[240])));
    return this;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145e84a40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/audio/audio_1410aa2f0.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"

uint64_t class_14669bcd0::vf1()
{
    uint128_t v1, v2;
    uint64_t v3, v4, v5, v7, v8, v9, v10;
    struct s_145e84a40_32 *v6;
    void *v11;
    struct s_145e84a40_35 *v12;
    struct s_145e84a40_36 *v13;

    *(uint128_t *)(((char *)((void *)this)) + 544) = 0;
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    *(v256_u *)(((char *)((void *)this)) + 512) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 496) = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    this->f0x230_32 = 0;
    this->f0x240_32 = 0;
    this->f0x254_8 = 1;
    v4 = rand();
    sub_144e52400(((char *)((void *)this)) + 224, (uint32_t)v4);
    v5 = this->f0xe0_64;
    v6 = (struct s_145e84a40_32 *)this->f0x28_64;
    v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    this->f0xd0_f32 = f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fffff), 8.34465e-8f, 0.2f);
    this->f0x9c_16 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 144) = 0x3dcccccd;
    this->f0xa0_64 = 0x600000006;
    this->f0xa8_32 = 6;
    this->f0xac_8 = 0;
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
    this->f0x238_64 = v_fmuladd32x4(v_sitof32x4(insert128((uint128_t)(uint32_t)v8, (uint32_t)v9, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), 0x34266666340ccccd, 0xbf0000003ecccccd);
    this->f0xe0_64 = v10;
    this->f0x255_8 = (float)(int32_t)((uint32_t)v10 & 0x7fffff) * 1.1920929e-7f > 0.3f;
    v11 = *(ptr_u *)(v6->f0x38_64 + 152);
    v12 = (struct s_145e84a40_35 *)((uint64_t (*)(FD_ANYARGS))sub_144f62370)(*(uint64_u *)(*(uint64_u *)(((char *)(v11)) + ((uint64_t)*(uint8_t *)(((char *)(v11)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40), __noarg);
    v13 = (struct s_145e84a40_36 *)v12->f0x90_64;
    if (v13 != NULL) {
        *(uint128_t *)(((char *)((void *)v13)) + 848) = 0;
        v13->f0x374_32 = 0;
        *(uint64_u *)(((char *)((void *)v13)) + 864) = 0;
        *(uint64_u *)(((char *)((void *)v13)) + 872) = 0x3f800000;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0x8608f8e8)));
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c971d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/scene/scene_1406efa50.h"
#include "americas/src/sub_story/game/task/ai_140ac3850.h"
#include "americas/src/sub_story/game/script/script_141b45d00.h"
#include "americas/src/sub_story/game/script/script_141b45e70.h"
#include "americas/src/sub_story/game/system/system_141b6d930.h"
#include "americas/src/sub_story/game/camera/camera_144164f20.h"
#include "americas/src/sub_story/game/camera/camera_144c61980.h"
#include "americas/src/sub_story/game/physics/physics_144c96cf0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_145467f40.h"

int32_t class_14670c180::vf57(struct s_1406efa50_0 *a2, struct s_1400cacd0_33 *a3, uint32_t a4)
{
    uint32_t v1, v4, v5, v16, v19;
    struct s_144c971d0_32 *v2, *v12;
    uint64_t v3, v11, v13, v15, v18;
    struct s_144c971d0_33 *v6;
    uint128_t v7, v8, v9, v10, v14, v17;
    uint8_t v20, v21;
    uint8_t local_15e;
    uint8_t local_15d;
    uint32_t local_15c;
    uint8_t local_158[48];
    uint8_t local_128[140];

    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_158[12] = 0x3f800000;
    *(uint64_u *)&local_158[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_158[40] = 0x3f8000003f800000;
    if ((uint8_t)sub_140ac3850(((struct s_140ac3850_0 *)(this->f0x8_64 + 288)), 0.0, local_158) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_144c971d0_32 *)this->f0x8_64;
        local_15c = a4;
        v3 = sub_144c62b50(v2, 2);
        v4 = v2->f0xec_32;
        v5 = v4 == 0 ? v4 : (uint32_t)(v4 != 1) + 1;
        ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_14aaeb6c8, 2);
        if ((uint8_t)v3 == 0) {
            if (this->f0xa0_64 == 0) {
                v6 = (struct s_144c971d0_33 *)sub_144f4a070(1);
                if (v6 == NULL) {
                    v7 = 0x3f800000;
                    v8 = 0x3f80000000000000;
                    v9 = u128(0x3f800000, 0x0);
                    v10 = 0;
                    goto L_b9;
                }
                v11 = (v6->f0x29c_8 & 2) != 0 ? (uint64_t)v6 + 208 : (uint64_t)v6 + 32;
                v7 = *(uint128_t *)v11;
                v8 = *(uint128_t *)(v11 + 16);
                v9 = *(uint128_t *)(v11 + 32);
                v10 = *(uint128_t *)(v11 + 48);
                goto L_b9;
            }
        }
        sub_144c62ba0(((struct class_1466feb10 *)(this)), local_128, 0);
        v7 = *(uint128_t *)local_128;
        v8 = *(uint128_t *)&local_128[16];
        v9 = *(uint128_t *)&local_128[32];
        v10 = *(uint128_t *)&local_128[48];
        if (sub_144c63090(((struct class_1466feb10 *)(this)), ((struct s_14023cbc0_0 *)(a2))) != 0) {
            sub_144166770(((struct s_144166770_0 *)(sub_144c63130(this))), ((struct class_1466feb10 *)(this)));
        }
    L_b9:
        v12 = (struct s_144c971d0_32 *)this->f0x8_64;
        local_15d = (uint8_t)sub_144c62b70(v12, a2);
        local_15e = (uint8_t)sub_144c62b50(v12, 22);
        v13 = sub_144c62b50(v12, 21);
        v14 = this->vt->vf50(this, 21);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v15);
        v16 = a3->f0x84_32;
        ((void (*)(FD_ANYARGS))sub_144c975d0)(this,   &v17);
        v18 = this->f0x8_64 + 288;
        v19 = local_15c;
        v20 = local_15e;
        v21 = local_15d;
        *(ptr_u *)local_128 = a2;
        *(uint32_u *)&local_128[8] = v16;
        *(uint32_u *)&local_128[12] = v15;
        *(uint32_u *)&local_128[16] = 0x3f800000;
        *(uint128_t *)&local_128[32] = v7;
        *(uint128_t *)&local_128[48] = v8;
        *(uint128_t *)&local_128[64] = v9;
        *(uint128_t *)&local_128[80] = v10;
        *(uint32_u *)&local_128[96] = v5;
        *(uint32_u *)&local_128[100] = 0;
        *(uint32_u *)&local_128[104] = v14;
        *(uint32_u *)&local_128[108] = 0;
        *(uint32_u *)&local_128[112] = v19;
        *(uint16_u *)&local_128[116] = 1;
        *(uint8_t *)&local_128[118] = v13;
        *(uint8_t *)&local_128[119] = v20;
        *(uint8_t *)&local_128[120] = v21;
        *(uint64_u *)&local_128[128] = v18;
        *(uint32_u *)&local_128[136] = v17;
        v1 = (uint32_t)sub_144166580(((struct s_144166580_0 *)(((uint64_t (*)(FD_ANYARGS))sub_144c63130)(this, v21, (__clobbered_r8 & 0xffffffffffffff00) | v20))), ((struct s_144166320_1 *)(local_128)), ((char *)((void *)this)) + 240);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aaeb6c8)));
    }
    return v1;
}

uint64_t class_14670c180::vf58()
{
    struct s_144c974b0_32 *v1;
    uint64_t v2;
    uint32_t local_14;

    local_14 = 0;
    v1 = (struct s_144c974b0_32 *)this->f0x8_64;
    v2 = sub_145467f40(v1->f0x23c_32, ((struct s_145467f50_1 *)(v1->f0x240_64)), this->f0x40_32, &local_14);
    if (__builtin_expect(!!(!(0.5f > as_f32(local_14))), 0)) {
        return v2;
    }
    return ((uint64_t)(((struct class_1466feb10 *)((struct class_1466feb10 *)this))->vf58()));
}

uint64_t class_14670c180::vf59()
{
    struct s_144c97510_32 *v1;
    uint64_t v2;
    uint32_t local_14;

    local_14 = 0;
    v1 = (struct s_144c97510_32 *)this->f0x8_64;
    v2 = sub_145467f40(v1->f0x254_32, ((struct s_145467f50_1 *)(v1->f0x258_64)), this->f0x40_32, &local_14);
    if (0.0f >= as_f32(local_14)) {
        v2 = this->f0x8_64;
    }
    return v2;
}

uint64_t class_14670c180::vf60()
{
    struct s_144c97570_32 *v1;
    uint64_t v2;
    uint32_t local_14;

    local_14 = 0;
    v1 = (struct s_144c97570_32 *)this->f0x8_64;
    v2 = sub_145467f40(v1->f0x26c_32, ((struct s_145467f50_1 *)(v1->f0x270_64)), this->f0x40_32, &local_14);
    if (0.0f >= as_f32(local_14)) {
        v2 = this->f0x8_64;
    }
    return v2;
}

void sub_144c975d0(struct class_14670c180 *a1)
{
    uint128_t v1, v2, v4;
    float v3;

    v1 = sub_145100b40(((struct class_146707380 *)(a1)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v2);
    v3 = as_f32((uint32_t)v1) - as_f32((uint32_t)v2);
    ((uint64_t (*)(FD_ANYARGS))sub_141b45e70)(a1,   &v4);
    sub_141b45d00(((struct class_146707380 *)(a1)), insert128(v1, as_u32(v3 + as_f32((uint32_t)v4)), 0, 32)); return;
}

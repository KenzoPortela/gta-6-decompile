#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dd700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_140d72970.h"
#include "americas/src/sub_story/game/system/system_140f23030.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9850.h"
#include "americas/src/sub_story/game/text/text_1414b97f0.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/network/network_141914fc0.h"
#include "americas/src/sub_story/game/task/ai_142cba0b0.h"
#include "americas/src/sub_story/game/audio/audio_1443b5910.h"
#include "americas/src/sub_story/game/audio/audio_1443b7930.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457ddac0.h"

int32_t class_146354700::vf2(struct class_146402ad0 *a2)
{
    struct s_1457dd700_32 *v1;
    uint64_t v2, v16, v22;
    uint128_t v3, v17, v18, v21;
    uint32_t v4, v13;
    struct s_1457dd700_33 *v5;
    bool v6;
    struct s_1457dd700_35 *v7;
    float v8, v9, v14, v19, v20;
    struct s_142cba0c0_0 *v10;
    void *v11;
    struct s_1400f70b0_0 *v12;
    struct s_1457dd700_36 *v15;
    struct s_1450cb0e0_0 *v23;
    struct s_1450cb0e0_0 *v24;
    uint128_t local_2a8;
    uint8_t local_298[16];
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[275];
    uint64_t local_118;
    uint8_t local_110[13];

    v1 = (struct s_1457dd700_32 *)a2->f0x0_64;
    v2 = sub_1414b97f0(this->f0x40_32);
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    local_278 = v3;
    sub_144dc3790(&local_278, &local_2a8);
    v4 = v1->f0x9c_32;
    v5 = (struct s_1457dd700_33 *)sub_144fab120(v4);
    v6 = v5 == NULL;
    if (!v6) {
        if ((uint8_t)sub_144eadaa0(((struct s_140833560_38 *)(v5))) != 0) {
            v7 = (struct s_1457dd700_35 *)sub_1443b7930(v4);
            if (v7 != NULL) {
                if (v7->f0x1e5_8 != 1) {
                    return 0;
                }
                v8 = v7->f0x1c0_f32;
                local_288 = v3;
                sub_144dc3790(&local_288, local_238);
                v9 = f32_max_x86(0.0f, v8 - *(float_u *)&local_238[8]);
                if (*(float_u *)&g_149c37838 > v9) {
                    return 0;
                }
                if (v9 > as_f32((uint32_t)sub_1443b66d0(v1))) {
                    return 0;
                }
            }
        }
    }
    if (this->f0x20_16 != 0) {
        v10 = (struct s_142cba0c0_0 *)sub_142cba0b0(((struct s_140233cc0_33 *)(a2->f0x48_64)), this);
        if (v10 != NULL) {
            if ((uint8_t)sub_142cba0c0(v10, local_238) == 0) {
                return 0;
            }
            v11 = (void *)a2->f0x50_64;
            if (v11 != NULL) {
                local_248 = *(uint128_t *)local_238;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 22))(v11, &local_248)   == 0) {
                    return 0;
                }
            }
            v12 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
            local_258 = *(uint128_t *)local_238;
            if ((int32_t)sub_144f8d270(v12, &local_258, 6.0f, local_298, 1, 0) > 0) {
                return 0;
            }
            v13 = (uint32_t)((struct class_14651be60 *)((struct class_14651be60 *)this))->vf2(a2);
            return v13;
        }
    }
    if (a2->f0x60_64 != 0) {
        if (*(uint8_t *)sub_142cba0e0(a2) != 1) {
            return 0;
        }
        if (v6) {
            v14 = 10.0f;
        } else {
            v15 = (struct s_1457dd700_36 *)v5->f0x198_64;
            if (v15 == NULL) {
                v14 = 10.0f;
            } else {
                v14 = v15->f0x180_f32;
            }
        }
        v16 = ((uint64_t)(sub_142cba0e0(a2)));
        v17 = v_fsub32x4(local_2a8, *(uint128_u *)(v16 + 32));
        v18 = v_fmul32x4(v17, v17);
        v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
        v20 = as_f32(rsqrtss(as_u32(v19)));
        if (__builtin_expect(!!(!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v19), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19), 0, 32))) > v14)), 1)) {
            return 0;
        }
        return ((struct class_14651be60 *)((struct class_14651be60 *)this))->vf2(a2);
    }
    sub_14057a230(((struct s_14057a230_0 *)(local_238)));
    *(uint16_u *)&local_238[152] = v2;
    *(uint8_t *)&local_110[12] = 1;
    *(uint8_t *)&local_238[274] = 1;
    sub_140872980(local_110, ((struct s_1400016d0_33 *)(*(uint64_u *)(a2->f0x48_64 + 1336))));
    v21 = this->f0x2c_32;
    local_268 = local_2a8;
    v22 = ((uint64_t)(sub_1457ddac0(((struct s_1400016d0_33 *)(a2->f0x0_64)), &local_268, v21, ((uint64_t)(local_238)), ((uint64_t)(local_298)))));
    sub_1457dda80(((struct s_140068c00_35 *)(a2)), v22);
    if (v22 != 0 || this->f0x48_8 == 1) {
        v13 = (uint32_t)((struct class_14651be60 *)((struct class_14651be60 *)this))->vf2(a2);
    } else {
        v13 = 0;
    }
    v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_110));
    if (v23 != NULL) {
        sub_1450cb0e0(v23, local_110);
    }
    *(uint64_u *)local_110 = 0;
    v24 = (struct s_1450cb0e0_0 *)local_118;
    if (v24 != NULL) {
        sub_1450cb0e0(v24, &local_118);
    }
    return v13;
}

void sub_1457dda80(struct s_1457dda80_0 *a1, uint64_t a2)
{
    struct s_1457dda80_32 *v1;
    uint32_t v2, v3;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    } else {
        v3 = 0x1ffff;
    }
    a1->f0x2c_32 = v3;
    return;
}

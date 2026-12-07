#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a23780.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ec0670.h"
#include "americas/src/sub_story/game/script/script_141968220.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_14674ac50 *class_14631cab0::vf1()
{
    uint32_t v1, v7, v9, v13, v14, v16;
    uint128_t v2, v3, v11, v12, v15, v17;
    uint8_t v4, v5, v6;
    struct class_14663bde0 *v8;
    struct class_14674ac50 *v10;
    float v18;
    uint32_t local_7c;

    v1 = this->f0xc_32;
    v2 = this->f0x14_32;
    v3 = this->f0x18_32;
    v4 = this->f0x28_8;
    v5 = this->f0x29_8;
    v6 = this->f0x2a_8;
    v7 = this->f0x20_32;
    sub_140ec0670(&local_7c, this->f0x8_32);
    v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v9 = local_7c;
    v10 = (struct class_14674ac50 *)v8->vt->vf10__purecall(v8, 80, 0);
    if (v10 != NULL) {
        v11 = sub_145389d90(v2);
        v12 = sub_145389d90(v3);
        v13 = ((uint32_t)v6 << 4) | (((uint32_t)v4 << 6) | ((uint32_t)v5 << 5));
        v14 = ((uint32_t)(uint8_t)v9 << 16) | (((v9 >> 16) & 0xff) | (v9 & 0xff00ff00));
        v15 = sub_145389d90(this->f0x1c_32);
        v16 = this->f0x24_32;
        v10->f0x8_32 = 1;
        v10->f0x10_32 = 1;
        v10->f0x14_8 = 0;
        v10->f0x18_32 = v13;
        v10->f0x1c_32 = v7;
        v10->f0x20_32 = v11;
        v10->f0x24_32 = v12;
        v10->f0x30_32 = v1;
        v10->f0x34_32 = v14;
        v10->f0x38_32 = 0;
        v10->f0x40_64 = 0;
        v10->vt = ((struct class_14674ac50_vtbl *)((void *)&g_14674ac50));
        v17 = sub_145389d90(v15);
        v10->f0x4c_32 = v16;
        v10->f0x48_32 = v17;
        v18 = as_f32((uint32_t)v17) * as_f32((uint32_t)as_u128(sinf(v16)));
        v10->f0x28_f32 = as_f32((uint32_t)v17) * as_f32((uint32_t)as_u128(cosf(v16)));
        v10->f0x2c_f32 = v18;
    }
    return v10;
}

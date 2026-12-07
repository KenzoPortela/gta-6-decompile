#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a23ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ec0670.h"
#include "americas/src/sub_story/game/control/control_142a23e20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_14674abf0 *class_14631ca50::vf1()
{
    uint32_t v1, v5, v6, v8, v12;
    uint128_t v2, v3, v10, v11, v13, v14, v15;
    uint8_t v4;
    struct class_14663bde0 *v7;
    struct class_14674abf0 *v9;
    float v16;
    uint32_t local_70;
    uint32_t local_6c;

    v1 = this->f0x30_32;
    v2 = this->f0xc_32;
    v3 = this->f0x10_32;
    v4 = this->f0x20_8;
    v5 = this->f0x24_32;
    sub_140ec0670(&local_6c, this->f0x18_32);
    v6 = local_6c;
    sub_140ec0670(&local_70, this->f0x28_32);
    v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v8 = local_70;
    v9 = (struct class_14674abf0 *)v7->vt->vf10__purecall(v7, 80, 0);
    if (v9 != NULL) {
        v10 = sub_145389d90(v2);
        v11 = sub_145389d90(v3);
        v12 = this->f0x8_32;
        v13 = insert128((uint128_t)v6, v8, 32, 32);
        v14 = this->f0x14_32;
        v9->f0x8_32 = 1;
        v9->f0x10_32 = 3;
        v9->f0x14_8 = 0;
        v9->f0x18_32 = (uint32_t)v4 << 4;
        v9->f0x1c_32 = v5;
        v9->f0x20_32 = v10;
        v9->f0x24_32 = v11;
        v9->f0x30_32 = v1;
        v9->f0x34_64 = (uint64_t)pshufb(v13, 0x780050603800102) | (uint64_t)pshufb(v13, 0x8004808080008080);
        v9->f0x40_64 = 0;
        v9->vt = ((struct class_14674abf0_vtbl *)((void *)&g_14674abf0));
        v15 = sub_145389d90(v14);
        v9->f0x4c_32 = v12;
        v9->f0x48_32 = v15;
        v16 = as_f32((uint32_t)v15) * as_f32((uint32_t)as_u128(sinf(v12)));
        v9->f0x28_f32 = as_f32((uint32_t)v15) * as_f32((uint32_t)as_u128(cosf(v12)));
        v9->f0x2c_f32 = v16;
    }
    return v9;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141294490.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c2540.h"
#include "americas/src/sub_story/game/renderer/renderer_140623b20.h"
#include "americas/src/sub_story/game/renderer/renderer_140623b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140623b60.h"
#include "americas/src/sub_story/game/frontend/frontend_140623b80.h"
#include "americas/src/sub_story/game/frontend/frontend_140623dc0.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"

uint64_t class_146635500::vf30(uint128_t a2)
{
    uint64_t v1, v3, v6, v9, v11;
    uint8_t v2, v5, v13;
    bool v4, v15;
    struct s_141294490_34 *v7;
    struct s_141294490_32 *v8;
    uint32_t v10;
    uint128_t v12, v14, v20;
    double v16, v18, v19, v21;
    float v17;
    uint8_t local_a8[32];

    v1 = ~(uint64_t)a2 & 0x7ff0000000000000;
    v2 = v1 == 0;
    v3 = (v1 & 0xffffffffffffff00) | v2;
    v4 = (uint64_t)a2 << 12 != 0;
    if (as_f64((uint64_t)a2) >= as_f64(0x7ff0000000000000)) {
        return v3;
    }
    if (as_f64(0xfff0000000000000) >= as_f64((uint64_t)a2)) {
        return v3;
    }
    v5 = v2 & v4;
    if (v5 != 0) {
        return (v1 & 0xffffffffffffff00) | v5;
    }
    this->vt->vf54(this, 0);
    *(uint64_u *)(this->f0x50_64 + 16) = a2;
    v6 = this->f0x48_64;
    if (v6 != 0) {
        if ((*(uint8_t *)(((char *)(sub_145159620(((void *)(v6))))) + 11) & 2) != 0) {
            return this->vt->vf14(this);
        }
    }
    v7 = (struct s_141294490_34 *)this->vt->vf3(this);
    v8 = (struct s_141294490_32 *)this->f0x50_64;
    v9 = v8->f0x30_64;
    v10 = v8->f0x20_32;
    v11 = v8->f0x24_64;
    *(uint64_u *)&local_a8[16] = v9;
    *(uint32_u *)&local_a8[24] = v8->f0x38_32;
    *(uint128_t *)local_a8 = v_shuffle32x4(v_shuffle32x4(insert128((uint128_t)v10, v11, 64, 64), (uint128_t)v11, 0, 2, 5, 7), (uint128_t)v7->f0xc_32, 0, 1, 2, 4);
    *(uint32_u *)&local_a8[28] = v7->f0x1c_32;
    v12 = sub_140623b60(v11, v_shuffle32x4((uint128_t)v9, (uint128_t)v9, 1, 1, 3, 3));
    v13 = (uint32_t)v_fcmp_olt64x2(0x4341c37937e08000, a2) | (uint32_t)v_fcmp_oeq64x2(v12, 0);
    v14 = sub_140623b20(v10, (uint32_t)v9);
    v15 = (v13 & 1) != 0;
    if (v15) {
        a2 = 0;
    }
    v16 = v8->f0x8_f64;
    v17 = (float)f64_fma(v8->f0x18_f64, 0.017453292519943295, -as_f64((uint64_t)v14));
    if (v15) {
        v18 = 100.0;
    } else {
        v18 = as_f64((uint64_t)v12) * 100.0;
    }
    v19 = as_f64((uint64_t)a2) / v18;
    v20 = insert128(insert128(a2, as_u64(v19), 0, 64), as_u32((float)v19), 0, 32);
    v21 = v16 / (100.0 * as_f64((uint64_t)sub_140623b40(v10, v9)));
    sub_140624060(((struct s_140014c50_0 *)(local_a8)), insert128((uint128_t)as_u64(v21), as_u32((float)v21), 0, 32), v20, v17);
    v3 = sub_140623b80(((struct s_1405951c0_1 *)(local_a8)));
    if ((uint8_t)v3 != 0) {
        v3 = this->vt->vf4(this, local_a8);
    }
    return v3;
}

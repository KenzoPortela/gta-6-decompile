#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b35f0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c2540.h"
#include "americas/src/sub_story/game/renderer/renderer_140623b20.h"
#include "americas/src/sub_story/game/renderer/renderer_140623b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140623b60.h"
#include "americas/src/sub_story/game/frontend/frontend_140623b80.h"
#include "americas/src/sub_story/game/frontend/frontend_140623dc0.h"
#include "americas/src/sub_story/game/frontend/frontend_141294490.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"

uint64_t class_146635500::vf28(uint128_t a2)
{
    uint64_t v1, v3, v6, v9, v11;
    uint8_t v2, v5, v13;
    bool v4, v18;
    struct s_1412b35f0_34 *v7;
    struct s_1412b35f0_32 *v8;
    uint32_t v10;
    uint128_t v12, v14, v17, v21;
    double v15, v16, v20, v22, v23;
    float v19;
    uint8_t local_b8[32];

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
    *(uint64_u *)(this->f0x50_64 + 8) = a2;
    v6 = this->f0x48_64;
    if (v6 != 0) {
        if ((*(uint8_t *)(((char *)(sub_145159620(((void *)(v6))))) + 11) & 2) != 0) {
            return this->vt->vf14(this);
        }
    }
    v7 = (struct s_1412b35f0_34 *)this->vt->vf3(this);
    v8 = (struct s_1412b35f0_32 *)this->f0x50_64;
    v9 = v8->f0x30_64;
    v10 = v8->f0x20_32;
    v11 = v8->f0x24_64;
    *(uint64_u *)&local_b8[16] = v9;
    *(uint32_u *)&local_b8[24] = v8->f0x38_32;
    *(uint128_t *)local_b8 = v_shuffle32x4(v_shuffle32x4(insert128((uint128_t)v10, v11, 64, 64), (uint128_t)v11, 0, 2, 5, 7), (uint128_t)v7->f0xc_32, 0, 1, 2, 4);
    *(uint32_u *)&local_b8[28] = v7->f0x1c_32;
    v12 = sub_140623b40(v10, v9);
    v13 = (uint32_t)v_fcmp_olt64x2(0x4341c37937e08000, a2) | (uint32_t)v_fcmp_oeq64x2(0, v12);
    v14 = sub_140623b20(v10, (uint32_t)v9);
    v15 = v8->f0x10_f64;
    v16 = v8->f0x18_f64;
    v17 = sub_140623b60(v11, v_shuffle32x4((uint128_t)v9, (uint128_t)v9, 1, 1, 3, 3));
    v18 = (v13 & 1) != 0;
    if (v18) {
        a2 = 0;
    }
    v19 = (float)f64_fma(v16, 0.017453292519943295, -as_f64((uint64_t)v14));
    v20 = v15 / (as_f64((uint64_t)v17) * 100.0);
    v21 = insert128((uint128_t)as_u64(v20), as_u32((float)v20), 0, 32);
    if (v18) {
        v22 = 100.0;
    } else {
        v22 = as_f64((uint64_t)v12) * 100.0;
    }
    v23 = as_f64((uint64_t)a2) / v22;
    sub_140624060(((struct s_140014c50_0 *)(local_b8)), insert128(insert128(a2, as_u64(v23), 0, 64), as_u32((float)v23), 0, 32), v21, v19);
    v3 = sub_140623b80(((struct s_1405951c0_1 *)(local_b8)));
    if ((uint8_t)v3 != 0) {
        v3 = this->vt->vf4(this, local_b8);
    }
    return v3;
}

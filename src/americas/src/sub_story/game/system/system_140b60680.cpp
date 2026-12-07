#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b60680.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c2540.h"
#include "americas/src/sub_story/game/renderer/renderer_140623b20.h"
#include "americas/src/sub_story/game/renderer/renderer_140623b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140623b60.h"
#include "americas/src/sub_story/game/frontend/frontend_140623b80.h"
#include "americas/src/sub_story/game/frontend/frontend_140623dc0.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"

uint64_t class_146635500::vf34(uint128_t a2)
{
    uint64_t v1, v5, v8, v10, v18;
    uint8_t v2;
    uint128_t v3, v11, v16;
    struct s_140b60680_33 *v4, *v7;
    struct s_140b60680_35 *v6;
    uint32_t v9;
    double v12, v14, v15, v17;
    float v13;
    uint8_t local_98[32];

    v1 = (uint64_t)a2 << 12;
    v2 = v1 != 0;
    if ((((~(uint64_t)a2 & 0x7ff0000000000000) == 0) & v2) != 0) {
        return (v1 & 0xffffffffffffff00) | v2;
    }
    this->vt->vf54(this, 0);
    v3 = fmod(a2, 360.0);
    if (as_f64((uint64_t)v3) > 180.0) {
        v3 = insert128(v3, as_u64(as_f64((uint64_t)v3) + -360.0), 0, 64);
    } else if (-180.0 > as_f64((uint64_t)v3)) {
        v3 = insert128(v3, as_u64(as_f64((uint64_t)v3) + 360.0), 0, 64);
    }
    v4 = (struct s_140b60680_33 *)this->f0x50_64;
    if (*(uint8_t *)(this->f0x20_64 + 32) == 1) {
        a2 = v3;
    }
    v4->f0x18_64 = a2;
    v5 = this->f0x48_64;
    if (v5 != 0) {
        if ((*(uint8_t *)(((char *)(sub_145159620(((void *)(v5))))) + 11) & 2) != 0) {
            return this->vt->vf14(this);
        }
    }
    v6 = (struct s_140b60680_35 *)this->vt->vf3(this);
    v7 = (struct s_140b60680_33 *)this->f0x50_64;
    v8 = v7->f0x30_64;
    v9 = v7->f0x20_32;
    v10 = v7->f0x24_64;
    *(uint64_u *)&local_98[16] = v8;
    *(uint32_u *)&local_98[24] = v7->f0x38_32;
    *(uint128_t *)local_98 = v_shuffle32x4(v_shuffle32x4(insert128((uint128_t)v9, v10, 64, 64), (uint128_t)v10, 0, 2, 5, 7), (uint128_t)v6->f0xc_32, 0, 1, 2, 4);
    *(uint32_u *)&local_98[28] = v6->f0x1c_32;
    v11 = sub_140623b20(v9, (uint32_t)v8);
    v12 = v7->f0x10_f64;
    v13 = (float)f64_fma(as_f64((uint64_t)v3), 0.017453292519943295, -as_f64((uint64_t)v11));
    v14 = v12 / (100.0 * as_f64((uint64_t)sub_140623b60(v10, v_shuffle32x4((uint128_t)v8, (uint128_t)v8, 1, 1, 3, 3))));
    v15 = v7->f0x8_f64;
    v16 = insert128((uint128_t)as_u64(v14), as_u32((float)v14), 0, 32);
    v17 = v15 / (100.0 * as_f64((uint64_t)sub_140623b40(v9, v8)));
    sub_140624060(((struct s_140014c50_0 *)(local_98)), insert128((uint128_t)as_u64(v17), as_u32((float)v17), 0, 32), v16, v13);
    v18 = sub_140623b80(((struct s_1405951c0_1 *)(local_98)));
    if ((uint8_t)v18 != 0) {
        v18 = this->vt->vf4(this, local_98);
    }
    return v18;
}

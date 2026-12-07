#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d672a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_1424e3550.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"

__regs_t sub_143d672a0(struct s_143d672a0_0 *a1)
{
    uint8_t v1;
    struct s_1424e3550_0 *v2;
    uint64_t v3, v7, v9, v11;
    uint128_t v4, v6;
    float v5;
    int32_t v8, v10, v12;
    uint64_t local_20;

    sub_144e523e0(&local_20, a1->f0xf8_16);
    v1 = a1->f0xfa_8;
    if ((v1 & 0xfe) != 10) {
        v2 = (struct s_1424e3550_0 *)a1->f0x20_64;
        if ((uint8_t)sub_144e24560(v2, v1) == 0) {
            if ((uint8_t)sub_1424e3550(v2, v1) == 0) {
                v3 = VCALL(a1, 66)(a1,   &v4);
                v5 = f32_fma(as_f32((uint32_t)v4), 0.03448276f, -0.06896552f);
                v6 = v_select32x4(insert128(0x3d0d3dcb, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32), u128(0x4120000041200000, 0x4120000041200000), insert128(0xc1000000, as_u32(f32_fma(f32_min_x86(1.0f, v5), -8.0f, 10.0f)), 0, 32));
            } else {
                v7 = local_20;
                v8 = ((uint32_t)(v7 >> 32) + (uint32_t)v7 * 0x5cfaa7) & 0x7fffff;
                v3 = (uint32_t)v8;
                v6 = insert128(0x34800000, as_u32(f32_fma((float)v8, 2.3841858e-7f, 4.0f)), 0, 32);
            }
        } else {
            v9 = local_20;
            v10 = ((uint32_t)(v9 >> 32) + (uint32_t)v9 * 0x5cfaa7) & 0x7fffff;
            v3 = (uint32_t)v10;
            v6 = insert128(0x35800000, as_u32(f32_fma((float)v10, 9.536743e-7f, 10.0f)), 0, 32);
        }
    } else {
        v11 = local_20;
        v12 = ((uint32_t)(v11 >> 32) + (uint32_t)v11 * 0x5cfaa7) & 0x7fffff;
        v3 = (uint32_t)v12;
        v6 = insert128(0x34000000, as_u32(f32_fma((float)v12, 1.1920929e-7f, 1.0f)), 0, 32);
    }
    return __regs(  v3,   v6);
}

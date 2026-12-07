#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144994040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8a80.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/system/system_14077c810.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

void class_1466a5af0::vf16(struct s_144994040_1 *a2)
{
    int32_t v1;
    struct s_144db7a60_0 *v2;
    struct s_140440d80_0 *v3;
    uint128_t v4, v5, v9, v11;
    uint64_t v6;
    float v7, v8, v10, v15;
    uint8_t v12, v16;
    uint32_t v13, v17;
    struct s_144994040_35 *v14;

    v1 = this->f0x3c_32;
    if (v1 < 1249481067) {
        if (v1 != -1340199114 && v1 != 520125456) {
            return;
        }
        v2 = (struct s_144db7a60_0 *)this->f0x10_64;
        v3 = (struct s_140440d80_0 *)sub_144db7a60(v2);
        v4 = sub_140440d80(v3);
        v5 = sub_1409112e0(v3);
        a2->f0x40_32 = 0x3e000000;
        v6 = sub_14077cca0(((struct s_1400016d0_33 *)(sub_144db7a60(v2))), 34, 0);
        if (this->f0x44_32 == 0xe6dcf84c) {
            v7 = as_f32((uint32_t)v5) - as_f32((uint32_t)v4);
            v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v9 = fmodf(v8 + v7, 6.2831855f);
            v10 = as_f32((uint32_t)v9) - v8;
            v11 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32));
            if (f32_max_x86(as_f32((uint32_t)(v11 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v11)) > 1.2f && this->f0x40_32 == 0x981f195b) {
                a2->f0x60_8 = a2->f0x60_8 & 0xd8;
                return;
            }
        }
        a2->f0x60_8 = ((uint8_t)v6 << 5) | (a2->f0x60_8 & 0xd8) | 7;
    } else {
        if (v1 != 1249481067) {
            if (v1 == 1750771149) {
                v12 = (a2->f0x60_8 & 0xb8) | 3;
                a2->f0x28_64 = 0x3e0000003e000000;
                a2->f0x38_32 = 0x3e4ccccd;
                a2->f0x60_8 = v12;
                v13 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156);
                v14 = ((struct s_144994040_35 *)(*(ptr_u *)(((char *)(sub_144d9f7c0(v13))) + 7856)));
                v15 = v14->f0x3d0_f32 - v14->f0x3bc_f32;
                if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v15) ^ u128(0x8000000080000000, 0x8000000080000000))), v15) > 0.7853982f)) {
                    return;
                }
                a2->f0x61_8 = a2->f0x61_8 | 0x80;
                return;
            }
            if (v1 != 1571056488) {
                return;
            }
        }
        a2->f0x8_32 = 4;
        v16 = a2->f0x60_8 | 1;
        a2->f0x60_8 = v16;
        a2->f0x60_8 = (v16 & 0xfb) | ((this->f0x3c_32 != 0x4a79916b) << 2);
        a2->f0x61_8 = a2->f0x61_8 | 0x80;
        if ((a2->f0x62_8 & 0x20) == 0) {
            a2->f0x68_32 = 2;
        }
        v17 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156);
        if ((uint8_t)sub_144e238f0(v17) == 0) {
            a2->f0x38_32 = 0x3e800000;
        }
    }
    return;
}

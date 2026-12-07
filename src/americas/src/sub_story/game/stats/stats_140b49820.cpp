#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140b49820.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/renderer/renderer_140900fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/stats/stats_140b49940.h"
#include "americas/src/sub_story/game/stats/stats_140b499b0.h"
#include "americas/src/sub_story/game/physics/physics_144f56f90.h"

void class_146514390::vf17(uint128_t a2)
{
    uint128_t v1, v3, v4;
    float v2, v7;
    void *v5;
    struct s_140901660_0 *v6;

    v1 = this->f0xf4_32;
    v2 = this->f0xfc_f32;
    v3 = sub_140b499b0(a2, this->f0xf8_32, v1, this->f0x100_32);
    this->f0xf8_32 = v3;
    ((void (*)(FD_ANYARGS))sub_140b49940)(v3, this->f0xf0_32, v1, *(uint32_u *)(this->f0x10_64 + 20),   &v4);
    this->f0xfc_32 = v4;
    if (this->f0xc_32 != 0x67845f4c) {
        return;
    }
    v5 = *(ptr_u *)(this->f0x18_64 + 40);
    if (v5 != NULL) {
        v6 = (struct s_140901660_0 *)sub_144f56f90(v5);
        if (v6 != NULL) {
            sub_1409016b0(((struct s_1409016b0_0 *)(v6)), v2 - as_f32((uint32_t)v4), v4);
            sub_140901660(v6, 1);
            v7 = this->f0xfc_f32 - this->f0xf4_f32;
            if (0.001 > (double)f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000))), v7)) {
                sub_140901680(((struct s_140676570_32 *)(v6)), 0);
                sub_140967610(((struct s_140967610_0 *)(v6)), 1.0f); return;
            }
        }
    }
    return;
}

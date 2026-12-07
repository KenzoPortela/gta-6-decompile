#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1442e6f90.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63c80.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8f20.h"
#include "americas/src/sub_story/game/scene/scene_1442e6f50.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1465cbe40::vf4(struct s_140a7ba40_1 *a2)
{
    uint64_t v1, v4, v6;
    uint32_t v2;
    struct s_1442e6f90_33 *v3;
    struct s_1442e6f90_34 *v5;
    uint128_t v7, v8, v10, v11;
    void *v9;

    v1 = ((uint64_t)(sub_1415b8f20(((struct s_140a7bac0_0 *)(a2->f0x90_64)))));
    if (v1 == 0) {
        v2 = *(uint32_u *)(((char *)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0))) + 156);
        v3 = (struct s_1442e6f90_33 *)sub_144d9f7c0(v2);
        if (v3 == NULL) {
            v4 = 0;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        v5 = (struct s_1442e6f90_34 *)v3->f0x1710_64;
        if (v5 == NULL) {
            v4 = 0;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        v6 = ((uint64_t)(sub_140c63fd0(((void *)(v5->f0x20_64)))));
        if (v6 == 0) {
            v4 = 0;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        v7 = *(uint128_t *)(v6 + 592);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) == 0) {
            v4 = 0;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        v8 = v_shuffle64x2(v7, v7, 1, 2);
        v9 = (void *)(v6 + 104);
    } else {
        v10 = *(uint128_t *)(v1 + 112);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) == 0) {
            v4 = 0;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        v8 = v_shuffle64x2(v10, v10, 1, 2);
        v9 = (void *)(v1 + 72);
    }
    v11 = insert128(v8, as_u32(as_f32((uint32_t)v8) - *(float_u *)v9), 0, 32);
    v4 = (uint32_t)(v_fcmp_ole32x4((uint128_t)this->f0x10_32, v11) & v_fcmp_ole32x4(v11, (uint128_t)this->f0x14_32));
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14210d520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6420.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int8_t sub_14210d520(struct class_146663950 *a1)
{
    struct s_14210d520_32 *v1;
    uint8_t v2;
    struct s_14210d520_33 *v3;
    uint64_t v4;
    struct s_144e409c0_0 *v5;
    uint128_t v6, v7, v8, v9, v11, v12, v13;
    void *v10;
    uint8_t local_8c[4];
    uint8_t local_88[16];
    uint128_t local_78;
    uint8_t local_68[16];

    v1 = (struct s_14210d520_32 *)sub_1411d14d0(a1->f0x140_32);
    if (v1 == NULL) {
        v2 = 0;
    } else if ((a1->f0x1c7_8 & 0x10) != 0) {
        v2 = 0;
    } else {
        v3 = (struct s_14210d520_33 *)a1->f0x10_64;
        if ((uint8_t)sub_1413e6420(v3, v1, 0x47bf9de2, a1->f0x310_32) == 0) {
            v2 = 0;
        } else {
            v4 = sub_144d9f7c0(v3->f0x9c_32);
            v5 = (struct s_144e409c0_0 *)sub_1450bb780(v1->f0x9c_32);
            if (v4 == 0 || v5 == NULL) {
                return 0;
            }
            v6 = *(uint128_t *)((void *)v1 + 80);
            sub_144e409c0(v5, &local_78);
            v7 = v_fmul32x4(v6, local_78);
            *(uint32_u *)local_68 = 0x3f800000;
            *(uint64_u *)&local_68[8] = 0x500000000;
            v8 = v_shuffle32x4(v7, 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            sub_1409c7a60(local_68, 1.0f);
            *(uint32_u *)&local_68[4] = 0x3f000000;
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > as_f32((uint32_t)sub_144e2d5a0(local_68, v3, local_88, 2, 0))) {
                v2 = 0;
            } else {
                v10 = (void *)(v4 + 5264);
                v11 = sub_1411d1700(a1, 0);
                *(uint32_u *)local_88 = 0x3fc00000;
                *(uint64_u *)&local_88[8] = 0x500000000;
                sub_1409c7a60(local_88, 1.5f);
                *(uint32_u *)&local_88[4] = 0x3f000000;
                v12 = sub_144e2d5a0(local_88, v3, local_8c, 2, 0);
                v13 = sub_144e2d5a0(v10, v3, local_8c, 2, 0);
                if (!(as_f32((uint32_t)v13) >= as_f32((uint32_t)v12))) {
                    if (!(4.0f > as_f32((uint32_t)v11))) {
                        return 0;
                    }
                } else if (!(1.0f > as_f32((uint32_t)v11))) {
                    return 0;
                }
                v2 = 1;
            }
        }
    }
    return v2;
}

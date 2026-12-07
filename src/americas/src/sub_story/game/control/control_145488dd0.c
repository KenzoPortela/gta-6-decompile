#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145488dd0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/control/control_140bb5230.h"
#include "americas/src/sub_story/game/audio/audio_141d03830.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e9330.h"
#include "americas/src/sub_story/game/audio/audio_145213d30.h"

void sub_145488dd0(void)
{
    uint32_t v1;
    uint128_t v2, v17, v18, v19;
    void *v3;
    uint64_t v4;
    float v5, v7, v11, v13, v15, v16, v20;
    struct s_145488dd0_32 *v6, *v8, *v9;
    struct s_145488dd0_33 *v10;
    bool v12, v14;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint32_u *)&g_14a9f3f1c;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14a9f3f20;
        v4 = 0;
        v5 = 3.4028235e38f;
        v6 = NULL;
        v7 = 3.4028235e38f;
        v8 = NULL;
        do {
            v9 = *(ptr_u *)(v3 + (v4 << 3));
            v10 = (struct s_145488dd0_33 *)v9->f0x20_64;
            if (v10 != NULL) {
                v11 = v10->f0x68_f32;
                v12 = f32_unordered(v11, 0.0f);
                if (f32_lessgreater(v11, 0.0f) || v12) {
                    v13 = as_f32((uint32_t)sub_1450c6c60(v9->f0x64_32, v9->f0x68_64));
                    v14 = v6 == NULL;
                    v3 = *(ptr_u *)&g_14a9f3f20;
                    if ((v14 | (v5 > v13)) == 1) {
                        if (!v14) {
                            if (((v8 == NULL) | (v7 > v13)) == 1) {
                                v7 = v5;
                                v8 = v6;
                            }
                        }
                        v5 = v13;
                        v6 = v9;
                        goto continue_b6;
                    }
                    if (((v8 == NULL) | (v7 > v13)) == 1) {
                        v7 = v13;
                        v8 = v9;
                        goto continue_b6;
                    }
                }
            }
        continue_b6:
            v4 = v4 + 1;
        } while (v1 != v4);
        if (v6 != NULL) {
            v15 = *(float_u *)(v6->f0x20_64 + 104);
            if (v8 == NULL) {
                v16 = 0.0f;
            } else {
                local_68 = *(uint128_t *)&g_14a9f4920;
                v17 = sub_1450c6e10(v8, &local_68);
                v16 = as_f32((uint32_t)v17) * *(float_u *)(v8->f0x20_64 + 104);
            }
            local_78 = *(uint128_t *)&g_14a9f4920;
            v2 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)sub_1450c6e10(v6, &local_78)), v15 - v16, v16));
        } else {
            v2 = 0;
        }
    }
    ((uint64_t (*)(FD_ANYARGS))sub_140bb58e0)(9,   &v18);
    ((int8_t (*)(FD_ANYARGS))sub_1450c3c60)(&g_14a9f3cb8, v2,   &v19);
    v20 = f32_max_x86(as_f32((uint32_t)v19), as_f32((uint32_t)v18));
    sub_145213d30(0x802c46e4, insert128(v19, as_u32(v20), 0, 32), 0);
    *(float_u *)&g_14a9f499c = v20;
    return;
}

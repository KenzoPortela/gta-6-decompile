#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14184e4f0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_14025cfb0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/task/ai_14092e9a0.h"
#include "americas/src/sub_story/game/scene/scene_14132fa10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e8710.h"
#include "americas/src/sub_story/game/physics/physics_1416bd150.h"
#include "americas/src/sub_story/game/renderer/renderer_142822e70.h"
#include "americas/src/sub_story/game/script/script_142b1d680.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/renderer/renderer_145542460.h"
#include "americas/src/sub_story/game/renderer/renderer_145867430.h"

void sub_14184e4f0(struct s_14184e4f0_0 *a1)
{
    uint64_t v1, v2, v3, v8, v9;
    void *v4, *v11;
    struct s_1428251f0_0 *v5;
    bool v6;
    uint32_t v7;
    struct s_14184e4f0_32 *v10;
    uint128_t local_e8;
    uint8_t local_d8[18];
    uint8_t local_b8[76];
    uint128_t local_68;

    v1 = sub_14184e650(a1);
    if (a1->f0x54_32 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = (void *)a1->f0x58_64;
        v5 = (struct s_1428251f0_0 *)sub_145542460();
        v6 = v5 == NULL;
        if (!v6) {
            v7 = *(uint32_u *)(v4 + v2 + 20);
            if (v7 != 0) {
                sub_142828830(v5, v7);
            }
        }
        v8 = sub_142b1d680(v4 + v2);
        if ((uint32_t)v1 != (uint32_t)v8) {
            v9 = sub_145867430((uint32_t)v8, 1, 0, 0);
            if (!v6) {
                if ((uint8_t)v9 != 0) {
                    *(ptr_u *)local_d8 = (void *)&g_146625d80;
                    *(uint16_u *)&local_d8[16] = 0;
                    sub_145071840(local_b8);
                    *(uint64_u *)&local_b8[64] = 0;
                    *(uint32_u *)&local_b8[72] = 0;
                    sub_14025cfb0(local_d8);
                    v10 = (struct s_14184e4f0_32 *)sub_14092ea70((uint32_t)v8);
                    if (v10 != NULL) {
                        local_e8 = 0;
                        v11 = (void *)v10->f0xb0_64;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 5))(v11, &local_e8)   != 0) {
                            local_68 = local_e8;
                            sub_145338810(local_b8, &local_68);
                            sub_1428251f0(v5, local_d8, 1);
                        }
                    }
                }
            }
        }
        v3 = v3 + 1;
        v2 = v2 + 24;
        if (v3 >= a1->f0x54_32) break;
        v1 = (uint32_t)v1;
    }
    return;
}

int32_t sub_14184e650(struct s_14184e650_0 *a1)
{
    void *v1, *v9;
    uint32_t v2, v7;
    uint128_t v3, v10, v11, v12;
    uint64_t v4, v6;
    float v5, v13;
    struct s_14184e650_32 *v8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_78 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_78, &local_88);
        if (a1->f0x54_32 == 0) {
            return 0;
        }
        v3 = local_88;
        v2 = 0;
        v4 = 0;
        v5 = 3.4028235e38f;
        v6 = 0;
        for (;;) {
            v7 = v2;
            v8 = (struct s_14184e650_32 *)sub_1413e95f0(a1->f0x58_64 + v4);
            if (v8 != NULL) {
                v9 = (void *)v8->f0xb0_64;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 5))(v9, &local_98)   != 0) {
                    v10 = v_fsub32x4(v3, local_98);
                    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
                    if (v5 > v13) {
                        v7 = v8->f0x140_32;
                        v5 = v13;
                    }
                }
            }
            v6 = v6 + 1;
            v4 = v4 + 24;
            v2 = v7;
            if (v6 >= a1->f0x54_32) break;
        }
    }
    return v2;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145299840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145299a40.h"

int32_t sub_145299840(void *a1, float a2, void *a3, uint8_t a4)
{
    uint32_t v1, v3, v5, v6, v7, v8, v18, v19;
    uint64_t v2, v11, v12;
    struct s_145299840_32 *v4;
    void *v9, *v10, *v20;
    uint128_t v13, v14, v15;
    float v16;
    struct s_145299840_33 *v17;
    uint32_t local_b4;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint32_u *)&g_147f0ab74;
    local_b0 = (uint64_t)a3;
    if (v1 == 0) {
        local_b4 = 0;
    } else {
        local_b4 = 0;
        v2 = 0;
        do {
            v3 = *(uint32_u *)(g_147f0ab78 + (v2 << 2));
            if (v3 == 0x1ffff) goto continue_b12;
            v4 = *(ptr_u *)&g_14abbe8c8;
            v5 = v3 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            v7 = ~v6 & v4->f0x30_32;
            if (v7 != 0) goto continue_b12;
            v8 = v6 & 0x7fe0000;
            if (v8 != (v3 & 0xfffe0000)) goto continue_b12;
            v9 = (void *)v4->f0x0_64;
            if (v9 == NULL) goto continue_b12;
            v10 = v9 + v5 * v4->f0x8_32;
            if (v10 == a1) goto continue_b12;
            v11 = *(uint64_u *)(*(uint64_u *)v10 + 1152);
            if (v11 != (uint64_t)class_146511430__vf144) {
                if (v11 != (uint64_t)class_1461f7650__vf144) {
                    v12 = ((fn_t)v11)(v10, 1, v8, v7);
                } else {
                    v12 = class_1461f7650__vf144((struct class_1461f7650 *)v10, 1);
                }
            } else {
                v12 = ((int32_t (*)(FD_ANYARGS))class_146511430__vf144)((struct class_146511430 *)v10, 0);
            }
            if ((uint8_t)v12 == 0) goto continue_b12;
            if (a4 != 0) {
                if ((uint8_t)sub_140475860(*(uint32_u *)(v10 + 156)) == 0) goto continue_b12;
            }
            local_98 = *(uint128_t *)(v10 + 112);
            sub_144dc3790(&local_98, &local_78);
            local_a8 = *(uint128_t *)(a1 + 112);
            sub_144dc3790(&local_a8, &local_88);
            v13 = v_fsub32x4(local_78, local_88);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
            if (a2 > v16) {
                v17 = (struct s_145299840_33 *)local_b0;
                local_b4 = local_b4 + 1;
                v18 = v17->f0x4_32;
                v19 = v18 + 1;
                v17->f0x4_32 = v19;
                v20 = (void *)v17 + ((uint64_t)v18 << 4);
                *(ptr_u *)(v20 + 8) = v10;
                *(float_u *)(v20 + 16) = v16;
                if (v19 != v17->f0x0_32) {
                    return local_b4;
                }
            }
        continue_b12:
            v2 = v2 + 1;
        } while (v2 < *(uint32_u *)&g_147f0ab74);
    }
    return local_b4;
}

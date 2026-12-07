#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8af10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8b1e0.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"

void sub_140b8af10(struct s_140b8af10_0 *a1)
{
    void *v1;
    struct s_144ff6d50_1 *v2, *v4;
    float v3, v6;
    bool v5, v7;
    uint128_t v8;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    a1->f0x60_32 = 0;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1)   == 0) {
        return;
    }
    local_5c = 0x7f7fffff;
    local_60 = 0x7f7fffff;
    v1 = (void *)a1->f0x110_64;
    if (v1 != NULL) {
        v2 = (struct s_144ff6d50_1 *)sub_140b8b010(v1, *(uint32_u *)&g_147c32490, &local_5c, sub_140b8b1e0);
        v3 = as_f32(local_5c);
        v4 = (struct s_144ff6d50_1 *)sub_140b8b010(v1, f32_min_x86(v3, *(float_u *)&g_147c32490), &local_60, sub_140b8b200);
        v5 = f32_unordered(v3, 3.4028235e38f);
        v6 = as_f32(local_60);
        if (!f32_lessgreater(v3, 3.4028235e38f) && !v5) {
            v7 = f32_unordered(v6, 3.4028235e38f);
            if (!f32_lessgreater(v6, 3.4028235e38f) && !v7) goto L_b6;
        }
        if (!(v6 > v3)) {
            sub_144ff6d50(a1, v4);
            return;
        }
        v4 = v2;
        sub_144ff6d50(a1, v4);
        return;
    }
L_b6:
    VCALL(a1, 4)(a1, &local_48);
    v8 = *(uint32_u *)&g_147c32490;
    local_58 = local_48;
    v4 = (struct s_144ff6d50_1 *)sub_1403b3dc0(&local_58, v8);
    sub_144ff6d50(a1, v4);
    return;
}

void *sub_140b8b010(void *a1, float a2, uint64_t a3, fn_t a4)
{
    uint64_t v1, v5, v15;
    struct s_1451c6b80_0 *v2;
    uint32_t v3, v4, v7, v10, v11, v12;
    bool v6;
    uint8_t v8;
    struct s_140b8b010_32 *v9;
    float v13;
    struct s_140b8b010_33 *v14;
    void *v16;
    uint128_t v17;
    uint32_t local_b8;
    uint8_t local_b4[12];
    uint8_t local_a8[40];
    uint8_t local_80[24];

    local_b8 = 0;
    a4(local_a8, a1, &local_b8,   &v1);
    v2 = *(ptr_u *)local_a8;
    *(uint64_u *)&local_b4[4] = 0;
    if (v2 == NULL) {
        return *(ptr_u *)&local_b4[4];
    }
    *(uint64_u *)&local_a8[32] = a3;
    v3 = 0;
    do {
        v4 = *(uint32_u *)&local_a8[16];
        v5 = (uint64_t)v4 & 0x1ffff;
        v6 = v5 == 0x1ffff;
        v7 = (v1 & 0xffffffffffffff00) | (uint8_t)v6;
        if (v6) {
            v8 = v7;
        } else {
            v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
            if (v9 == NULL) {
                v8 = v7;
            } else {
                v10 = *(uint32_u *)(v9->f0x28_64 + (v5 << 2));
                if (((v10 >> 17) & 0x3ff) != v4 >> 22) {
                    v8 = v7;
                } else {
                    v11 = v9->f0x30_32;
                    v12 = v10 & v11;
                    if (v12 != v11) {
                        v8 = v7;
                    } else if (v9->f0x0_64 == 0) {
                        v8 = v7;
                    } else {
                        v8 = 1;
                    }
                }
            }
        }
        if (v8 == 0) {
            return *(ptr_u *)&local_b4[4];
        }
        v13 = as_f32(local_b8);
        if (!(a2 > v13)) {
            return *(ptr_u *)&local_b4[4];
        }
        if (v3 > 255 || (uint64_t)v2 == *(uint64_u *)a1) {
            return *(ptr_u *)&local_b4[4];
        }
        v14 = (struct s_140b8b010_33 *)sub_1451c6b80(v2, v4);
        if (v14 == NULL || v14->f0x1fc_32 == 0) goto continue_140b8b153;
        v15 = v14->f0x178_64;
        if (v15 != 0) {
            v16 = *(ptr_u *)&local_a8[32];
            *(uint64_u *)&local_b4[4] = v15;
            *(float_u *)v16 = v13;
            return *(ptr_u *)&local_b4[4];
        }
    continue_140b8b153:
        *(uint32_u *)local_b4 = 0;
        a4(local_80, local_a8, local_b4);
        v17 = *(uint128_u *)local_80;
        v1 = *(uint64_u *)&local_80[16];
        *(uint64_u *)&local_a8[16] = v1;
        *(uint128_t *)local_a8 = v17;
        v2 = *(ptr_u *)local_a8;
        local_b8 = as_u32(as_f32(local_b8) + *(float_u *)local_b4);
        v3 = v3 + 1;
    } while (v2 != NULL);
    return *(ptr_u *)&local_b4[4];
}

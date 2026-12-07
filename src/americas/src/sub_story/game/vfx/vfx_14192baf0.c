#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14192baf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1950.h"
#include "americas/src/sub_story/game/peds/peds_140c44270.h"
#include "americas/src/sub_story/game/audio/audio_1411c6050.h"
#include "americas/src/sub_story/game/task/ai_14192bd30.h"
#include "americas/src/sub_story/game/frontend/frontend_14192bda0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14526f770.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457de9b0.h"

void *sub_14192baf0(struct class_14665ade0 *a1)
{
    struct s_14192baf0_32 *v1;
    struct s_140c44620_0 *v2;
    bool v3;
    void *v4, *v7;
    struct class_14665ade0 *v5;
    struct s_14192baf0_33 *v6;
    uint32_t v8;
    uint128_t v9, v11, v13, v14, v15, v16;
    uint64_t v10, v17;
    struct s_140c44620_1 *v12;
    uint8_t local_178[48];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[128];

    v1 = (struct s_14192baf0_32 *)a1->f0x10_64;
    v2 = (struct s_140c44620_0 *)sub_145311f50(v1->f0x9c_32);
    v3 = v2 == NULL;
    if (!v3) {
        v4 = (void *)sub_14192bd30(v2);
        if (v4 != NULL) {
            return v4;
        }
    }
    v5 = a1;
    for (;;) {
        v5 = (struct class_14665ade0 *)v5->f0x18_64;
        if (v5 == NULL) break;
        if ((v5->f0xd0_32 & 0x7ff) == 207) {
            return sub_14041e240(v5->f0x328_32);
        }
    }
    v6 = (struct s_14192baf0_33 *)sub_14526f770(v1->f0x9c_32);
    if (v6 == NULL) {
        return NULL;
    }
    v7 = (void *)v6->f0x1888_64;
    if (v7 == NULL) {
        return NULL;
    }
    if ((a1->f0x288_8 & 1) == 0) {
        local_148 = *(uint128_t *)((void *)a1 + 464);
    } else {
        local_118 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_118, &local_148);
    }
    v8 = (uint32_t)sub_1457deae0(v7 + 7600, local_108, &local_148);
    if (v8 == 0) {
        return NULL;
    }
    v9 = local_148;
    v10 = 0;
    v4 = NULL;
    v11 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    for (;;) {
        v12 = *(ptr_u *)(local_178 + (v10 << 3) + 112);
        if (v12 != NULL) {
            local_138 = *(uint128_t *)((void *)v12 + 112);
            sub_144dc3790(&local_138, &local_128);
            v13 = v_fsub32x4(local_128, v9);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v16, v11) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v17 = sub_14192c0c0(v1, v12, 1, a1, 1);
                if (!v3) {
                    if ((uint8_t)v17 != 0) {
                        if ((uint8_t)sub_140c44620(v2, v12, 0) != 0) {
                            v4 = (void *)v12;
                            v11 = v16;
                        }
                    }
                }
            }
        }
        v10 = v10 + 1;
        if (v8 == v10) {
            return v4;
        }
    }
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1454576b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a74cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a74ce0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_1454576b0(struct s_1454576b0_0 *a1)
{
    void *v1, *v5, *v12;
    uint32_t v2, v7, v10, v11, v13, v14, v15, v19, v22, v23;
    int32_t v3;
    int64_t v4;
    uint64_t v6, v8, v20;
    struct s_1454576b0_32 *v9;
    uint128_t v16, v17, v18;
    struct s_1454576b0_33 *v21;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a1 + 32;
    *(uint128_t *)v1 = 0;
    v2 = a1->f0xc_32;
    local_70 = v2;
    v3 = v2 - 1;
    if (v3 >= 0) {
        v4 = (uint64_t)(uint32_t)v3 + 1;
        for (;;) {
            v5 = (void *)a1->f0x10_64;
            v6 = (uint64_t)v5 + (v4 << 2) - 4;
            v7 = *(uint32_u *)v6;
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 != 0x1ffff) {
                v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
                if (v9 != NULL) {
                    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                    if (((v10 >> 17) & 0x3ff) == v7 >> 22) {
                        v11 = v9->f0x30_32;
                        if ((v10 & v11) == v11) {
                            v12 = (void *)v9->f0x0_64;
                            if (v12 != NULL) {
                                local_68 = *(uint128_t *)(v12 + (uint32_t)v8 * v9->f0x8_32 + 112);
                                sub_144dc3790(&local_68, &local_58);
                                *(uint128_t *)v1 = v_fadd32x4(*(uint128_t *)v1, local_58);
                                goto continue_b8;
                            }
                        }
                    }
                }
            }
            v13 = local_70;
            if (__builtin_expect(!!((uint32_t)v4 != v13), 0)) {
                *(uint32_u *)v6 = *(uint32_u *)(v5 + ((uint64_t)(v13 - 1) << 2));
                v13 = a1->f0xc_32;
            }
            v14 = v13 - 1;
            local_70 = v14;
            a1->f0xc_32 = v14;
        continue_b8:
            if (v4 > 1) {
                v4 = v4 - 1;
            } else {
                break;
            }
        }
    }
    v15 = local_70;
    if (__builtin_expect(!!((uint8_t)sub_140688e20(v15) != 0), 0)) {
        sub_140a74cd0(a1); return;
    }
    v16 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v15);
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = rcpps(v17);
    *(uint128_t *)v1 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), *(uint128_u *)v1);
    v19 = a1->f0x0_32;
    v20 = (uint64_t)v19 & 0x1ffff;
    if (v20 == 0x1ffff) {
        a1->f0x0_32 = *(uint32_u *)a1->f0x10_64;
        return;
    }
    v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3));
    if (v21 != NULL) {
        v22 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
        if (((v22 >> 17) & 0x3ff) == v19 >> 22) {
            v23 = v21->f0x30_32;
            if ((v22 & v23) == v23 && v21->f0x0_64 != 0) {
                return;
            }
        }
    }
    a1->f0x0_32 = *(uint32_u *)a1->f0x10_64;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a03550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/peds/peds_141b40fc0.h"

void sub_141a03550(struct s_141a03550_0 *a1, struct s_141b40fc0_2 *a2)
{
    struct s_141a03550_32 *v1;
    uint32_t v2, v6, v7, v8, v11, v12, v13, v14, v16, v17;
    uint64_t v3, v5, v9;
    struct s_141a03550_33 *v4;
    struct s_141a03550_34 *v10;
    struct s_141a03550_35 *v15;
    uint128_t v18, v19;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_141a03550_32 *)a1->f0x488_64;
    v2 = v1->f0x328_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            *(uint128_t *)a2 = *(uint128_t *)((void *)v1 + 368);
            v5 = v2;
        } else {
            v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v6 >> 17) & 0x3ff) != v2 >> 22) {
                *(uint128_t *)a2 = *(uint128_t *)((void *)v1 + 368);
                v5 = v2;
            } else {
                v7 = v4->f0x30_32;
                if ((v6 & v7) != v7) {
                    *(uint128_t *)a2 = *(uint128_t *)((void *)v1 + 368);
                    v5 = v2;
                } else if (v4->f0x0_64 == 0) {
                    *(uint128_t *)a2 = *(uint128_t *)((void *)v1 + 368);
                    v5 = v2;
                } else {
                    local_28 = *(uint128_t *)((void *)v1 + 368);
                    sub_141b40fc0(v2, v1->f0x330_64, a2, &local_28);
                    v1 = (struct s_141a03550_32 *)a1->f0x488_64;
                    v5 = __clobbered_rcx;
                }
            }
        }
    } else {
        *(uint128_t *)a2 = *(uint128_t *)((void *)v1 + 368);
        v5 = v2;
    }
    if ((uint8_t)sub_1404e3730((v5 & 0xffffffffffffff00) | v1->f0x482_8) == 0) {
        return;
    }
    v8 = v1->f0x328_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 != 0x1ffff) {
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
        if (v10 == NULL) {
            local_38 = *(uint128_t *)((void *)v1 + 368);
            v11 = v8;
        } else {
            v12 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            if (((v12 >> 17) & 0x3ff) != v8 >> 22) {
                local_38 = *(uint128_t *)((void *)v1 + 368);
                v11 = v8;
            } else {
                v13 = v10->f0x30_32;
                if ((v12 & v13) != v13) {
                    local_38 = *(uint128_t *)((void *)v1 + 368);
                    v11 = v8;
                } else if (v10->f0x0_64 == 0) {
                    local_38 = *(uint128_t *)((void *)v1 + 368);
                    v11 = v8;
                } else {
                    local_28 = *(uint128_t *)((void *)v1 + 368);
                    sub_141b40fc0(v8, v1->f0x330_64, &local_38, &local_28);
                    v1 = (struct s_141a03550_32 *)a1->f0x488_64;
                    v14 = v1->f0x328_32;
                    v9 = v14 & 0x1ffff;
                    v11 = v14;
                }
            }
        }
    } else {
        local_38 = *(uint128_t *)((void *)v1 + 368);
        v11 = v8;
    }
    if ((uint32_t)v9 != 0x1ffff) {
        v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
        if (v15 != NULL) {
            v16 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)(uint32_t)v9 << 2));
            if (((v16 >> 17) & 0x3ff) == v11 >> 22) {
                v17 = v15->f0x30_32;
                if ((v16 & v17) == v17 && v15->f0x0_64 != 0) {
                    local_28 = *(uint128_t *)((void *)v1 + 112);
                    sub_141b40fc0(v1->f0x328_32, v1->f0x330_64, &local_48, &local_28);
                    v18 = local_48;
                    v19 = a1->f0x964_32;
                    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fadd32x4(v18, local_38), v_fneg32x4(v18));
                    return;
                }
            }
        }
    }
    local_48 = *(uint128_t *)((void *)v1 + 64);
    v18 = local_48;
    v19 = a1->f0x964_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fadd32x4(v18, local_38), v_fneg32x4(v18));
    return;
}

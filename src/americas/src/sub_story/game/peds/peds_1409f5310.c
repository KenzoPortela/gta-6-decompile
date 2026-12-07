#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1409f5310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/scene/scene_1405295c0.h"
#include "americas/src/sub_story/game/control/control_1409f55b0.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/peds/peds_141b40fc0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/control/control_145285440.h"

int32_t sub_1409f5310(struct s_1409f5310_0 *a1, struct class_14666da28 *a2)
{
    struct s_1409f5310_33 *v1;
    struct s_1409f5310_34 *v2;
    uint32_t v3, v4, v5, v9, v10, v11, v13, v14, v17;
    uint64_t v6, v8, v16;
    struct s_1409f5310_35 *v7;
    struct s_1409f5310_36 *v12;
    uint128_t v15;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((a1->f0x441_8 & 2) == 0) {
        *(uint32_u *)local_68 = *(uint32_u *)(a1->f0x450_64 + 160);
        if ((uint8_t)sub_1409f55b0(local_68, &g_1499aa110) != 0) {
            return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        }
    }
    if ((a1->f0x440_8 & 2) != 0) {
        return 0;
    }
    v1 = (struct s_1409f5310_33 *)sub_144da6540(*(uint32_u *)(a1->f0x450_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_1409f5310_34 *)v1->f0x1080_64;
        if (v2 != NULL && (v2->f0x1c_8 & 0x42) != 0) {
            return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        }
    }
    if (a2 == NULL) {
        return 0;
    }
    v3 = a1->f0xd0_32;
    if (v3 > 5 || !(((uint32_t)42 >> (v3 & 0x1f)) & 1)) {
        v4 = a2->f0x204_32;
    } else {
        v4 = 0x3f000000;
    }
    v5 = a2->f0x328_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 != 0x1ffff) {
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 == NULL) {
            local_88 = *(uint128_t *)((void *)a2 + 48);
            v8 = v5;
        } else {
            v9 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v9 >> 17) & 0x3ff) != v5 >> 22) {
                local_88 = *(uint128_t *)((void *)a2 + 48);
                v8 = v5;
            } else {
                v10 = v7->f0x30_32;
                if ((v9 & v10) != v10) {
                    local_88 = *(uint128_t *)((void *)a2 + 48);
                    v8 = v5;
                } else if (v7->f0x0_64 == 0) {
                    local_88 = *(uint128_t *)((void *)a2 + 48);
                    v8 = v5;
                } else {
                    *(uint128_t *)local_68 = *(uint128_t *)((void *)a2 + 96);
                    sub_1417b1710(v5, a2->f0x330_64, &local_88, local_68);
                    v11 = a2->f0x328_32;
                    v6 = v11 & 0x1ffff;
                    v8 = v11;
                }
            }
        }
    } else {
        local_88 = *(uint128_t *)((void *)a2 + 48);
        v8 = v5;
    }
    if ((uint32_t)v6 != 0x1ffff) {
        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)v8 >> 17) & 0x1f) << 3));
        if (v12 == NULL) {
            local_78 = *(uint128_t *)((void *)a2 + 64);
        } else {
            v13 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)(uint32_t)v6 << 2));
            if (((v13 >> 17) & 0x3ff) != (uint32_t)v8 >> 22) {
                local_78 = *(uint128_t *)((void *)a2 + 64);
            } else {
                v14 = v12->f0x30_32;
                if ((v13 & v14) != v14) {
                    local_78 = *(uint128_t *)((void *)a2 + 64);
                } else if (v12->f0x0_64 == 0) {
                    local_78 = *(uint128_t *)((void *)a2 + 64);
                } else {
                    *(uint128_t *)local_68 = *(uint128_t *)((void *)a2 + 112);
                    sub_141b40fc0(v8, a2->f0x330_64, &local_78, local_68);
                }
            }
        }
    } else {
        local_78 = *(uint128_t *)((void *)a2 + 64);
    }
    v15 = v_fmuladd32x4(v_fneg32x4(local_78), v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0), local_88);
    v16 = sub_145289370(&local_88, 33);
    v17 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v16 != 0) {
        return v17;
    }
    local_38 = v15;
    if ((uint8_t)sub_145289370(&local_38, 33) != 0) {
        return v17;
    }
    local_48 = local_88;
    if ((uint8_t)sub_145289370(&local_48, 38) != 0) {
        return v17;
    }
    local_58 = v15;
    if ((uint8_t)sub_145289370(&local_58, 38) != 0) {
        return v17;
    }
    return 0;
}

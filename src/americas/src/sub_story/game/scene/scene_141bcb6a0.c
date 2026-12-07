#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141bcb6a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b41a60.h"
#include "americas/src/sub_story/game/audio/audio_141b9d980.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_141bcb6a0(void *a1)
{
    uint8_t v1;
    uint64_t v2;
    uint128_t local_28;
    uint64_t local_10;

    sub_140004b40(&g_14aa26978);
    local_28 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_28 = 0;
    }
    v1 = *(uint8_t *)a1;
    local_10 = (uint64_t)a1;
    v2 = sub_141bcb730(&local_10, v1, &local_28);
    sub_144d9dab0(&g_14aa26978);
    return v2;
}

int32_t sub_141bcb730(void *a1, uint32_t a2, void *a3)
{
    int32_t v1, v2;
    uint32_t v3, v8, v9, v12, v14, v15, v19, v22, v23, v26, v33, v35, v37, v39, v40;
    uint16_t v4;
    void *v5, *v10;
    uint64_t v6, v7, v13, v16, v18, v20, v21, v24, v25, v30, v31, v32, v34, v36, v38;
    struct s_141bcb730_36 *v11;
    struct s_141bcb730_35 *v17;
    int64_t v27, v28, v29;
    uint8_t local_268[544];
    uint8_t local_48[8];

    v1 = popcnt32(*(uint32_u *)(a3 + 12)) + popcnt32(*(uint32_u *)(a3 + 8)) + (popcnt32(*(uint32_u *)(a3 + 4)) + popcnt32(*(uint32_u *)a3));
    v2 = a2 - v1;
    if ((int32_t)a2 <= v1) {
        v3 = 0xffffffff;
    } else {
        if (*(uint8_t *)&g_14aa26970 == 1) {
            sub_140004b40(&g_14aa26950);
        }
        __chkstk();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint128_t *)&local_268[528] = 0;
        }
        v4 = *(uint16_u *)&g_14aa26948;
        if (v4 != 0) {
            v5 = *(ptr_u *)&g_14aa26940;
            v6 = *(uint64_u *)a1;
            v7 = 0;
            v8 = 0;
            v9 = 0;
            for (;;) {
                v10 = v5 + (v7 << 3);
                v11 = *(ptr_u *)v10;
                v12 = v11->f0x8_32;
                if ((int32_t)v12 >= 0 && v12 <= 127 && v11->f0x0_64 == v6) {
                    v13 = v12 >> 5;
                    *(uint64_u *)&local_268[520] = v13;
                    if (!((*(uint32_u *)(local_48 + (v13 << 2) - 16) >> (v12 & 0x1f)) & 1)) {
                        if ((*(uint32_u *)(a3 + (*(uint64_u *)&local_268[520] << 2)) & ((uint32_t)1 << ((uint8_t)v12 & 0x1f))) == 0) {
                            if (v8 == 64) {
                                v14 = 64;
                            } else {
                                v14 = v8 + 1;
                                *(ptr_u *)(local_268 + ((uint64_t)v8 << 3)) = v11;
                                v9 = v14;
                            }
                            v15 = *(uint32_u *)(*(uint64_u *)v10 + 8);
                            v16 = (uint64_t)local_48 + ((uint64_t)(v15 >> 5) << 2) - 16;
                            *(uint32_u *)v16 = *(uint32_u *)v16 | ((uint32_t)1 << ((uint8_t)v15 & 0x1f));
                            v8 = v14;
                        }
                    }
                }
                v7 = v7 + 1;
                if (v4 == v7) break;
            }
        } else {
            v9 = 0;
        }
        v17 = *(ptr_u *)&g_14aa26928;
        v18 = *(uint64_u *)a1;
        while (v17 != NULL) {
            v19 = v17->f0x8_32;
            if ((int32_t)v19 <= -1 || v19 > 127 || v17->f0x0_64 != v18) goto continue_b9;
            v20 = (uint64_t)(v19 >> 5) << 2;
            v21 = (uint64_t)local_48 + v20 - 16;
            v22 = *(uint32_u *)v21;
            if ((v22 >> (v19 & 0x1f)) & 1) goto continue_b9;
            v23 = (uint32_t)1 << ((uint8_t)v19 & 0x1f);
            if ((*(uint32_u *)(a3 + v20) & v23) != 0) goto continue_b9;
            if (v9 != 64) {
                *(ptr_u *)(local_268 + ((uint64_t)v9 << 3)) = v17;
                v9 = v9 + 1;
            }
            *(uint32_u *)v21 = v23 | v22;
        continue_b9:
            v17 = (struct s_141bcb730_35 *)v17->f0x10_64;
        }
        if (v9 == (uint32_t)v2) {
            v24 = *(uint64_u *)&g_14ab7ef38;
            v25 = (uint64_t)(uint32_t)v24 * 0x5cdcfaa7 + (v24 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v25;
            v26 = f32_to_i64_trunc((float)v2 * 0.5f);
            v27 = (uint32_t)v25 & 0x7fffffff;
            v28 = (int32_t)(v2 - v26);
            v29 = v27 / v28;
            if ((int32_t)v29 != v29) __trap("de");
            v3 = *(uint32_u *)(*(uint64_u *)(local_268 + ((uint64_t)((uint32_t)(v27 % v28) + v26) << 3)) + 8);
        } else {
            v30 = *(uint64_u *)&g_14ab7ef38;
            v31 = (uint64_t)(uint32_t)v30 * 0x5cdcfaa7 + (v30 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v31;
            v32 = ((uint32_t)v31 & 0x7fffffff) % a2;
            v33 = a2 + (a2 == 0);
            if (v9 != 0) {
                v34 = 0;
                for (;;) {
                    v35 = (uint32_t)(v34 + v32) % a2;
                    if (v35 <= 127 && (*(uint32_u *)(a3 + ((uint64_t)(v35 >> 5) << 2)) >> (v35 & 0x1f)) & 1) goto continue_141bcb952;
                    v36 = 0;
                    while (*(uint32_u *)(*(uint64_u *)(local_268 + (v36 << 3)) + 8) != v35) {
                        v36 = v36 + 1;
                        if (v9 == v36) {
                            v3 = v35;
                            goto break_b23;
                        }
                    }
                continue_141bcb952:
                    v37 = (uint32_t)v34 + 1;
                    if (v37 == v33) {
                        v3 = 0xffffffff;
                        break;
                    }
                    v34 = v37;
                }
            } else {
                v38 = 0;
                v39 = v33;
                for (;;) {
                    v40 = (uint32_t)(v38 + v32) % a2;
                    if (v40 > 127 || !((*(uint32_u *)(a3 + ((uint64_t)(v40 >> 5) << 2)) >> (v40 & 0x1f)) & 1)) {
                        v3 = v40;
                        break;
                    }
                    if (v39 == 1) {
                        v3 = 0xffffffff;
                        break;
                    }
                    v38 = (uint32_t)v38 + 1;
                    v39 = v39 - 1;
                }
            }
        }
    break_b23:
        if (*(uint8_t *)&g_14aa26970 == 1) {
            sub_144d9dab0(&g_14aa26950);
            v3 = v3;
        }
    }
    return v3;
}

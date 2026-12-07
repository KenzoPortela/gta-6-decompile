#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a10c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/task/ai_1407edfd0.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b8a00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141a10c40(struct s_1417b8a00_1 *a1)
{
    sub_141a10c50(a1); return;
}

void sub_141a10c50(struct s_1417b8a00_1 *a1)
{
    uint64_t v1, v3, v13, v14, v15, v16, v21, v33;
    uint32_t v2, v6, v7, v8, v9, v12, v17, v18, v22, v24, v26, v34, v36, v38;
    uint8_t v4;
    struct s_141a10c50_36 *v5;
    bool v10, v19, v23, v28, v32, v35, v40, v44;
    int32_t v11, v20;
    int64_t v25, v27, v29, v30, v31, v37, v39, v41, v42, v43;
    uint64_t local_60;
    uint128_t local_58;

    if (*(uint8_t *)&g_147b9a7c8 != 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) != 0) {
        v3 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) == 0) {
            v3 = 88;
        } else {
            v3 = 92;
        }
    }
    local_58 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)(g_14a210cb8 + v3) * 1840);
    if ((uint8_t)sub_1417b8a00(&local_58, a1) == 0) {
        return;
    }
    v5 = *(ptr_u *)&g_14abbe8c8;
    v6 = (uint32_t)(((uint64_t)a1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    v8 = *(uint32_u *)&g_1476b8728;
    for (;;) {
    continue_b8:
        if ((v8 & 0x1ff0000) == 0) {
            v9 = atomic_cas32((uint64_t)&g_1476b8728, v8, v8 + 1);
            v10 = v8 == v9;
            if (v8 != v9) {
                v8 = v10 ? (uint64_t)v8 : (uint64_t)v9;
                continue;
            }
            v11 = *(uint32_u *)&g_1476b87c0;
            v12 = v6 | (v7 & 0xfffe0000);
            if (v11 < 1) {
                sub_140323580(&g_1476b8728);
            } else {
                v13 = (int64_t)v11 << 2;
                v14 = v13 + (uint64_t)g_1476b8740;
                v15 = (uint64_t)g_1476b8740;
                while (*(uint32_u *)v15 != v12) {
                    if (v13 == 4) {
                        v15 = v14;
                        break;
                    }
                    v15 = v15 + 4;
                    v13 = v13 - 4;
                }
                if (v15 == v14) {
                    sub_140323580(&g_1476b8728);
                } else {
                    v16 = ~(v15 + 0xfffffffeb89478c0);
                    sub_140323580(&g_1476b8728);
                    if ((uint32_t)(v16 >> 2) != 0) break;
                }
            }
            v17 = *(uint32_u *)&g_1476b8728;
            for (;;) {
            continue_b34:
                if ((v17 & 0x10000ff) == 0) {
                    v18 = atomic_cas32((uint64_t)&g_1476b8728, v17, v17 | 0x1000000);
                    v19 = v17 == v18;
                    if (v17 != v18) {
                        v17 = v19 ? (uint64_t)v17 : (uint64_t)v18;
                        continue;
                    }
                    v20 = *(uint32_u *)&g_1476b87c0;
                    if (v20 != 32) {
                        *(uint32_u *)&g_1476b87c0 = v20 + 1;
                        *(uint32_u *)(g_1476b8740 + ((int64_t)v20 << 2)) = v12;
                    }
                    sub_140465670(&g_1476b8728); return;
                }
                v21 = v17;
                v22 = atomic_cas32((uint64_t)&g_1476b8728, v17, v17 + 0x10000);
                v23 = v17 == v22;
                if (v17 != v22) {
                    v17 = v23 ? v21 : (uint64_t)v22;
                    continue;
                }
                v24 = ((uint32_t)*(uint64_u *)&g_1476b8738 >> 7) & 0xffffff;
                v25 = *(uint64_u *)&g_1476b8738;
                v26 = v24;
                while (v26 != 0) {
                    if (v25 < 4294967296) {
                        pause();
                        v25 = *(uint64_u *)&g_1476b8738;
                    } else {
                        v27 = atomic_cas64((uint64_t)&g_1476b8738, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
                        v28 = v25 == v27;
                        v29 = v28 ? v25 : v27;
                        if (v25 == v29) {
                            v17 = v21;
                            goto continue_b34;
                        }
                        v25 = v29;
                    }
                    v26 = v26 - 1;
                }
                v30 = *(uint64_u *)&g_1476b8738;
                do {
                    local_60 = v30;
                    for (; v30 <= 4294967295; v30 = local_60) {
                        if ((uint8_t)sub_140006180(&g_1476b8738, 1, &local_60) != 0) {
                            v17 = v21;
                            goto continue_b34;
                        }
                    }
                    v31 = atomic_cas64((uint64_t)&g_1476b8738, (uint64_t)v30, (uint64_t)(v30 + -4294967296));
                    v32 = v30 == v31;
                    v30 = v32 ? v30 : v31;
                } while (local_60 != (uint64_t)v30);
                v17 = v21;
            }
        } else {
            v33 = v8;
            v34 = atomic_cas32((uint64_t)&g_1476b8728, v8, v8 + 256);
            v35 = v8 == v34;
            if (v8 != v34) {
                v8 = v35 ? v33 : (uint64_t)v34;
                continue;
            }
            v36 = ((uint32_t)*(uint64_u *)&g_1476b8730 >> 7) & 0xffffff;
            v37 = *(uint64_u *)&g_1476b8730;
            v38 = v36;
            while (v38 != 0) {
                if (v37 < 4294967296) {
                    pause();
                    v37 = *(uint64_u *)&g_1476b8730;
                } else {
                    v39 = atomic_cas64((uint64_t)&g_1476b8730, (uint64_t)v37, (uint64_t)(v37 + -4294967296));
                    v40 = v37 == v39;
                    v41 = v40 ? v37 : v39;
                    if (v37 == v41) {
                        v8 = v33;
                        goto continue_b8;
                    }
                    v37 = v41;
                }
                v38 = v38 - 1;
            }
            v42 = *(uint64_u *)&g_1476b8730;
            do {
                local_60 = v42;
                for (; v42 <= 4294967295; v42 = local_60) {
                    if ((uint8_t)sub_140006180(&g_1476b8730, 1, &local_60) != 0) {
                        v8 = v33;
                        goto continue_b8;
                    }
                }
                v43 = atomic_cas64((uint64_t)&g_1476b8730, (uint64_t)v42, (uint64_t)(v42 + -4294967296));
                v44 = v42 == v43;
                v42 = v44 ? v42 : v43;
            } while (local_60 != (uint64_t)v42);
            v8 = v33;
        }
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c23270.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"

void sub_144c23270(void)
{
    uint64_t v1, v15, v18, v21, v26;
    uint32_t v2, v3, v5, v6, v8, v9, v10, v12, v13, v19, v27, v29, v31;
    bool v4, v7, v11, v17, v20, v22, v25, v28, v33, v37;
    int64_t v14, v16, v23, v24, v30, v32, v34, v35, v36;
    uint64_t local_40;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5112;
    if (*(uint8_t *)v1 != 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14aaeb680;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&g_14aaeb680, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_14aaeb680;
            *(uint8_t *)v1 = 0;
            for (;;) {
                v6 = atomic_cas32((uint64_t)&g_14aaeb680, v5, v5 & 0xfeffffff);
                v7 = v5 == v6;
                v8 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                if (v5 != v6) {
                    v5 = v8;
                } else {
                    break;
                }
            }
            if ((v8 & 0xff0000) == 0) {
                if ((v8 & 0xff00) == 0) break;
                v9 = *(uint32_u *)&g_14aaeb680;
                for (;;) {
                    v10 = atomic_cas32((uint64_t)&g_14aaeb680, v9, v9 & 0xffff00ff);
                    v11 = v9 == v10;
                    v12 = v11 ? (uint64_t)v9 : (uint64_t)v10;
                    if (v9 != v10) {
                        v9 = v12;
                    } else {
                        break;
                    }
                }
                v13 = (v12 >> 8) & 0xff;
                if (v13 == 0) break;
                v14 = *(uint64_u *)&g_14aaeb688;
                v15 = (uint64_t)v13 << 32;
                local_40 = v14;
                for (;;) {
                    if (v14 < 0) {
                        if ((uint8_t)sub_1400062d0(&g_14aaeb688, v13, &local_40) != 0) {
                            return;
                        }
                        v14 = local_40;
                    } else {
                        v16 = atomic_cas64((uint64_t)&g_14aaeb688, (uint64_t)v14, v14 + v15);
                        v17 = v14 == v16;
                        v14 = v17 ? v14 : v16;
                        if (local_40 == (uint64_t)v14) {
                            return;
                        }
                        local_40 = v14;
                    }
                }
            }
            v18 = v8 & 0xfeffffff;
            do {
                if (((uint32_t)v18 & 0xff0000) == 0) {
                    return;
                }
                v19 = atomic_cas32((uint64_t)&g_14aaeb680, (uint32_t)v18, (uint32_t)(v18 - 0x10000));
                v20 = (uint32_t)v18 == v19;
                v21 = v20 ? (uint64_t)(uint32_t)v18 : (uint64_t)v19;
                v22 = (uint32_t)v18 != v19;
                if (v22) {
                    v18 = v21;
                } else {
                    v23 = *(uint64_u *)&g_14aaeb690;
                    for (;;) {
                        local_40 = v23;
                        for (;;) {
                            if (v23 > -1) {
                                v24 = atomic_cas64((uint64_t)&g_14aaeb690, (uint64_t)v23, (uint64_t)(v23 + 4294967296));
                                v25 = v23 == v24;
                                v23 = v25 ? v23 : v24;
                                if (local_40 == (uint64_t)v23) goto break_b31;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(&g_14aaeb690, 1, &local_40) != 0) goto break_b31;
                            v23 = local_40;
                        }
                    }
                }
            break_b31:;
            } while (v22);
            break;
        }
        v26 = v2;
        v27 = atomic_cas32((uint64_t)&g_14aaeb680, v2, v2 + 0x10000);
        v28 = v2 == v27;
        if (v2 != v27) {
            v2 = v28 ? v26 : (uint64_t)v27;
            continue;
        }
        v29 = ((uint32_t)*(uint64_u *)&g_14aaeb690 >> 7) & 0xffffff;
        v30 = *(uint64_u *)&g_14aaeb690;
        v31 = v29;
        while (v31 != 0) {
            if (v30 < 4294967296) {
                pause();
                v30 = *(uint64_u *)&g_14aaeb690;
            } else {
                v32 = atomic_cas64((uint64_t)&g_14aaeb690, (uint64_t)v30, (uint64_t)(v30 + -4294967296));
                v33 = v30 == v32;
                v34 = v33 ? v30 : v32;
                if (v30 == v34) goto L_b17;
                v30 = v34;
            }
            v31 = v31 - 1;
        }
        v35 = *(uint64_u *)&g_14aaeb690;
        do {
            local_40 = v35;
            for (; v35 <= 4294967295; v35 = local_40) {
                if ((uint8_t)sub_140006180(&g_14aaeb690, 1, &local_40) != 0) goto L_b17;
            }
            v36 = atomic_cas64((uint64_t)&g_14aaeb690, (uint64_t)v35, (uint64_t)(v35 + -4294967296));
            v37 = v35 == v36;
            v35 = v37 ? v35 : v36;
        } while (local_40 != (uint64_t)v35);
    L_b17:
        v2 = v26;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"

void sub_140133500(uint8_t a1, uint8_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v9, v10, v16, v23, v24, v25, v26, v28, v29, v35;
    bool v3, v8, v14, v17, v19, v22, v27, v33, v36, v38, v41;
    uint64_t v5, v12, v15, v18, v31, v34, v37;
    int64_t v11, v13, v20, v21, v30, v32, v39, v40;
    uint64_t local_30;

    if ((a1 & 1) == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        v1 = *(uint32_u *)&g_147c2a7f0;
        for (;;) {
            v2 = atomic_cas32((uint64_t)&g_147c2a7f0, v1, v1 & 0xfeffffff);
            v3 = v1 == v2;
            v4 = v3 ? (uint64_t)v1 : (uint64_t)v2;
            if (v1 != v2) {
                v1 = v4;
            } else {
                break;
            }
        }
        if ((v4 & 0xff0000) == 0) {
            if ((v4 & 0xff00) == 0) {
                v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2185;
                *(uint8_t *)v5 = 0;
                return;
            }
            v6 = *(uint32_u *)&g_147c2a7f0;
            for (;;) {
                v7 = atomic_cas32((uint64_t)&g_147c2a7f0, v6, v6 & 0xffff00ff);
                v8 = v6 == v7;
                v9 = v8 ? (uint64_t)v6 : (uint64_t)v7;
                if (v6 != v7) {
                    v6 = v9;
                } else {
                    break;
                }
            }
            v10 = (v9 >> 8) & 0xff;
            if (v10 == 0) {
                v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2185;
                *(uint8_t *)v5 = 0;
                return;
            }
            v11 = *(uint64_u *)&g_147c2a7f8;
            v12 = (uint64_t)v10 << 32;
            local_30 = v11;
            for (;;) {
                if (v11 < 0) {
                    if ((uint8_t)sub_1400062d0(&g_147c2a7f8, v10, &local_30) != 0) break;
                    v11 = local_30;
                } else {
                    v13 = atomic_cas64((uint64_t)&g_147c2a7f8, (uint64_t)v11, v11 + v12);
                    v14 = v11 == v13;
                    v11 = v14 ? v11 : v13;
                    if (local_30 == (uint64_t)v11) break;
                    local_30 = v11;
                }
            }
        } else {
            v15 = v4 & 0xfeffffff;
            do {
                if (((uint32_t)v15 & 0xff0000) == 0) {
                    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2185;
                    *(uint8_t *)v5 = 0;
                    return;
                }
                v16 = atomic_cas32((uint64_t)&g_147c2a7f0, (uint32_t)v15, (uint32_t)(v15 - 0x10000));
                v17 = (uint32_t)v15 == v16;
                v18 = v17 ? (uint64_t)(uint32_t)v15 : (uint64_t)v16;
                v19 = (uint32_t)v15 != v16;
                if (v19) {
                    v15 = v18;
                } else {
                    v20 = *(uint64_u *)&g_147c2a800;
                    for (;;) {
                        local_30 = v20;
                        for (;;) {
                            if (v20 > -1) {
                                v21 = atomic_cas64((uint64_t)&g_147c2a800, (uint64_t)v20, (uint64_t)(v20 + 4294967296));
                                v22 = v20 == v21;
                                v20 = v22 ? v20 : v21;
                                if (local_30 == (uint64_t)v20) goto break_b18;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(&g_147c2a800, 1, &local_30) != 0) goto break_b18;
                            v20 = local_30;
                        }
                    }
                }
            break_b18:;
            } while (v19);
        }
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2185;
    } else {
        v23 = atomic_add32((uint64_t)&g_147c2a7f0, 0xffffffff);
        v24 = v23 - 1;
        if ((uint8_t)v24 != 0) {
            v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2184;
            *(uint8_t *)v5 = 0;
            return;
        }
        if ((v24 & 0xff0000) == 0) {
            if ((v24 & 0xff00) == 0) {
                v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2184;
                *(uint8_t *)v5 = 0;
                return;
            }
            v25 = *(uint32_u *)&g_147c2a7f0;
            for (;;) {
                v26 = atomic_cas32((uint64_t)&g_147c2a7f0, v25, v25 & 0xffff00ff);
                v27 = v25 == v26;
                v28 = v27 ? (uint64_t)v25 : (uint64_t)v26;
                if (v25 != v26) {
                    v25 = v28;
                } else {
                    break;
                }
            }
            v29 = (v28 >> 8) & 0xff;
            if (v29 == 0) {
                v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2184;
                *(uint8_t *)v5 = 0;
                return;
            }
            v30 = *(uint64_u *)&g_147c2a7f8;
            v31 = (uint64_t)v29 << 32;
            local_30 = v30;
            for (;;) {
                if (v30 < 0) {
                    if ((uint8_t)sub_1400062d0(&g_147c2a7f8, v29, &local_30) != 0) break;
                    v30 = local_30;
                } else {
                    v32 = atomic_cas64((uint64_t)&g_147c2a7f8, (uint64_t)v30, v30 + v31);
                    v33 = v30 == v32;
                    v30 = v33 ? v30 : v32;
                    if (local_30 == (uint64_t)v30) break;
                    local_30 = v30;
                }
            }
        } else {
            v34 = v24;
            do {
                if (((uint32_t)v34 & 0xff0000) == 0) {
                    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2184;
                    *(uint8_t *)v5 = 0;
                    return;
                }
                v35 = atomic_cas32((uint64_t)&g_147c2a7f0, (uint32_t)v34, (uint32_t)(v34 - 0x10000));
                v36 = (uint32_t)v34 == v35;
                v37 = v36 ? (uint64_t)(uint32_t)v34 : (uint64_t)v35;
                v38 = (uint32_t)v34 != v35;
                if (v38) {
                    v34 = v37;
                } else {
                    v39 = *(uint64_u *)&g_147c2a800;
                    for (;;) {
                        local_30 = v39;
                        for (;;) {
                            if (v39 > -1) {
                                v40 = atomic_cas64((uint64_t)&g_147c2a800, (uint64_t)v39, (uint64_t)(v39 + 4294967296));
                                v41 = v39 == v40;
                                v39 = v41 ? v39 : v40;
                                if (local_30 == (uint64_t)v39) goto break_b32;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(&g_147c2a800, 1, &local_30) != 0) goto break_b32;
                            v39 = local_30;
                        }
                    }
                }
            break_b32:;
            } while (v38);
        }
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2184;
    }
    *(uint8_t *)v5 = 0;
    return;
}

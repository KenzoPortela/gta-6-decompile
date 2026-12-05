#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140133500.h"
#include "unsorted/140006180.h"
#include "unsorted/140133280.h"

void sub_140133500(uint8_t a1, uint8_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v9, v10, v15, v21, v22, v23, v25, v26, v31;
    bool v3, v8, v13, v16, v17, v20, v24, v29, v32, v33, v36;
    uint64_t v5, v14, v30;
    int64_t v11, v12, v18, v19, v27, v28, v34, v35;
    uint64_t local_30;

    if ((a1 & 1) == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        v1 = *(uint32_u *)&g_147c2a7f0;
        for (;;) {
            v2 = *(uint32_u *)&g_147c2a7f0;
            v3 = v1 == v2;
            *(uint32_u *)&g_147c2a7f0 = v3 ? v1 & 0xfeffffff : v2;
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
                v7 = *(uint32_u *)&g_147c2a7f0;
                v8 = v6 == v7;
                *(uint32_u *)&g_147c2a7f0 = v8 ? v6 & 0xffff00ff : v7;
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
            local_30 = v11;
            for (;;) {
                if (v11 < 0) {
                    if ((uint8_t)sub_1400062d0(&g_147c2a7f8, v10, &local_30) != 0) break;
                    v11 = local_30;
                } else {
                    v12 = *(uint64_u *)&g_147c2a7f8;
                    v13 = v11 == v12;
                    *(uint64_u *)&g_147c2a7f8 = v13 ? v11 + ((uint64_t)v10 << 32) : (uint64_t)v12;
                    v11 = v13 ? v11 : v12;
                    if (local_30 == (uint64_t)v11) break;
                    local_30 = v11;
                }
            }
        } else {
            v14 = v4 & 0xfeffffff;
            do {
                if (((uint32_t)v14 & 0xff0000) == 0) {
                    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2185;
                    *(uint8_t *)v5 = 0;
                    return;
                }
                v15 = *(uint32_u *)&g_147c2a7f0;
                v16 = (uint32_t)v14 == v15;
                *(uint32_u *)&g_147c2a7f0 = v16 ? (uint32_t)(v14 - 0x10000) : v15;
                v17 = (uint32_t)v14 != v15;
                if (v17) {
                    v14 = v16 ? (uint64_t)(uint32_t)v14 : (uint64_t)v15;
                } else {
                    v18 = *(uint64_u *)&g_147c2a800;
                    for (;;) {
                        local_30 = v18;
                        for (;;) {
                            if (v18 > -1) {
                                v19 = *(uint64_u *)&g_147c2a800;
                                v20 = v18 == v19;
                                *(uint64_u *)&g_147c2a800 = v20 ? v18 + 4294967296 : v19;
                                v18 = v20 ? v18 : v19;
                                if (local_30 == (uint64_t)v18) goto break_b18;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(&g_147c2a800, 1, &local_30) != 0) goto break_b18;
                            v18 = local_30;
                        }
                    }
                }
            break_b18:;
            } while (v17);
        }
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2185;
    } else {
        v21 = *(uint32_u *)&g_147c2a7f0 - 1;
        *(uint32_u *)&g_147c2a7f0 = v21;
        if ((uint8_t)v21 != 0) {
            v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2184;
            *(uint8_t *)v5 = 0;
            return;
        }
        if ((v21 & 0xff0000) == 0) {
            if ((v21 & 0xff00) == 0) {
                v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2184;
                *(uint8_t *)v5 = 0;
                return;
            }
            v22 = *(uint32_u *)&g_147c2a7f0;
            for (;;) {
                v23 = *(uint32_u *)&g_147c2a7f0;
                v24 = v22 == v23;
                *(uint32_u *)&g_147c2a7f0 = v24 ? v22 & 0xffff00ff : v23;
                v25 = v24 ? (uint64_t)v22 : (uint64_t)v23;
                if (v22 != v23) {
                    v22 = v25;
                } else {
                    break;
                }
            }
            v26 = (v25 >> 8) & 0xff;
            if (v26 == 0) {
                v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2184;
                *(uint8_t *)v5 = 0;
                return;
            }
            v27 = *(uint64_u *)&g_147c2a7f8;
            local_30 = v27;
            for (;;) {
                if (v27 < 0) {
                    if ((uint8_t)sub_1400062d0(&g_147c2a7f8, v26, &local_30) != 0) break;
                    v27 = local_30;
                } else {
                    v28 = *(uint64_u *)&g_147c2a7f8;
                    v29 = v27 == v28;
                    *(uint64_u *)&g_147c2a7f8 = v29 ? v27 + ((uint64_t)v26 << 32) : (uint64_t)v28;
                    v27 = v29 ? v27 : v28;
                    if (local_30 == (uint64_t)v27) break;
                    local_30 = v27;
                }
            }
        } else {
            v30 = v21;
            do {
                if (((uint32_t)v30 & 0xff0000) == 0) {
                    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2184;
                    *(uint8_t *)v5 = 0;
                    return;
                }
                v31 = *(uint32_u *)&g_147c2a7f0;
                v32 = (uint32_t)v30 == v31;
                *(uint32_u *)&g_147c2a7f0 = v32 ? (uint32_t)(v30 - 0x10000) : v31;
                v33 = (uint32_t)v30 != v31;
                if (v33) {
                    v30 = v32 ? (uint64_t)(uint32_t)v30 : (uint64_t)v31;
                } else {
                    v34 = *(uint64_u *)&g_147c2a800;
                    for (;;) {
                        local_30 = v34;
                        for (;;) {
                            if (v34 > -1) {
                                v35 = *(uint64_u *)&g_147c2a800;
                                v36 = v34 == v35;
                                *(uint64_u *)&g_147c2a800 = v36 ? v34 + 4294967296 : v35;
                                v34 = v36 ? v34 : v35;
                                if (local_30 == (uint64_t)v34) goto break_b32;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(&g_147c2a800, 1, &local_30) != 0) goto break_b32;
                            v34 = local_30;
                        }
                    }
                }
            break_b32:;
            } while (v33);
        }
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2184;
    }
    *(uint8_t *)v5 = 0;
    return;
}

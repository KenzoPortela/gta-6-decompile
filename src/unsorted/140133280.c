#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140133280.h"
#include "unsorted/140006180.h"

void *sub_140133280(void *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1, v6, v18, v22;
    uint8_t v2;
    uint32_t v3, v4, v7, v9, v11, v19, v20, v23, v25, v27;
    bool v5, v8, v13, v17, v21, v24, v29, v33;
    int64_t v10, v12, v14, v15, v16, v26, v28, v30, v31, v32;
    uint64_t local_40;

    if (a3 != 0) {
        if (a2 == 0) {
            v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2185;
            v2 = *(uint8_t *)v1;
            *(uint8_t *)a1 = v2 ^ 1;
            *(uint8_t *)(a1 + 1) = a2;
            if (v2 != 0) {
                return a1;
            }
            v3 = *(uint32_u *)&g_147c2a7f0;
            for (;;) {
                if ((v3 & 0x10000ff) == 0) {
                    v4 = *(uint32_u *)&g_147c2a7f0;
                    v5 = v3 == v4;
                    *(uint32_u *)&g_147c2a7f0 = v5 ? v3 | 0x1000000 : v4;
                    if (v3 == v4) {
                        *(uint8_t *)v1 = 1;
                        return a1;
                    }
                    v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                } else {
                    v6 = v3;
                    v7 = *(uint32_u *)&g_147c2a7f0;
                    v8 = v3 == v7;
                    *(uint32_u *)&g_147c2a7f0 = v8 ? v3 + 0x10000 : v7;
                    if (v3 != v7) {
                        v3 = v8 ? v6 : (uint64_t)v7;
                        continue;
                    }
                    v9 = ((uint32_t)*(uint64_u *)&g_147c2a800 >> 7) & 0xffffff;
                    v10 = *(uint64_u *)&g_147c2a800;
                    v11 = v9;
                    while (v11 != 0) {
                        if (v10 < 4294967296) {
                            pause();
                            v10 = *(uint64_u *)&g_147c2a800;
                        } else {
                            v12 = *(uint64_u *)&g_147c2a800;
                            v13 = v10 == v12;
                            *(uint64_u *)&g_147c2a800 = v13 ? v10 + -4294967296 : v12;
                            v14 = v13 ? v10 : v12;
                            if (v10 == v14) goto L_b23;
                            v10 = v14;
                        }
                        v11 = v11 - 1;
                    }
                    v15 = *(uint64_u *)&g_147c2a800;
                    do {
                        local_40 = v15;
                        for (; v15 <= 4294967295; v15 = local_40) {
                            if ((uint8_t)sub_140006180(&g_147c2a800, 1, &local_40) != 0) goto L_b23;
                        }
                        v16 = *(uint64_u *)&g_147c2a800;
                        v17 = v15 == v16;
                        *(uint64_u *)&g_147c2a800 = v17 ? v15 + -4294967296 : v16;
                        v15 = v17 ? v15 : v16;
                    } while (local_40 != (uint64_t)v15);
                L_b23:
                    v3 = v6;
                }
            }
        }
        v18 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2184;
        if (*(uint8_t *)v18 == 0) {
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2185) != 1) {
                *(uint8_t *)a1 = 1;
                *(uint8_t *)(a1 + 1) = a2;
                v19 = *(uint32_u *)&g_147c2a7f0;
                for (;;) {
                    if ((v19 & 0x1ff0000) == 0) {
                        v20 = *(uint32_u *)&g_147c2a7f0;
                        v21 = v19 == v20;
                        *(uint32_u *)&g_147c2a7f0 = v21 ? v19 + 1 : v20;
                        if (v19 == v20) {
                            *(uint8_t *)v18 = 1;
                            return a1;
                        }
                        v19 = v21 ? (uint64_t)v19 : (uint64_t)v20;
                    } else {
                        v22 = v19;
                        v23 = *(uint32_u *)&g_147c2a7f0;
                        v24 = v19 == v23;
                        *(uint32_u *)&g_147c2a7f0 = v24 ? v19 + 256 : v23;
                        if (v19 != v23) {
                            v19 = v24 ? v22 : (uint64_t)v23;
                            continue;
                        }
                        v25 = ((uint32_t)*(uint64_u *)&g_147c2a7f8 >> 7) & 0xffffff;
                        v26 = *(uint64_u *)&g_147c2a7f8;
                        v27 = v25;
                        while (v27 != 0) {
                            if (v26 < 4294967296) {
                                pause();
                                v26 = *(uint64_u *)&g_147c2a7f8;
                            } else {
                                v28 = *(uint64_u *)&g_147c2a7f8;
                                v29 = v26 == v28;
                                *(uint64_u *)&g_147c2a7f8 = v29 ? v26 + -4294967296 : v28;
                                v30 = v29 ? v26 : v28;
                                if (v26 == v30) goto L_b40;
                                v26 = v30;
                            }
                            v27 = v27 - 1;
                        }
                        v31 = *(uint64_u *)&g_147c2a7f8;
                        do {
                            local_40 = v31;
                            for (; v31 <= 4294967295; v31 = local_40) {
                                if ((uint8_t)sub_140006180(&g_147c2a7f8, 1, &local_40) != 0) goto L_b40;
                            }
                            v32 = *(uint64_u *)&g_147c2a7f8;
                            v33 = v31 == v32;
                            *(uint64_u *)&g_147c2a7f8 = v33 ? v31 + -4294967296 : v32;
                            v31 = v33 ? v31 : v32;
                        } while (local_40 != (uint64_t)v31);
                    L_b40:
                        v19 = v22;
                    }
                }
            }
        }
    }
    *(uint8_t *)a1 = 0;
    *(uint8_t *)(a1 + 1) = a2;
    return a1;
}

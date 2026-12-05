#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400f25f0.h"
#include "unsorted/140006180.h"

void sub_1400f25f0(struct s_1400f25f0_0 *a1)
{
    uint32_t v1, v10, v11, v12, v14, v15, v20, v26, v27, v28;
    void *v2, *v4, *v5, *v6;
    uint64_t v3, v7, v8, v19;
    struct s_1400f25f0_32 *v9;
    bool v13, v18, v21, v22, v25;
    int64_t v16, v17, v23, v24;
    uint64_t local_48;

    v1 = a1->f0x10_32;
    v2 = (void *)a1->f0x18_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) goto L_b41;
            v4 = v4 + 48;
        }
    }
    if ((uint32_t)v3 != v1) {
        for (;;) {
            v5 = v2 + (uint64_t)(uint32_t)v3 * 48;
            v6 = *(ptr_u *)(v5 + 8);
            if (*(uint8_t *)(v5 + 40) != 0) {
                if (v6 != NULL) {
                    v7 = 1;
                    VCALL(v6, 0)(v6, v7);
                }
            } else {
                v8 = 0;
                VCALL(v6, 0)(v6, v8);
            }
            v9 = *(ptr_u *)(v5 + 32);
            if (v9 != NULL) {
                v10 = v9->f0x0_32 - 1;
                v9->f0x0_32 = v10;
                if ((uint8_t)v10 == 0) {
                    if ((v10 & 0xff0000) == 0) {
                        if ((v10 & 0xff00) != 0) {
                            v11 = v9->f0x0_32;
                            for (;;) {
                                v12 = v9->f0x0_32;
                                v13 = v11 == v12;
                                v9->f0x0_32 = v13 ? v11 & 0xffff00ff : v12;
                                v14 = v13 ? (uint64_t)v11 : (uint64_t)v12;
                                if (v11 != v12) {
                                    v11 = v14;
                                } else {
                                    break;
                                }
                            }
                            v15 = (v14 >> 8) & 0xff;
                            if (v15 != 0) {
                                v16 = v9->f0x8_64;
                                local_48 = v16;
                                for (;;) {
                                    if (v16 < 0) {
                                        if ((uint8_t)sub_1400062d0((void *)v9 + 8, v15, &local_48) != 0) break;
                                        v16 = local_48;
                                    } else {
                                        v17 = v9->f0x8_64;
                                        v18 = v16 == v17;
                                        v9->f0x8_64 = v18 ? v16 + ((uint64_t)v15 << 32) : (uint64_t)v17;
                                        v16 = v18 ? v16 : v17;
                                        if (local_48 == (uint64_t)v16) break;
                                        local_48 = v16;
                                    }
                                }
                            }
                        }
                    } else {
                        v19 = v10;
                        for (;;) {
                            if (((uint32_t)v19 & 0xff0000) == 0) break;
                            v20 = v9->f0x0_32;
                            v21 = (uint32_t)v19 == v20;
                            v9->f0x0_32 = v21 ? (uint32_t)(v19 - 0x10000) : v20;
                            v22 = (uint32_t)v19 != v20;
                            if (v22) {
                                v19 = v21 ? (uint64_t)(uint32_t)v19 : (uint64_t)v20;
                            } else {
                                v23 = v9->f0x10_64;
                                for (;;) {
                                    local_48 = v23;
                                    for (;;) {
                                        if (v23 > -1) {
                                            v24 = v9->f0x10_64;
                                            v25 = v23 == v24;
                                            v9->f0x10_64 = v25 ? v23 + 4294967296 : v24;
                                            v23 = v25 ? v23 : v24;
                                            if (local_48 == (uint64_t)v23) goto break_b27;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0((void *)v9 + 16, 1, &local_48) != 0) goto break_b27;
                                        v23 = local_48;
                                    }
                                }
                            }
                        break_b27:
                            if (!v22) break;
                        }
                    }
                }
            }
            for (;;) {
                v26 = (uint32_t)v3 + 1;
                if (v26 >= v1) {
                    if (v26 == v1) {
                        v2 = (void *)a1->f0x18_64;
                        goto L_b41;
                    }
                    v3 = v26;
                } else {
                    if (*(uint32_u *)(v2 + (uint64_t)v26 * 48) != 0) break;
                    v3 = v26;
                }
            }
            v3 = v26;
        }
    }
L_b41:
    v27 = a1->f0x14_32;
    for (; v27 != 0; v2 = (uint64_t)v2 + 48) {
        if (*(uint32_u *)v2 != 0) {
            *(uint32_u *)v2 = 0;
            v28 = a1->f0x14_32 - 1;
            a1->f0x14_32 = v28;
            v27 = v28;
        }
    }
    *(uint128_u *)a1 = 0;
    return;
}

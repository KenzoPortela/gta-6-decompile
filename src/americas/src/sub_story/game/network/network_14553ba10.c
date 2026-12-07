#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14553ba10.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f7960.h"
#include "americas/src/sub_story/game/stats/stats_144fc2280.h"

void *sub_14553ba10(uint64_t a1, void *a2)
{
    uint64_t rax;
    void *v1, *v7, *v12, *v19;
    uint8_t v2, v5, v6, v9, v13, v14, v17, v20, v21, v23, v31;
    uint64_t v3, v4, v8, v15, v16, v18, v22, v27, v28, v29;
    uint32_t v10, v11, v24, v25, v26, v30;
    uint8_t local_168[32];
    uint8_t local_148[264];

    v1 = a2 != NULL ? a2 : (void *)&g_14678d1bb;
    v2 = *(uint8_t *)v1;
    v3 = (rax & 0xffffffffffffff00) | v2;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v4 = a1;
    } else {
        v5 = 0;
        v6 = 1;
        v4 = a1;
        do {
            if ((uint8_t)v3 == 47 || (v5 & 1) != 0) {
                v7 = v1 + (~v5 & 1);
                v8 = 0;
                for (;;) {
                    v1 = v7 + v8;
                    v9 = *(uint8_t *)v1;
                    if (v9 == 0 || v9 == 47 || v9 == 91 || v8 > 254) break;
                    *(uint8_t *)(local_168 + v8 + 32) = v9;
                    v8 = v8 + 1;
                }
                *(uint8_t *)(local_168 + v8 + 32) = 0;
                v3 = sub_144fc2280(local_148, 0);
                if ((v6 & 1) != 0) {
                    if (__builtin_expect(!!((uint32_t)v3 != 0xff387e65 && *(uint32_u *)v4 != (uint32_t)v3), 0)) {
                        v4 = 0;
                        break;
                    }
                } else {
                    v10 = *(uint32_u *)(v4 + 4);
                    if ((v10 >> 12) & 1) {
                        v4 = v4 + ((uint64_t)(v10 & 0x1f) << 2) + ((uint64_t)((v10 >> 5) & 0x3f) << 2) + 8;
                        while (*(uint32_u *)v4 != (uint32_t)v3) {
                            v11 = *(uint32_u *)(v4 + 4);
                            if (v11 <= 8191) {
                                v4 = 0;
                                break;
                            }
                            v4 = v4 + ((uint64_t)(v11 >> 13) << 2) + 8;
                        }
                    } else {
                        v4 = 0;
                    }
                }
                if (*(uint8_t *)v1 == 91) {
                    v12 = v1 + 2;
                    v13 = *(uint8_t *)v12;
                    v14 = v13;
                    if (v13 == 0) {
                        v15 = (uint64_t)local_148;
                    } else {
                        v16 = 0;
                        do {
                            if (((v16 < 255) & (v14 != 61)) != 1) break;
                            *(uint8_t *)(local_168 + v16 + 32) = v14;
                            v16 = v16 + 1;
                            v12 = v12 + 1;
                            v17 = *(uint8_t *)v12;
                            v14 = v17;
                        } while (v14 != 0);
                        v15 = (uint64_t)local_168 + v16 + 32;
                    }
                    *(uint8_t *)v15 = 0;
                    v18 = sub_144fc2280(local_148, 0);
                    v19 = v12 + 2;
                    v20 = *(uint8_t *)v19;
                    v21 = v20;
                    if (__builtin_expect(!!(v20 == 0), 0)) {
                        v3 = (uint64_t)local_148;
                    } else {
                        v22 = 0;
                        do {
                            if (v21 == 39 || v22 > 254) break;
                            *(uint8_t *)(local_168 + v22 + 32) = v21;
                            v22 = v22 + 1;
                            v19 = v19 + 1;
                            v23 = *(uint8_t *)v19;
                            v21 = v23;
                        } while (v21 != 0);
                        v3 = (uint64_t)local_168 + v22 + 32;
                    }
                    v1 = v19 + 2;
                    *(uint8_t *)v3 = 0;
                    if (v4 != 0) {
                        v24 = *(uint32_u *)a1;
                        do {
                            if (*(uint32_u *)v4 != v24) {
                                v25 = *(uint32_u *)(v4 + 4);
                            } else {
                                v26 = *(uint32_u *)(v4 + 4);
                                v27 = v4 + ((uint64_t)(v26 & 0x1f) << 2);
                                v28 = v27 + 12;
                                if (__builtin_expect(!!(*(uint32_u *)(v27 + 8) != (uint32_t)v18), 0)) {
                                    for (;;) {
                                        v29 = v28 + 4;
                                        v30 = *(uint32_u *)v28;
                                        if ((~((0x1010100 - v30) | v30) & 0x80808080) == 0) {
                                            v28 = v29;
                                            continue;
                                        }
                                        v28 = v28 + 8;
                                        if (*(uint32_u *)v29 == (uint32_t)v18) break;
                                    }
                                }
                                v3 = strcmp(v28, local_148);
                                if ((uint32_t)v3 == 0) goto continue_b21;
                                v25 = v26;
                            }
                            v3 = v25 >> 13;
                            v4 = v4 + (v3 << 2) + 8;
                        } while (v25 > 8191);
                        v4 = 0;
                    }
                }
            } else {
                if ((uint8_t)v3 == 46) {
                    if (*(uint8_t *)(v1 + 1) == 46) {
                        v3 = sub_1419f7960(a1);
                        v1 = v1 + 2;
                        v4 = v3;
                        goto continue_b21;
                    }
                } else {
                    if ((uint8_t)v3 == 64) {
                        __trap("bp");
                    }
                    v3 = (uint8_t)v3;
                }
                v5 = 1;
            }
        continue_b21:
            v31 = *(uint8_t *)v1;
            v3 = (v3 & 0xffffffffffffff00) | v31;
            v6 = 0;
        } while (v31 != 0 && v4 != 0);
    }
    return (void *)v4;
}

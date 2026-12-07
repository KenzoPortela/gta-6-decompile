#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bb7670.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d8db0.h"

void sub_145bb7670(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v6, v14, v22, v27, v28, v34, v35;
    void *v4, *v10, *v16, *v17, *v18, *v19, *v30, *v31, *v32, *v33, *v36, *v37, *v38;
    int64_t v7, v8, v9, v12, v13, v15, v21, v23, v24, v25, v26, v29;
    uint128_t v11, v20;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_160[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 9239) {
        local_180 = (uint64_t)a2;
        if ((int64_t)a3 >= 1) {
            v2 = local_180;
            do {
                sub_1425d8db0(local_160, a1, local_180);
                v3 = *(uint64_u *)local_160;
                v4 = *(ptr_u *)&local_160[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)(v3 - (uint64_t)a1) >= (int64_t)(v2 - (uint64_t)v4)) {
                    sub_145bb7670(v4, local_180, a3);
                    local_180 = v3;
                    v2 = v3;
                } else {
                    sub_145bb7670(a1, v3, a3);
                    v2 = local_180;
                    a1 = v4;
                }
                v1 = v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 9239) {
                    a2 = (void *)local_180;
                    goto L_b1;
                }
            } while (a3 != 0);
        }
        v5 = (v1 >> 3) * 0xaf8af8af8af8af8b;
        v6 = v5 - 1;
        local_168 = v6;
        v7 = v6 >> 1;
        local_170 = v6 * 280 + (uint64_t)a1;
        local_178 = v7 * 280 + (uint64_t)a1;
        v8 = v5 >> 1;
        for (;;) {
            v9 = v8 - 1;
            v10 = a1 + v9 * 280;
            memcpy(local_160, v10, 264);
            v11 = *(uint128_u *)(v10 + 264);
            if (v8 > v7) {
                v12 = v9;
            } else {
                v13 = v9;
                do {
                    v14 = v13 << 1;
                    v12 = v14 + 1;
                    if (*(uint64_u *)(a1 + v13 * 560 + 824) >= *(uint64_u *)(a1 + v12 * 280 + 264)) {
                        v12 = v14 + 2;
                    }
                    memcpy(a1 + v13 * 280, a1 + v12 * 280, 280);
                    v13 = v12;
                } while (v13 < v7);
            }
            if (((uint8_t)v5 & 1) == 0 && v12 == v7) {
                memcpy(local_178, local_170, 280);
                v12 = local_168;
            }
            if (v12 >= v8) {
                for (;;) {
                    v15 = (v12 - 1) >> 1;
                    v16 = a1 + v15 * 280;
                    if (*(uint64_u *)(v16 + 264) >= (uint64_t)v11) break;
                    memcpy(a1 + v12 * 280, v16, 280);
                    if (v15 < v8) {
                        v12 = v15;
                        goto continue_b31;
                    }
                    v12 = v15;
                }
            }
        continue_b31:
            v17 = a1 + v12 * 280;
            memcpy(v17, local_160, 264);
            *(uint128_u *)(v17 + 264) = v11;
            if (v8 > 1) {
                v8 = v9;
            } else {
                break;
            }
        }
        v18 = (void *)local_180;
        if ((int64_t)((uint64_t)v18 - (uint64_t)a1) < 281) {
            return;
        }
        do {
            v19 = v18 - 280;
            memcpy(local_160, v19, 264);
            v20 = *(uint128_u *)(v18 - 16);
            memcpy(v19, a1, 280);
            v21 = (uint64_t)v19 - (uint64_t)a1;
            v22 = (v21 >> 3) * -5797548137451573365;
            v23 = v22 - 1;
            v24 = v23 >> 1;
            if (v24 < 1) {
                v25 = 0;
            } else {
                v26 = 0;
                do {
                    v27 = v26 << 1;
                    v25 = v27 + 1;
                    if (*(uint64_u *)(a1 + v26 * 560 + 824) >= *(uint64_u *)(a1 + v25 * 280 + 264)) {
                        v25 = v27 + 2;
                    }
                    memcpy(a1 + v26 * 280, a1 + v25 * 280, 280);
                    v26 = v25;
                } while (v26 < v24);
            }
            if (((uint8_t)v22 & 1) == 0 && v25 == v24) {
                memcpy(a1 + v24 * 280, a1 + v23 * 280, 280);
                v25 = v23;
            }
            if (v25 < 1) goto continue_b51;
            for (;;) {
                v28 = v25 - 1;
                v29 = v28 >> 1;
                v30 = a1 + v29 * 280;
                if (*(uint64_u *)(v30 + 264) >= (uint64_t)v20) break;
                memcpy(a1 + v25 * 280, v30, 280);
                if (v28 <= 1) {
                    v25 = 0;
                    break;
                }
                v25 = v29;
            }
        continue_b51:
            v31 = a1 + v25 * 280;
            memcpy(v31, local_160, 264);
            *(uint128_u *)(v31 + 264) = v20;
            v18 = v19;
        } while (v21 > 280);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v32 = a1 + 280;
    if (v32 == a2) {
        return;
    }
    v33 = a1;
    do {
        memcpy(local_160, v32, 264);
        v34 = *(uint64_u *)(v33 + 544);
        v35 = *(uint64_u *)(v33 + 552);
        if (v34 >= *(uint64_u *)(a1 + 264)) {
            if (v34 >= *(uint64_u *)(v32 - 16)) {
                v36 = v32;
            } else {
                v37 = v32;
                for (;;) {
                    v36 = v37 - 280;
                    memcpy(v37, v36, 280);
                    if (v34 < *(uint64_u *)(v37 - 296)) {
                        v37 = v36;
                    } else {
                        break;
                    }
                }
            }
            memcpy(v36, local_160, 264);
        } else {
            sub_140301860(a1, v32, v33 + 560);
            memcpy(a1, local_160, 264);
            v36 = a1;
        }
        *(uint64_u *)(v36 + 264) = v34;
        *(uint64_u *)(v36 + 272) = v35;
        v38 = v32 + 280;
        v33 = v32;
        v32 = v38;
    } while (v32 != a2);
    return;
}

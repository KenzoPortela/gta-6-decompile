#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fdddf0.h"
#include "americas/src/sub_story/game/network/network_1417297d0.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/audio/audio_145744e50.h"

void sub_141fdddf0(struct s_141fdddf0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v7, v8, v10, v15, v16, v28, v30;
    struct s_141fdddf0_0 *v4, *v34, *v35, *v37, *v38;
    int64_t v6, v9, v13, v14, v17, v23, v24, v25, v26, v27, v29, v31;
    void *v11, *v18, *v19, *v20, *v21, *v32, *v33;
    uint32_t v12, v22, v36;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 512) {
        local_58 = (uint64_t)a2;
        if ((int64_t)a3 >= 1) {
            v2 = local_58;
            do {
                sub_142e021b0(local_50, a1, local_58);
                v3 = *(uint64_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if (__builtin_expect(!!(!((int64_t)(v3 - (uint64_t)a1) >= (int64_t)(v2 - (uint64_t)v4))), 0)) {
                    sub_141fdddf0(a1, v3, a3);
                    v2 = local_58;
                    a1 = v4;
                } else {
                    sub_141fdddf0(v4, local_58, a3);
                    local_58 = v3;
                    v2 = v3;
                }
                v1 = v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 512) {
                    a2 = (void *)local_58;
                    goto L_b1;
                }
            } while (a3 != 0);
        }
        v5 = (v1 >> 4) - 1;
        v7 = (v5 << 4) + (uint64_t)a1;
        v6 = v5 >> 1;
        v9 = v1 >> 5;
        v8 = (v6 << 4) + (uint64_t)a1;
        for (;;) {
            v10 = v9 - 1;
            v11 = (void *)a1 + (v10 << 4);
            v12 = *(uint32_u *)v11;
            *(uint32_u *)&local_50[8] = *(uint32_u *)(v11 + 12);
            *(uint64_u *)local_50 = *(uint64_u *)(v11 + 4);
            if (v9 > v6) {
                v13 = v10;
            } else {
                v14 = v10;
                do {
                    v15 = v14 << 1;
                    v16 = v15 + 2;
                    v13 = v15 + 1;
                    if (*(uint32_u *)((void *)a1 + (v16 << 4)) >= *(uint32_u *)((void *)a1 + (v13 << 4))) {
                        v13 = v16;
                    }
                    *(uint128_u *)((void *)a1 + (v14 << 4)) = *(uint128_u *)((void *)a1 + (v13 << 4));
                    v14 = v13;
                } while (v14 < v6);
            }
            if (((uint8_t)v1 & 0x10) == 0 && v13 == v6) {
                *(uint128_u *)v8 = *(uint128_u *)v7;
                v13 = v5;
            }
            if (__builtin_expect(!!(v13 >= v9), 0)) {
                for (;;) {
                    v17 = (v13 - 1) >> 1;
                    v18 = (void *)a1 + (v17 << 4);
                    if (*(uint32_u *)v18 >= v12) break;
                    *(uint128_u *)((void *)a1 + (v13 << 4)) = *(uint128_u *)v18;
                    if (v17 < v9) {
                        v13 = v17;
                        goto continue_b30;
                    }
                    v13 = v17;
                }
            }
        continue_b30:
            v19 = (void *)a1 + (v13 << 4);
            *(uint32_u *)v19 = v12;
            *(uint64_u *)(v19 + 4) = *(uint64_u *)local_50;
            *(uint32_u *)(v19 + 12) = *(uint32_u *)&local_50[8];
            if (v9 > 1) {
                v9 = v10;
            } else {
                break;
            }
        }
        v20 = (void *)local_58;
        if ((int64_t)((uint64_t)v20 - (uint64_t)a1) < 17) {
            return;
        }
        do {
            v21 = v20 - 16;
            v22 = *(uint32_u *)v21;
            *(uint32_u *)&local_50[8] = *(uint32_u *)(v20 - 4);
            *(uint64_u *)local_50 = *(uint64_u *)(v20 - 12);
            *(uint128_u *)v21 = *(uint128_u *)a1;
            v23 = (uint64_t)v21 - (uint64_t)a1;
            v24 = (v23 >> 4) - 1;
            v25 = v24 >> 1;
            if (v25 < 1) {
                v26 = 0;
            } else {
                v27 = 0;
                do {
                    v28 = v27 << 1;
                    v29 = v28 + 2;
                    v26 = v28 + 1;
                    if (*(uint32_u *)((void *)a1 + (v29 << 4)) >= *(uint32_u *)((void *)a1 + (v26 << 4))) {
                        v26 = v29;
                    }
                    *(uint128_u *)((void *)a1 + (v27 << 4)) = *(uint128_u *)((void *)a1 + (v26 << 4));
                    v27 = v26;
                } while (v27 < v25);
            }
            if (((uint8_t)v23 & 0x10) == 0 && v26 == v25) {
                *(uint128_u *)((void *)a1 + (v25 << 4)) = *(uint128_u *)((void *)a1 + (v24 << 4));
                v26 = v24;
            }
            if (v26 < 1) goto continue_b48;
            for (;;) {
                v30 = v26 - 1;
                v31 = v30 >> 1;
                v32 = (void *)a1 + (v31 << 4);
                if (*(uint32_u *)v32 >= v22) break;
                *(uint128_u *)((void *)a1 + (v26 << 4)) = *(uint128_u *)v32;
                if (__builtin_expect(!!(v30 <= 1), 1)) {
                    v26 = 0;
                    break;
                }
                v26 = v31;
            }
        continue_b48:
            v33 = (void *)a1 + (v26 << 4);
            *(uint32_u *)v33 = v22;
            *(uint64_u *)(v33 + 4) = *(uint64_u *)local_50;
            *(uint32_u *)(v33 + 12) = *(uint32_u *)&local_50[8];
            v20 = v21;
        } while (v23 > 16);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_32 == a2) {
        return;
    }
    v34 = a1;
    v35 = (void *)a1 + 16;
    for (;;) {
        v36 = v34->f0x10_32;
        *(uint32_u *)&local_50[8] = v35->f0xc_32;
        *(uint64_u *)local_50 = v35->f0x4_64;
        if (v36 < a1->f0x0_32) {
            sub_145744e50(a1, v35, (void *)v34 + 32);
            v37 = a1;
        } else {
            if (v36 >= *(uint32_u *)((void *)v35 - 16)) {
                v37 = v35;
                goto continue_b6;
            }
            v38 = v35;
            for (;;) {
                v37 = (void *)v38 - 16;
                *(uint128_u *)v38 = *(uint128_u *)v37;
                if (v36 >= *(uint32_u *)((void *)v38 - 32)) break;
                v38 = v37;
            }
        }
    continue_b6:
        v37->f0x0_32 = v36;
        v37->f0x4_64 = *(uint64_u *)local_50;
        v37->f0xc_32 = *(uint32_u *)&local_50[8];
        if ((void *)&v35->f0x10_32 != a2) {
            v34 = v35;
            v35 = (void *)v35 + 16;
        } else {
            break;
        }
    }
    return;
}

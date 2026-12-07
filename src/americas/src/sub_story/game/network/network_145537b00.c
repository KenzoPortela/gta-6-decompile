#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145537b00.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a79b30.h"

void sub_145537b00(struct s_145537b00_0 *a1, struct s_145537b00_1 *a2)
{
    struct s_145537b00_32 *v1;
    struct s_145537b00_33 *v2;
    uint64_t v3, v10, v11, v14, v15, v23, v24, v30, v32, v34;
    int32_t v4, v5, v21;
    int32_t v6, v9, v19, v20;
    struct s_145537b00_34 *v7, *v22;
    struct s_145537b00_35 *v8;
    void *v12, *v16, *v17, *v18, *v25, *v26, *v29, *v31, *v33;
    uint8_t v13, v27;
    int16_t v28;

    v1 = (struct s_145537b00_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145537b00_33 *)a2->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x28_64;
    if (v3 == 0 || v3 != a2->f0x28_64) {
        v5 = v2->f0x30_32;
        v4 = v1->f0x30_32;
        if (((v5 < 1) | (v4 < 1)) != 0) {
            return;
        }
        v6 = 0;
        v7 = (struct s_145537b00_34 *)v1->f0x0_64;
        v8 = (struct s_145537b00_35 *)v2->f0x0_64;
        v9 = 0;
        do {
            if ((int32_t)v6 >= v5) goto continue_b31;
            v10 = v7->f0x0_64;
            for (;;) {
                v11 = v8->f0x0_64;
                if (__builtin_expect(!!(v11 == v10), 1)) {
                    v12 = (void *)a2->f0x0_64;
                    if (*(uint32_u *)(v12 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a2->f0x8_64 + (uint64_t)v6 * 12 + 10) << 2)) != -1) {
                        v13 = v7->f0x8_8;
                        if (v13 <= 4) {
                            v14 = v8->f0xa_16;
                            v15 = v7->f0xa_16;
                            switch ((uint64_t)v13) {
                            case 0: case 1: case 2:
                                v16 = (void *)a1->f0x0_64;
                                if (__builtin_expect(!!(*(uint32_u *)(v16 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1->f0x8_64 + (uint64_t)(uint16_t)v9 * 12 + 10) << 2)) == -1), 1)) {
                                    *(uint128_t *)(v16 + (v15 << 2)) = *(uint128_t *)(v12 + (v14 << 2));
                                }
                                break;
                            case 3:
                                v17 = (void *)a1->f0x0_64;
                                if (*(uint32_u *)(v17 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1->f0x8_64 + (uint64_t)(uint16_t)v9 * 12 + 10) << 2)) == -1) {
                                    *(uint64_u *)(v17 + (v15 << 2)) = *(uint64_u *)(v12 + (v14 << 2));
                                }
                                break;
                            case 4:
                                v18 = (void *)a1->f0x0_64;
                                if (*(uint32_u *)(v18 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1->f0x8_64 + (uint64_t)(uint16_t)v9 * 12 + 10) << 2)) == -1) {
                                    *(uint32_u *)(v18 + (v15 << 2)) = *(uint32_u *)(v12 + (v14 << 2));
                                }
                                break;
                            default:
                                __unreachable();
                            }
                        }
                    }
                    v6 = v6 + 1;
                    v8 = (void *)v8 + 12;
                    break;
                }
                if (v11 > v10) break;
                v19 = v6 + 1;
                v8 = (void *)v8 + 12;
                if ((uint32_t)v5 == v19) {
                    v6 = v5;
                    break;
                }
                v6 = v19;
            }
        continue_b31:
            v20 = v9 + 1;
            v7 = (void *)v7 + 12;
            v9 = v20;
        } while (v9 != (uint32_t)v4);
    } else {
        v21 = v1->f0x30_32;
        if (v21 < 1) {
            return;
        }
        v22 = (struct s_145537b00_34 *)v1->f0x0_64;
        v23 = 10;
        v24 = 0;
        do {
            v25 = (void *)a2->f0x0_64;
            if (*(uint32_u *)(v25 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a2->f0x8_64 + v23) << 2)) == -1) goto continue_b7;
            v26 = (void *)v22 + v23;
            v27 = *(uint8_t *)(v26 - 2);
            if (v27 > 4) goto continue_b7;
            v28 = *(uint16_u *)v26;
            switch ((uint64_t)v27) {
            case 0: case 1: case 2:
                v29 = (void *)a1->f0x0_64;
                if (*(uint32_u *)(v29 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1->f0x8_64 + (uint64_t)(uint16_t)v24 * 12 + 10) << 2)) == -1) {
                    v30 = (uint64_t)v28 << 2;
                    *(uint128_t *)(v29 + v30) = *(uint128_t *)(v25 + v30);
                }
                break;
            case 3:
                v31 = (void *)a1->f0x0_64;
                if (*(uint32_u *)(v31 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1->f0x8_64 + (uint64_t)(uint16_t)v24 * 12 + 10) << 2)) == -1) {
                    v32 = (uint64_t)v28 << 2;
                    *(uint64_u *)(v31 + v32) = *(uint64_u *)(v25 + v32);
                }
                break;
            case 4:
                v33 = (void *)a1->f0x0_64;
                if (*(uint32_u *)(v33 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1->f0x8_64 + (uint64_t)(uint16_t)v24 * 12 + 10) << 2)) == -1) {
                    v34 = (uint32_t)v28 << 2;
                    *(uint32_u *)(v33 + v34) = *(uint32_u *)(v25 + v34);
                }
                break;
            default:
                __unreachable();
            }
        continue_b7:
            v24 = v24 + 1;
            v23 = v23 + 12;
        } while ((uint64_t)v21 != v24);
    }
    return;
}

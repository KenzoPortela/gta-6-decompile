#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a79b30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/streaming/streaming_141477250.h"

uint64_t sub_144a79b30(void *a1, struct s_144a79b30_1 *a2, void *a3, uint64_t a4)
{
    struct s_144a79b30_32 *v1;
    struct s_144a79b30_33 *v2;
    struct s_144a79b30_34 *v3;
    uint64_t v4, v13, v15, v21, v22, v28, v29, v30;
    int32_t v5, v6, v19;
    uint32_t v7, v10, v11, v12, v17, v18;
    struct s_144a79b30_35 *v8, *v20;
    struct s_144a79b30_36 *v9;
    uint8_t v14, v24;
    void *v16, *v23, *v26, *v27;
    uint16_t v25;
    uint32_t local_58;
    uint8_t local_54[20];

    v1 = *(ptr_u *)a1;
    *(uint64_u *)&local_54[12] = a4;
    *(ptr_u *)&local_54[4] = a1;
    v2 = (struct s_144a79b30_33 *)v1->f0x8_64;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144a79b30_34 *)a2->f0x8_64;
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = v1->f0x28_64;
    if (v4 == 0 || v4 != a2->f0x28_64) {
        v5 = v3->f0x30_32;
        if (v5 < 1) {
            return (uint64_t)v2;
        }
        v6 = v2->f0x30_32;
        if (v6 < 1) {
            return (uint64_t)v2;
        }
        v7 = 0;
        v8 = (struct s_144a79b30_35 *)v2->f0x0_64;
        v9 = (struct s_144a79b30_36 *)v3->f0x0_64;
        v10 = 0;
        do {
            *(uint32_u *)local_54 = 0x3f800000;
            if ((int32_t)v7 >= v5) goto continue_b32;
            v11 = v8->f0x4_32;
            v12 = v8->f0x0_32;
            v2 = (struct s_144a79b30_33 *)(((uint64_t)v11 << 32) | v12);
            for (;;) {
                v13 = v9->f0x0_64;
                if (v13 == (uint64_t)v2) {
                    v2 = (struct s_144a79b30_33 *)a2->f0x0_64;
                    if (*(uint32_u *)((void *)v2 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a2->f0x8_64 + (uint64_t)v7 * 12 + 10) << 2)) != -1) {
                        v2 = (struct s_144a79b30_33 *)VCALL(a3, 5)(a3, v11, v12, *(uint64_u *)&local_54[12], local_54);
                        if ((uint8_t)(uint64_t)v2 != 0) {
                            v14 = v8->f0x8_8;
                            if (v14 <= 4) {
                                v15 = v9->f0xa_16;
                                v2 = (struct s_144a79b30_33 *)(uint64_t)v8->f0xa_16;
                                v16 = *(ptr_u *)*(uint64_u *)&local_54[4];
                                switch ((uint64_t)v14) {
                                case 0: case 1: case 2:
                                    *(uint128_t *)(*(uint64_u *)v16 + ((uint64_t)v2 << 2)) = *(uint128_t *)(a2->f0x0_64 + (v15 << 2));
                                    break;
                                case 3:
                                    *(uint64_u *)(*(uint64_u *)v16 + ((uint64_t)v2 << 2)) = *(uint64_u *)(a2->f0x0_64 + (v15 << 2));
                                    break;
                                case 4:
                                    *(uint32_u *)(*(uint64_u *)v16 + ((uint64_t)v2 << 2)) = *(uint32_u *)(a2->f0x0_64 + (v15 << 2));
                                    break;
                                default:
                                    __unreachable();
                                }
                            }
                        }
                    }
                    v7 = v7 + 1;
                    v9 = (void *)v9 + 12;
                    break;
                }
                if (v13 > (uint64_t)v2) break;
                v17 = v7 + 1;
                v9 = (void *)v9 + 12;
                if ((uint32_t)v5 == v17) {
                    v7 = v5;
                    break;
                }
                v7 = v17;
            }
        continue_b32:
            v18 = v10 + 1;
            v8 = (void *)v8 + 12;
            v10 = v18;
        } while (v10 != (uint32_t)v6);
    } else {
        v19 = v2->f0x30_32;
        if (v19 < 1) {
            return (uint64_t)v2;
        }
        v20 = (struct s_144a79b30_35 *)v2->f0x0_64;
        v21 = ((int64_t)v19 << 2) + ((int64_t)v19 << 3);
        v22 = 0;
        do {
            local_58 = 0x3f800000;
            v2 = (struct s_144a79b30_33 *)a2->f0x0_64;
            if (*(uint32_u *)((void *)v2 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a2->f0x8_64 + v22 + 10) << 2)) == -1) goto continue_b12;
            v23 = (void *)v20 + v22;
            v2 = (struct s_144a79b30_33 *)VCALL(a3, 5)(a3, *(uint32_u *)(v23 + 4), *(uint32_u *)v23, *(uint64_u *)&local_54[12], &local_58);
            if ((uint8_t)(uint64_t)v2 == 0) goto continue_b12;
            v24 = *(uint8_t *)(v23 + 8);
            if (v24 > 4) goto continue_b12;
            v25 = *(uint16_u *)(v23 + 10);
            v26 = *(ptr_u *)*(uint64_u *)&local_54[4];
            switch ((uint64_t)v24) {
            case 0: case 1:
                v27 = (void *)a2->f0x0_64;
                v28 = (uint64_t)v25 << 2;
                break;
            case 2:
                v27 = (void *)a2->f0x0_64;
                v28 = (uint32_t)v25 << 2;
                break;
            case 3:
                v29 = (uint64_t)v25 << 2;
                v2 = *(ptr_u *)v26;
                *(uint64_u *)((void *)v2 + v29) = *(uint64_u *)(a2->f0x0_64 + v29);
                goto continue_b12;
            case 4:
                v30 = (uint64_t)v25 << 2;
                v2 = *(ptr_u *)v26;
                *(uint32_u *)((void *)v2 + v30) = *(uint32_u *)(a2->f0x0_64 + v30);
                goto continue_b12;
            default:
                __unreachable();
            }
            v2 = *(ptr_u *)v26;
            *(uint128_t *)((void *)v2 + v28) = *(uint128_t *)(v27 + v28);
        continue_b12:
            v22 = v22 + 12;
        } while (v21 != v22);
    }
    return (uint64_t)v2;
}

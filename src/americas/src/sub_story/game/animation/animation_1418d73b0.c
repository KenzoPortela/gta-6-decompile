#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d73b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140080c20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_144822e20.h"

void sub_1418d73b0(struct s_1418d73b0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_1418d73b0_32 *v1;
    uint32_t v2, v4, v12, v15, v17, v34, v38;
    void *v3, *v26, *v32;
    uint64_t v5, v6, v7, v14, v19, v20, v21, v25, v33, v40;
    struct s_1418d73b0_33 *v8;
    int32_t v9, v36;
    struct s_1418d73b0_34 *v10;
    uint8_t v11;
    struct s_1418d73b0_35 *v13;
    struct s_1418d73b0_36 *v16;
    uint128_t v18, v23, v29, v31;
    v256_t v22, v24, v27, v28, v30;
    struct s_1418d73b0_37 *v35;
    struct s_1418d73b0_38 *v37;
    struct s_1418d73b0_39 *v39;

    v1 = (struct s_1418d73b0_32 *)a1->f0x18_64;
    v2 = a1->f0x94_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x98_64;
        v4 = v1->f0x88_32;
        v5 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v6 = *(uint64_u *)(v3 + 8);
            v7 = sub_1448309c0(v6);
            if (v4 != 0) {
                v8 = *(ptr_u *)(v1->f0x80_64 + ((uint64_t)((uint32_t)v7 % v4) << 3));
                for (;;) {
                    if (v8 == NULL) break;
                    if (v8->f0x0_32 != (uint32_t)v7) goto continue_1418d7425;
                    v9 = v8->f0x4_32;
                    if (v9 < 0) break;
                    v10 = *(ptr_u *)(v1->f0x70_64 + ((int64_t)v9 << 4));
                    if (v10 == NULL) break;
                    v11 = v10->f0x6c_8;
                    if (__builtin_expect(!!(v6 >> 32 == 0), 1)) {
                        if (((uint32_t)v11 & 3) != 2) {
                            if ((v11 & 1) != 0) break;
                        } else {
                            v6 = v6 | ((uint64_t)v10->f0x68_32 << 32);
                        }
                    } else {
                        v6 = (v11 & 2) == 0 ? (uint64_t)(uint32_t)v6 : v6;
                    }
                    v12 = v10->f0x50_32;
                    if (v12 == 0) break;
                    v13 = *(ptr_u *)(v10->f0x48_64 + ((v6 % v12) << 3));
                    for (;;) {
                        if (v13 == NULL) {
                            v14 = 0;
                            goto continue_b20;
                        }
                        if (v6 == v13->f0x0_64) {
                            v14 = v13->f0x8_64;
                            goto continue_b20;
                        }
                        v13 = (struct s_1418d73b0_35 *)v13->f0x10_64;
                    }
                continue_1418d7425:
                    v8 = (struct s_1418d73b0_33 *)v8->f0x8_64;
                }
            }
            v14 = 0;
        continue_b20:
            *(uint64_u *)v3 = v14;
            v3 = v3 + 16;
        } while ((uint64_t)v3 != v5);
    }
    v15 = a1->f0x154_32;
    if (v15 == 0) {
        return;
    }
    v16 = (struct s_1418d73b0_36 *)a1->f0x158_64;
    v17 = v1->f0xb8_32;
    if (v17 == 0) {
        v18 = v_eq32x4(a4, a4);
        v19 = (uint64_t)v15 + 0xfffffffffffffff;
        v20 = v19 & 0xfffffffffffffff;
        v21 = v20 - ((uint32_t)v19 & 3) + 4;
        v22 = v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0);
        v23 = trunc128_256(v22) | u128(0x8000000000000000, 0x8000000000000000);
        v24 = or256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v25 = 0;
        v26 = (void *)v16 + 48;
        for (;;) {
            v27 = v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v27) ^ u128(0x8000000000000000, 0x8000000000000000), v23) & 1) != 0) {
                *(uint64_u *)(v26 - 48) = 0;
            }
            v28 = or256(v27, v256(0x3, 0x2, 0x1, 0x0));
            v29 = v_sgt64x2(trunc128_256(v28) ^ u128(0x8000000000000000, 0x8000000000000000), v23);
            if (((uint8_t)((v_shuffle32x4(v29, v29, 2, 2, 2, 2) ^ v18) >> 32) & 1) != 0) {
                *(uint64_u *)(v26 - 32) = 0;
            }
            v30 = v_sgt64x4(xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24);
            v31 = extract64_256(v30, 128);
            if (((uint8_t)((v_shuffle64x2(v31, v31, 0, 0) ^ v18) >> 64) & 1) != 0) {
                *(uint64_u *)(v26 - 16) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v30, 128), extract128_256(v30, 128), 2, 2, 2, 2) ^ v18) >> 96) & 1) != 0) {
                *(uint64_u *)v26 = 0;
            }
            v25 = v25 + 4;
            if (v21 == v25) {
                return;
            }
            v26 = v26 + 64;
        }
    }
    v32 = (void *)v1->f0xb0_64;
    v33 = ((uint64_t)v15 << 4) + (uint64_t)v16;
    do {
        v34 = v16->f0x8_32;
        v35 = *(ptr_u *)(v32 + ((uint64_t)(v34 % v17) << 3));
        for (;;) {
            if (v35 != NULL) {
                if (v35->f0x0_32 != v34) goto continue_1418d750c;
                v36 = v35->f0x4_32;
                if (v36 >= 0) {
                    v37 = *(ptr_u *)(v1->f0xa0_64 + ((int64_t)v36 << 4));
                    if (v37 != NULL) {
                        v38 = v37->f0x50_32;
                        if (v38 != 0) {
                            v39 = *(ptr_u *)(v37->f0x48_64 + ((uint64_t)(v34 % v38) << 3));
                            if (v39 != NULL) {
                                while (v39->f0x0_32 != v34) {
                                    v39 = (struct s_1418d73b0_39 *)v39->f0x10_64;
                                    if (v39 == NULL) {
                                        v40 = 0;
                                        goto break_b38;
                                    }
                                }
                                v40 = v39->f0x8_64;
                                break;
                            }
                        }
                    }
                }
            }
            v40 = 0;
            break;
        continue_1418d750c:
            v35 = (struct s_1418d73b0_37 *)v35->f0x8_64;
        }
    break_b38:
        v16->f0x0_64 = v40;
        v16 = (void *)v16 + 16;
    } while ((uint64_t)v16 != v33);
    return;
}

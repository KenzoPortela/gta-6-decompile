#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145556cd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410660a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5ec0.h"

void sub_145556cd0(struct s_145556cd0_0 *a1, struct s_145556cd0_1 *a2)
{
    uint128_t xmm7;
    uint64_t r10;
    uint128_t v1, v27, v33, v35;
    uint32_t v2, v4, v6, v7, v17, v20, v21, v40, v46, v48, v49;
    uint64_t v3, v5, v9, v10, v12, v13, v14, v19, v24, v29, v36, v38, v41, v47;
    struct s_145556cd0_32 *v8, *v15, *v22, *v37, *v39, *v45;
    void *v11, *v18, *v30, *v43, *v44, *v50;
    bool v16, v52;
    v256_t v23, v25, v26, v28, v31, v32, v34;
    struct s_145556cd0_33 *v42;
    int32_t v51, v53;
    uint64_t local_a8;
    uint32_t local_a0;
    uint8_t local_9c[52];

    if (a2->f0x10_16 == 0) {
        return;
    }
    v1 = v_eq32x4(xmm7, xmm7);
    *(v256_u *)&local_9c[20] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v2 = 0;
    do {
        v3 = a2->f0x8_64 + ((uint64_t)v2 << 4);
        v4 = *(uint32_u *)(v3 + 8);
        if (v4 == 0) goto continue_b49;
        v5 = *(uint64_u *)v3;
        if (v5 == 0) goto continue_b49;
        v6 = a1->f0x0_32;
        if (v6 != 0) {
            v7 = v6 - 1;
            v8 = (struct s_145556cd0_32 *)a1->f0x8_64;
            v9 = v7 & (uint32_t)v5;
            v10 = *(uint64_u *)((void *)v8 + (v9 << 5));
            r10 = (r10 & 0xffffffffffffff00) | (uint8_t)(v10 != 0);
            if (v10 != 0 && v10 != v5) {
                v11 = (void *)v8 + 32;
                do {
                    v9 = (uint32_t)(((v9 << 5) + (uint64_t)v11 - (uint64_t)v8) >> 5) & v7;
                    v12 = v9 << 5;
                    v13 = *(uint64_u *)((void *)v8 + v12);
                    r10 = (v12 & 0xffffffffffffff00) | (uint8_t)(v13 != 0);
                } while (v13 != 0 && v13 != v5);
            }
            if ((uint8_t)r10 != 0) goto continue_b49;
        }
        *(uint64_u *)local_9c = 0xfffffff;
        *(uint64_u *)&local_9c[12] = 0;
        local_a8 = (uint64_t)a2;
        local_a0 = v4;
        v14 = v6;
        for (;;) {
            v15 = (struct s_145556cd0_32 *)a1->f0x8_64;
            v16 = (uint32_t)v14 == 0;
            if (!v16) {
                v17 = v14 - 1;
                v18 = (void *)v15 + ((uint64_t)(v17 & (uint32_t)v5) << 5);
                v19 = *(uint64_u *)v18;
                if (v19 == v5) {
                    sub_144fefc30(local_9c);
                    a2 = (struct s_145556cd0_1 *)local_a8;
                    r10 = __clobbered_r10;
                    goto continue_b49;
                }
                while (v19 != 0) {
                    v18 = (void *)v15 + ((uint64_t)((uint32_t)(((uint64_t)v18 - (uint64_t)v15 + 32) >> 5) & v17) << 5);
                    v19 = *(uint64_u *)v18;
                    if (v19 == v5) {
                        sub_144fefc30(local_9c);
                        a2 = (struct s_145556cd0_1 *)local_a8;
                        r10 = __clobbered_r10;
                        goto continue_b49;
                    }
                }
                if (a1->f0x4_32 != (uint32_t)v14 * 75 / 100) break;
            }
            v20 = v14 << 1;
            v21 = v20 < 33 ? 32 : v20;
            v22 = (struct s_145556cd0_32 *)sub_144d9c140(8, (uint64_t)v21 << 5);
            v23 = *(v256_u *)&local_9c[20];
            a1->f0x8_64 = (uint64_t)v22;
            a1->f0x0_32 = v21;
            v24 = ((uint64_t)v21 + 3) & 0xfffffffffffffffc;
            v25 = zext256_64((uint64_t)v21 - 1);
            v26 = v_shuffle64x4(v25, v25, 0, 0, 0, 0);
            v27 = trunc128_256(v26) ^ u128(0x8000000000000000, 0x8000000000000000);
            v28 = xor256(v26, v23);
            v29 = 0;
            v30 = (void *)v22 + 96;
            do {
                v31 = v_shuffle64x4(zext256_64(v29), zext256_64(v29), 0, 0, 0, 0);
                if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v31) ^ u128(0x8000000000000000, 0x8000000000000000), v27) & 1) != 0) {
                    *(uint64_u *)(v30 - 96) = 0;
                }
                v32 = or256(v31, v256(0x3, 0x2, 0x1, 0x0));
                v33 = v_sgt64x2(trunc128_256(v32) ^ u128(0x8000000000000000, 0x8000000000000000), v27);
                if (((uint8_t)((v_shuffle32x4(v33, v33, 2, 2, 2, 2) ^ v1) >> 32) & 1) != 0) {
                    *(uint64_u *)(v30 - 64) = 0;
                }
                v34 = v_sgt64x4(xor256(v32, v23), v28);
                v35 = extract64_256(v34, 128);
                if (((uint8_t)((v_shuffle64x2(v35, v35, 0, 0) ^ v1) >> 64) & 1) != 0) {
                    *(uint64_u *)(v30 - 32) = 0;
                }
                if (((uint8_t)((v_shuffle32x4(extract128_256(v34, 128), extract128_256(v34, 128), 2, 2, 2, 2) ^ v1) >> 96) & 1) != 0) {
                    *(uint64_u *)v30 = 0;
                }
                v29 = v29 + 4;
                v30 = v30 + 128;
            } while (v24 != v29);
            if (!v16) {
                v36 = ((uint64_t)(uint32_t)v14 << 5) + (uint64_t)v15;
                v37 = v15;
                do {
                    v38 = v37->f0x0_64;
                    if (v38 == 0) goto continue_b37;
                    v39 = (struct s_145556cd0_32 *)a1->f0x8_64;
                    v40 = a1->f0x0_32 - 1;
                    v41 = (uint32_t)v38 & v40;
                    v42 = (void *)v39 + (v41 << 5);
                    if (v42->f0x0_64 != 0) {
                        v43 = (void *)v39 + 32;
                        do {
                            v41 = (uint32_t)(((v41 << 5) + (uint64_t)v43 - (uint64_t)v39) >> 5) & v40;
                            v42 = (void *)v39 + (v41 << 5);
                        } while (v42->f0x0_64 != 0);
                    }
                    v42->f0x0_64 = v38;
                    v44 = (void *)v37 + 12;
                    v42->f0x8_32 = v37->f0x8_32;
                    sub_1451fb610((void *)v42 + 12, v44);
                    *(uint128_u *)((void *)v42 + 16) = *(uint128_u *)((void *)v37 + 16);
                    sub_144fefc30(v44);
                    v37->f0x0_64 = 0;
                continue_b37:
                    v37 = (void *)v37 + 32;
                } while ((uint64_t)v37 != v36);
            }
            if (v15 != NULL) {
                sub_144d9c130(v15);
            }
            v14 = a1->f0x0_32;
        }
        *(uint64_u *)v18 = v5;
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v45 = (struct s_145556cd0_32 *)a1->f0x8_64;
        v46 = a1->f0x0_32;
        v47 = (uint64_t)v18 - (uint64_t)v45;
        v48 = v47 >> 5;
        if (v46 != (uint32_t)(v47 >> 5)) {
            for (;;) {
                if (*(uint64_u *)((void *)v45 + ((uint64_t)v48 << 5)) != 0) break;
                v49 = v48 + 1;
                if (v46 == v49) {
                    v48 = v46;
                    break;
                }
                v48 = v49;
            }
        }
        v50 = (void *)v45 + ((uint64_t)v48 << 5);
        *(uint32_u *)(v50 + 8) = local_a0;
        sub_1454b5ec0(v50 + 12, local_9c);
        *(uint128_u *)(v50 + 16) = *(uint128_u *)&local_9c[4];
        sub_144fefc30(local_9c);
        a2 = (struct s_145556cd0_1 *)local_a8;
        r10 = __clobbered_r10;
    continue_b49:
        v51 = v2 + 1;
        v52 = v51 >= a2->f0x10_16;
        v53 = v52 ? 0 : v51;
        a2 = v52 ? NULL : a2;
        v2 = v53;
    } while (((a2 != NULL) | (v2 != 0)) != 0);
    return;
}

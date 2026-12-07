#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14437a640.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_141c77200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

struct s_14437a640_0 *sub_14437a640(struct s_14437a640_0 *a1, struct s_14437a640_1 *a2)
{
    uint32_t v1, v2, v14, v15, v18, v33, v37;
    struct s_14437a640_32 *v3, *v4, *v5, *v6, *v13, *v16, *v19, *v35;
    uint64_t v7, v8, v9, v10, v11, v12, v20, v22, v27, v34, v36, v38, v39;
    void *v17, *v41;
    uint128_t v21, v25, v30, v32;
    v256_t v23, v24, v26, v28, v29, v31;
    struct s_145953f70_0 *v40;

    if ((void *)a2 == a1) {
        return a1;
    }
    sub_1459537f0(a1);
    sub_145953860(a1);
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if (((v2 == 16) & (v1 != 0)) != 1) {
        a1->f0x0_32 = v2;
        v3 = (void *)a1 + 16;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        v4 = (struct s_14437a640_32 *)a1->f0x8_64;
        if (((v4 == NULL) | (v3 == v4)) == 0) {
            sub_144d9c130(v4);
        }
        a1->f0x8_64 = (uint64_t)v3;
        v5 = (void *)a2 + 16;
        v6 = (struct s_14437a640_32 *)a2->f0x8_64;
        if (v5 != v6) {
            a1->f0x8_64 = (uint64_t)v6;
            a2->f0x8_64 = (uint64_t)v5;
        }
        a2->f0x0_32 = 16;
    } else {
        v7 = mulhi_u64((uint64_t)v1 * 100 + 74, 0x369d0369d0369d1) - 1;
        v8 = (v7 >> 1) | v7;
        v9 = (v8 >> 2) | v8;
        v10 = (v9 >> 4) | v9;
        v11 = (v10 >> 8) | v10;
        v12 = (v11 >> 16) | v11;
        v13 = (struct s_14437a640_32 *)a1->f0x8_64;
        v14 = a1->f0x0_32;
        v15 = ((uint32_t)(v12 >> 32) | (uint32_t)v12) + 1;
        if (v14 >= v15) {
            if (v14 == 0) {
                v16 = (struct s_14437a640_32 *)a2->f0x8_64;
                v17 = (void *)v16 + 0x8200;
                goto L_b28;
            }
            v18 = v14;
        } else {
            v19 = (void *)a1 + 16;
            if (((v13 == NULL) | (v19 == v13)) == 0) {
                sub_144d9c130(v13);
            }
            a1->f0x8_64 = (uint64_t)v19;
            a1->f0x0_32 = 16;
            if (v15 < 17) {
                v13 = v19;
            } else {
                v13 = (struct s_14437a640_32 *)sub_144d9c140(8, (uint64_t)v15 * 2080);
                a1->f0x8_64 = (uint64_t)v13;
                if (v13 == NULL) {
                    a1->f0x8_64 = (uint64_t)v19;
                    v13 = v19;
                }
            }
            a1->f0x0_32 = v15;
            v18 = v15;
        }
        v20 = v18;
        v21 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v22 = (v20 + 3) & 0xfffffffffffffffc;
        v23 = zext256_64(v20 - 1);
        v24 = v_shuffle64x4(v23, v23, 0, 0, 0, 0);
        v25 = trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000);
        v26 = xor256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v27 = 0;
        do {
            v28 = v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v28) ^ u128(0x8000000000000000, 0x8000000000000000), v25) & 1) != 0) {
                v13->f0x0_64 = 0;
            }
            v29 = or256(v28, v256(0x3, 0x2, 0x1, 0x0));
            v30 = v_sgt64x2(trunc128_256(v29) ^ u128(0x8000000000000000, 0x8000000000000000), v25);
            if (((uint8_t)((v_shuffle32x4(v30, v30, 2, 2, 2, 2) ^ v21) >> 32) & 1) != 0) {
                v13->f0x820_64 = 0;
            }
            v31 = v_sgt64x4(xor256(v29, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26);
            v32 = extract64_256(v31, 128);
            if (((uint8_t)((v_shuffle64x2(v32, v32, 0, 0) ^ v21) >> 64) & 1) != 0) {
                v13->f0x1040_64 = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v31, 128), extract128_256(v31, 128), 2, 2, 2, 2) ^ v21) >> 96) & 1) != 0) {
                v13->f0x1860_64 = 0;
            }
            v27 = v27 + 4;
            v13 = (void *)v13 + 8320;
        } while (v22 != v27);
        v33 = a2->f0x0_32;
        if (v33 != 0) {
            v16 = (struct s_14437a640_32 *)a2->f0x8_64;
            v17 = (void *)v16 + (uint64_t)v33 * 2080;
        L_b28:
            for (;;) {
                v34 = v16->f0x0_64;
                if (v34 == 0) goto continue_b30;
                v35 = (struct s_14437a640_32 *)a1->f0x8_64;
                v36 = ((v34 >> 33) ^ v34) * 0xff51afd7ed558ccd;
                v37 = a1->f0x0_32 - 1;
                v38 = ((v36 >> 33) ^ v36) * 0xc4ceb9fe1a85ec53;
                v39 = ((uint32_t)(v38 >> 33) ^ (uint32_t)v38) & v37;
                v40 = (void *)v35 + v39 * 2080;
                if (*(uint64_u *)v40 != 0) {
                    v41 = (void *)v35 + 2080;
                    do {
                        v39 = ((uint32_t)((v39 * 2080 + (uint64_t)v41 - (uint64_t)v35) >> 5) * 0xc0fc0fc1) & v37;
                        v40 = (void *)v35 + v39 * 2080;
                    } while (*(uint64_u *)v40 != 0);
                }
                sub_145953f70(v40, v16);
            continue_b30:
                if ((void *)&v16->f0x820_64 != v17) {
                    v16 = (void *)v16 + 2080;
                } else {
                    break;
                }
            }
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2->f0x4_32 = 0;
    }
    return a1;
}

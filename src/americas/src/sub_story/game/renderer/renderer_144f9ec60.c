#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f9ec60.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/task/ai_144dd5810.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f38b80.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

uint64_t sub_144f9ec60(struct s_144f9ec60_0 *a1, struct s_144f9eff0_1 *a2)
{
    uint128_t xmm7;
    uint128_t v1, v24, v29, v31;
    uint64_t v2, v3, v9, v19, v21, v26, v34, v36, v37, v39;
    uint32_t v4, v5, v8, v13, v14, v15, v16, v17, v18, v38;
    struct s_144f9ec60_32 *v6, *v12, *v20, *v33, *v35;
    bool v7;
    void *v10, *v11, *v32, *v40, *v41;
    v256_t v22, v23, v25, v27, v28, v30;

    v1 = v_eq32x4(xmm7, xmm7);
    v2 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = (uint32_t)(v3 >> 33) ^ (uint32_t)v3;
    for (;;) {
        v5 = a1->f0x0_32;
        v6 = (struct s_144f9ec60_32 *)a1->f0x8_64;
        v7 = v5 == 0;
        if (!v7) {
            v8 = v5 - 1;
            v9 = v8 & v4;
            v10 = (void *)v6 + v9 * 24;
            v11 = *(ptr_u *)v10;
            if (v11 == a2) {
                return v9 * 3;
            }
            for (;;) {
                if (v11 == NULL) break;
                v10 = (void *)v6 + (uint64_t)(((uint32_t)(((uint64_t)v10 - (uint64_t)v6 + 24) >> 3) * 0xaaaaaaab) & v8) * 24;
                v11 = *(ptr_u *)v10;
                if (v11 == a2) {
                    return (uint64_t)v10;
                }
            }
            if (a1->f0x4_32 == v5 * 95 / 100) goto L_b33;
            *(ptr_u *)v10 = a2;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v12 = (struct s_144f9ec60_32 *)a1->f0x8_64;
            v13 = a1->f0x0_32;
            v14 = (uint32_t)(((uint64_t)v10 - (uint64_t)v12) >> 3) * 0xaaaaaaab;
            if (v13 == v14) {
                v15 = v14;
            } else {
                v15 = v14;
                do {
                    if (*(uint64_u *)((void *)v12 + (uint64_t)v15 * 24) != 0) {
                        return sub_144f9eff0((void *)v12 + (uint64_t)v15 * 24 + 8, a2);
                    }
                    v16 = v15 + 1;
                    v15 = v16;
                } while (v13 != v15);
                v15 = v13;
            }
            return sub_144f9eff0((void *)v12 + (uint64_t)v15 * 24 + 8, a2);
        }
    L_b33:
        v17 = v5 << 1;
        v18 = v17 < 33 ? 32 : v17;
        v19 = ((uint64_t)v18 << 3) + ((uint64_t)v18 << 4);
        v20 = (struct s_144f9ec60_32 *)sub_144dd5cf0(v19, 8);
        a1->f0x8_64 = (uint64_t)v20;
        a1->f0x0_32 = v18;
        v21 = ((uint64_t)v18 + 3) & 0xfffffffffffffffc;
        v22 = zext256_64((uint64_t)v18 - 1);
        v23 = v_shuffle64x4(v22, v22, 0, 0, 0, 0);
        v24 = trunc128_256(v23) ^ u128(0x8000000000000000, 0x8000000000000000);
        v25 = xor256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v26 = 0;
        do {
            v27 = v_shuffle64x4(zext256_64(v26), zext256_64(v26), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v27) ^ u128(0x8000000000000000, 0x8000000000000000), v24) & 1) != 0) {
                v20->f0x0_64 = 0;
            }
            v28 = or256(v27, v256(0x3, 0x2, 0x1, 0x0));
            v29 = v_sgt64x2(trunc128_256(v28) ^ u128(0x8000000000000000, 0x8000000000000000), v24);
            if (((uint8_t)((v_shuffle32x4(v29, v29, 2, 2, 2, 2) ^ v1) >> 32) & 1) != 0) {
                v20->f0x18_64 = 0;
            }
            v30 = v_sgt64x4(xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25);
            v31 = extract64_256(v30, 128);
            if (((uint8_t)((v_shuffle64x2(v31, v31, 0, 0) ^ v1) >> 64) & 1) != 0) {
                v20->f0x30_64 = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v30, 128), extract128_256(v30, 128), 2, 2, 2, 2) ^ v1) >> 96) & 1) != 0) {
                v20->f0x48_64 = 0;
            }
            v26 = v26 + 4;
            v20 = (void *)v20 + 96;
        } while (v21 != v26);
        if (v7) goto continue_b34;
        v32 = (void *)v6 + (uint64_t)v5 * 24;
        v33 = v6;
        for (;;) {
            v34 = v33->f0x0_64;
            if (v34 == 0) goto continue_b24;
            v35 = (struct s_144f9ec60_32 *)a1->f0x8_64;
            v36 = ((v34 >> 33) ^ v34) * 0xff51afd7ed558ccd;
            v37 = ((v36 >> 33) ^ v36) * 0xc4ceb9fe1a85ec53;
            v38 = a1->f0x0_32 - 1;
            v39 = ((uint32_t)(v37 >> 33) ^ (uint32_t)v37) & v38;
            v40 = (void *)v35 + v39 * 24;
            if (*(uint64_u *)v40 != 0) {
                v41 = (void *)v35 + 24;
                for (;;) {
                    v39 = ((uint32_t)(((uint64_t)v41 + v39 * 24 - (uint64_t)v35) >> 3) * 0xaaaaaaab) & v38;
                    v40 = (void *)v35 + v39 * 24;
                    if (*(uint64_u *)v40 == 0) break;
                }
            }
            *(uint64_u *)v40 = v34;
            sub_1450289f0(v40 + 8, (void *)v33 + 8);
            sub_144f38b80(v33->f0x8_64, v33->f0x10_32);
            v33->f0x0_64 = 0;
        continue_b24:
            if ((void *)&v33->f0x18_64 != v32) {
                v33 = (void *)v33 + 24;
            } else {
                break;
            }
        }
    continue_b34:
        sub_144dd5ae0(v6);
    }
}

struct s_144f9eff0_0 *sub_144f9eff0(struct s_144f9eff0_0 *a1, struct s_144f9eff0_1 *a2)
{
    uint32_t v1, v3;
    struct s_144f9eff0_32 *v2;

    a1->f0x8_32 = 1;
    a1->f0x0_64 = (uint64_t)a2;
    v1 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    v2 = (struct s_144f9eff0_32 *)a2->f0x18_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
    }
    return a1;
}

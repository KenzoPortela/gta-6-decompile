#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14526d4f0.h"
#include "americas/src/sub_story/game/task/ai_144dd5810.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f38b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144f9ec60.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

int32_t sub_14526d4f0(struct s_14526d4f0_0 *a1, struct s_14526d4f0_1 *a2, void *a3)
{
    uint128_t xmm7;
    uint128_t v1, v25, v30, v32;
    uint32_t v2, v6, v12, v14, v15, v16, v17, v18, v19, v39;
    struct s_14526d4f0_32 *v3, *v21, *v34, *v36;
    bool v4;
    uint64_t v5, v7, v8, v9, v11, v20, v22, v27, v35, v37, v38, v40;
    void *v10, *v33, *v41, *v42;
    uint8_t v13;
    v256_t v23, v24, v26, v28, v29, v31;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (struct s_14526d4f0_32 *)a1->f0x8_64;
        v4 = v2 == 0;
        if (!v4) {
            v5 = *(uint64_u *)a3;
            v6 = v2 - 1;
            v7 = ((v5 >> 33) ^ v5) * 0xff51afd7ed558ccd;
            v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v9 = ((uint32_t)(v8 >> 33) ^ (uint32_t)v8) & v6;
            v10 = (void *)v3 + v9 * 24;
            v11 = *(uint64_u *)v10;
            if (v11 != v5) {
                for (;;) {
                    if (v11 == 0) {
                        if (a1->f0x4_32 == v2 * 95 / 100) goto L_b37;
                        *(uint64_u *)v10 = v5;
                        a1->f0x4_32 = a1->f0x4_32 + 1;
                        v3 = (struct s_14526d4f0_32 *)a1->f0x8_64;
                        v12 = a1->f0x0_32;
                        v13 = 1;
                        v14 = (uint32_t)(((uint64_t)v10 - (uint64_t)v3) >> 3) * 0xaaaaaaab;
                        if (v12 == v14) {
                            v15 = v14;
                            v9 = v14;
                            goto break_b32;
                        }
                        v9 = v14;
                        for (;;) {
                            if (*(uint64_u *)((void *)v3 + (uint64_t)(uint32_t)v9 * 24) != 0) {
                                v15 = v12;
                                goto break_b32;
                            }
                            v16 = (uint32_t)v9 + 1;
                            if (v12 == v16) {
                                v15 = v12;
                                v9 = v15;
                                goto break_b32;
                            }
                            v9 = v16;
                        }
                    }
                    v9 = ((uint32_t)(((uint64_t)v10 - (uint64_t)v3 + 24) >> 3) * 0xaaaaaaab) & v6;
                    v10 = (void *)v3 + v9 * 24;
                    v11 = *(uint64_u *)v10;
                    if (v11 == v5) break;
                }
            }
            if (v2 == (uint32_t)v9) {
                v15 = v2;
                v13 = 0;
                v9 = v15;
                break;
            }
            do {
                if (*(uint64_u *)((void *)v3 + (uint64_t)(uint32_t)v9 * 24) != 0) {
                    v15 = v2;
                    v13 = 0;
                    goto break_b32;
                }
                v17 = (uint32_t)v9 + 1;
                v9 = v17;
            } while (v2 != v17);
            v15 = v2;
            v13 = 0;
            v9 = v15;
            break;
        }
    L_b37:
        v18 = v2 << 1;
        v19 = v18 < 33 ? 32 : v18;
        v20 = ((uint64_t)v19 << 3) + ((uint64_t)v19 << 4);
        v21 = (struct s_14526d4f0_32 *)sub_144dd5cf0(v20, 8);
        a1->f0x8_64 = (uint64_t)v21;
        a1->f0x0_32 = v19;
        v22 = ((uint64_t)v19 + 3) & 0xfffffffffffffffc;
        v23 = zext256_64((uint64_t)v19 - 1);
        v24 = v_shuffle64x4(v23, v23, 0, 0, 0, 0);
        v25 = trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000);
        v26 = xor256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v27 = 0;
        do {
            v28 = v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v28) ^ u128(0x8000000000000000, 0x8000000000000000), v25) & 1) != 0) {
                v21->f0x0_64 = 0;
            }
            v29 = or256(v28, v256(0x3, 0x2, 0x1, 0x0));
            v30 = v_sgt64x2(trunc128_256(v29) ^ u128(0x8000000000000000, 0x8000000000000000), v25);
            if (((uint8_t)((v_shuffle32x4(v30, v30, 2, 2, 2, 2) ^ v1) >> 32) & 1) != 0) {
                v21->f0x18_64 = 0;
            }
            v31 = v_sgt64x4(xor256(v29, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26);
            v32 = extract64_256(v31, 128);
            if (((uint8_t)((v_shuffle64x2(v32, v32, 0, 0) ^ v1) >> 64) & 1) != 0) {
                v21->f0x30_64 = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v31, 128), extract128_256(v31, 128), 2, 2, 2, 2) ^ v1) >> 96) & 1) != 0) {
                v21->f0x48_64 = 0;
            }
            v27 = v27 + 4;
            v21 = (void *)v21 + 96;
        } while (v22 != v27);
        if (v4) goto continue_b38;
        v33 = (void *)v3 + (uint64_t)v2 * 24;
        v34 = v3;
        for (;;) {
            v35 = v34->f0x0_64;
            if (v35 == 0) goto continue_b24;
            v36 = (struct s_14526d4f0_32 *)a1->f0x8_64;
            v37 = ((v35 >> 33) ^ v35) * 0xff51afd7ed558ccd;
            v38 = ((v37 >> 33) ^ v37) * 0xc4ceb9fe1a85ec53;
            v39 = a1->f0x0_32 - 1;
            v40 = ((uint32_t)(v38 >> 33) ^ (uint32_t)v38) & v39;
            v41 = (void *)v36 + v40 * 24;
            if (*(uint64_u *)v41 != 0) {
                v42 = (void *)v36 + 24;
                for (;;) {
                    v40 = ((uint32_t)(((uint64_t)v42 + v40 * 24 - (uint64_t)v36) >> 3) * 0xaaaaaaab) & v39;
                    v41 = (void *)v36 + v40 * 24;
                    if (*(uint64_u *)v41 == 0) break;
                }
            }
            *(uint64_u *)v41 = v35;
            sub_1450289f0(v41 + 8, (void *)v34 + 8);
            sub_144f38b80(v34->f0x8_64, v34->f0x10_32);
            v34->f0x0_64 = 0;
        continue_b24:
            if ((void *)&v34->f0x18_64 != v33) {
                v34 = (void *)v34 + 24;
            } else {
                break;
            }
        }
    continue_b38:
        sub_144dd5ae0(v3);
    }
break_b32:
    a2->f0x0_64 = (uint64_t)v3;
    a2->f0x8_32 = v15;
    a2->f0xc_32 = v9;
    a2->f0x10_8 = v13;
    return v9;
}

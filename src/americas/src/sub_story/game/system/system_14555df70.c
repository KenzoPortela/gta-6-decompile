#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555df70.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

void sub_14555df70(struct s_14555df70_0 *a1, struct s_14555df70_1 *a2, void *a3)
{
    uint128_t xmm7;
    uint128_t v1, v25, v31, v33;
    uint32_t v2, v5, v11, v12, v14, v15, v16, v17, v18, v19, v40;
    void *v3, *v9, *v28, *v35, *v43;
    uint64_t v4, v6, v7, v8, v10, v20, v21, v22, v27, v34, v36, v37, v38, v39, v41;
    uint8_t v13;
    v256_t v23, v24, v26, v29, v30, v32;
    struct s_14555df70_32 *v42;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (void *)a1->f0x8_64;
        if (v2 != 0) {
            v4 = *(uint64_u *)a3;
            v5 = v2 - 1;
            v6 = ((v4 >> 33) ^ v4) * 0xff51afd7ed558ccd;
            v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
            v8 = ((uint32_t)(v7 >> 33) ^ (uint32_t)v7) & v5;
            v9 = v3 + (v8 << 4);
            v10 = *(uint64_u *)v9;
            if (v10 != v4) {
                while (v10 != 0) {
                    v8 = (uint32_t)(((uint64_t)v9 - (uint64_t)v3 + 16) >> 4) & v5;
                    v9 = v3 + (v8 << 4);
                    v10 = *(uint64_u *)v9;
                    if (v10 == v4) goto L_b34;
                }
                if (a1->f0x4_32 == v2 * 75 / 100) {
                    v11 = v2;
                    goto L_b31;
                }
                *(uint64_u *)v9 = v4;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v3 = (void *)a1->f0x8_64;
                v12 = a1->f0x0_32;
                v13 = 1;
                v14 = (uint32_t)(((uint64_t)v9 - (uint64_t)v3) >> 4);
                if (v12 == v14) {
                    v15 = v14;
                    v8 = v14;
                    break;
                }
                v8 = v14;
                for (;;) {
                    if (*(uint64_u *)(v3 + ((uint64_t)(uint32_t)v8 << 4)) != 0) {
                        v15 = v12;
                        goto break_b29;
                    }
                    v16 = (uint32_t)v8 + 1;
                    if (v12 == v16) {
                        v15 = v12;
                        v8 = v15;
                        goto break_b29;
                    }
                    v8 = v16;
                }
            }
        L_b34:
            if (v2 == (uint32_t)v8) {
                v15 = v2;
                v13 = 0;
                v8 = v15;
                break;
            }
            do {
                if (*(uint64_u *)(v3 + ((uint64_t)(uint32_t)v8 << 4)) != 0) {
                    v15 = v2;
                    v13 = 0;
                    goto break_b29;
                }
                v17 = (uint32_t)v8 + 1;
                v8 = v17;
            } while (v2 != v17);
            v15 = v2;
            v13 = 0;
            v8 = v15;
            break;
        }
        v11 = 0;
    L_b31:
        v18 = v2 << 1;
        v19 = v18 < 33 ? 32 : v18;
        v20 = (uint64_t)v19 << 4;
        v21 = sub_144fac3c0(sub_144fc99c0(0, 0), v20, 8);
        v22 = ((uint64_t)v19 + 3) & 0xfffffffffffffffc;
        v23 = zext256_64((uint64_t)v19 - 1);
        v24 = v_shuffle64x4(v23, v23, 0, 0, 0, 0);
        a1->f0x8_64 = v21;
        a1->f0x0_32 = v19;
        v25 = trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000);
        v26 = xor256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v27 = 0;
        v28 = (void *)(v21 + 48);
        do {
            v29 = v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v29) ^ u128(0x8000000000000000, 0x8000000000000000), v25) & 1) != 0) {
                *(uint64_u *)(v28 - 48) = 0;
            }
            v30 = or256(v29, v256(0x3, 0x2, 0x1, 0x0));
            v31 = v_sgt64x2(trunc128_256(v30) ^ u128(0x8000000000000000, 0x8000000000000000), v25);
            if (((uint8_t)((v_shuffle32x4(v31, v31, 2, 2, 2, 2) ^ v1) >> 32) & 1) != 0) {
                *(uint64_u *)(v28 - 32) = 0;
            }
            v32 = v_sgt64x4(xor256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26);
            v33 = extract64_256(v32, 128);
            if (((uint8_t)((v_shuffle64x2(v33, v33, 0, 0) ^ v1) >> 64) & 1) != 0) {
                *(uint64_u *)(v28 - 16) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v32, 128), extract128_256(v32, 128), 2, 2, 2, 2) ^ v1) >> 96) & 1) != 0) {
                *(uint64_u *)v28 = 0;
            }
            v27 = v27 + 4;
            v28 = v28 + 64;
        } while (v22 != v27);
        if (v11 != 0) {
            v34 = ((uint64_t)v11 << 4) + (uint64_t)v3;
            v35 = v3;
            do {
                v36 = *(uint64_u *)v35;
                if (v36 == 0) goto continue_14555e0b1;
                v37 = a1->f0x8_64;
                v38 = ((v36 >> 33) ^ v36) * 0xff51afd7ed558ccd;
                v39 = ((v38 >> 33) ^ v38) * 0xc4ceb9fe1a85ec53;
                v40 = a1->f0x0_32 - 1;
                v41 = ((uint32_t)(v39 >> 33) ^ (uint32_t)v39) & v40;
                v42 = (struct s_14555df70_32 *)(v37 + (v41 << 4));
                if (v42->f0x0_64 != 0) {
                    v43 = (void *)(v37 + 16);
                    for (;;) {
                        v41 = (uint32_t)(((v41 << 4) + (uint64_t)v43 - v37) >> 4) & v40;
                        v42 = (struct s_14555df70_32 *)(v37 + (v41 << 4));
                        if (v42->f0x0_64 == 0) break;
                    }
                }
                v42->f0x0_64 = v36;
                v42->f0x8_64 = *(uint64_u *)(v35 + 8);
                *(uint64_u *)v35 = 0;
            continue_14555e0b1:
                v35 = v35 + 16;
            } while ((uint64_t)v35 != v34);
        }
        if (v3 != NULL) {
            sub_140093420(sub_144fc99c0(0, 0), v3);
        }
    }
break_b29:
    a2->f0x0_64 = (uint64_t)v3;
    a2->f0x8_32 = v15;
    a2->f0xc_32 = v8;
    a2->f0x10_8 = v13;
    return;
}

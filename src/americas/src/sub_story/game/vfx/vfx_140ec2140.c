#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140ec2140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140ec2140(struct s_140ec2140_0 *a1, struct s_140ec2140_1 *a2)
{
    uint32_t v1, v2, v3, v16, v17, v22, v24, v25, v26, v28, v29, v33, v34, v38, v40, v41, v47;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v19, v27, v31, v32, v35, v42;
    void *v14, *v18, *v20, *v21, *v23, *v30, *v36, *v44, *v45;
    uint128_t v37, v39;
    struct s_140ec2140_33 *v43;
    struct s_140ec2140_36 *v46;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 > v1 * 1392 / 100) {
        if (v2 < 14) {
            v3 = 1;
        } else {
            v4 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v5 = (v4 >> 1) | v4;
            v6 = (v5 >> 2) | v5;
            v7 = (v6 >> 4) | v6;
            v8 = (v7 >> 8) | v7;
            v9 = (v8 >> 16) | v8;
            v3 = (((v9 >> 32) | v9) + 1) >> 4;
        }
        if (v1 >= v3) {
            v10 = v1;
        } else {
            v11 = a1->f0x8_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            v10 = v3;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v12 = sub_144d9c140(16, v10 * 400);
            a1->f0x8_64 = v12;
            if (v12 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v3;
        }
        v13 = v10 * 400;
        v14 = (void *)a1->f0x8_64;
        v15 = 0;
        do {
            *(uint64_u *)(v14 + v15) = 0x8080808080808080;
            *(uint64_u *)(v14 + v15 + 8) = 0x8080808080808080;
            v15 = v15 + 400;
        } while (v13 != v15);
        v16 = a2->f0x4_32;
    } else {
        v16 = v2;
    }
    if (v16 == 0) {
        v17 = 0;
        a1->f0x4_32 = v17;
        return;
    }
    v18 = (void *)a2->f0x8_64;
    do {
        v19 = 0;
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v18 + v19))) goto continue_b6;
            v20 = v18 + v19 * 24;
            v21 = v20 + 16;
            v22 = *(uint32_u *)v21;
            v23 = v20 + 20;
            v24 = *(uint32_u *)v23;
            v25 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
            v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
            v27 = (v26 >> 16) ^ v26;
            v28 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
            v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
            v30 = (void *)a1->f0x8_64;
            v31 = (((uint64_t)((v29 >> 16) ^ v29) + 0x651e95c4d06fbfb1) ^ v27) * 0x9ddfea08eb382d69;
            v32 = ((v31 >> 47) ^ (v27 ^ v31)) * 0x9ddfea08eb382d69;
            v33 = ((v32 >> 47) ^ v32) * 0x9ddfea08eb382d69;
            v34 = a1->f0x0_32 - 1;
            v35 = (v33 >> 7) & v34;
            v36 = v30 + v35 * 400;
            v37 = *(uint128_t *)v36;
            v38 = movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0));
            if (v38 == 0) {
                for (;;) {
                    v35 = ((uint32_t)v35 + 1) & v34;
                    v36 = v30 + v35 * 400;
                    v39 = *(uint128_t *)v36;
                    v40 = movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0));
                    if (v40 != 0) {
                        v41 = v40;
                        break;
                    }
                }
            } else {
                v41 = v38;
            }
            v42 = ctz32(v41);
            v43 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            *(uint8_t *)(v36 + v42) = (uint8_t)v33 & 0x7f;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v44 = v36 + v42 * 24;
            v45 = v44 + 16;
            if (v43->f0x1448_64 == 0) {
                *(uint32_u *)v45 = 0;
            }
            *(uint32_u *)v45 = *(uint32_u *)v21;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (v43->f0x1448_64 == 0) {
                *(uint32_u *)(v44 + 20) = 0;
            }
            *(uint32_u *)(v44 + 20) = *(uint32_u *)v23;
            v46 = *(ptr_u *)(v20 + 32);
            *(uint128_u *)(v44 + 24) = *(uint128_u *)(v20 + 24);
            if (v46 != NULL) {
                v47 = atomic_add32((uint64_t)&v46->f0x8_32, 1);
            }
            v16 = v16 - 1;
        continue_b6:
            v19 = v19 + 1;
        } while (v19 != 16);
        v18 = v18 + 400;
    } while (v16 != 0);
    v17 = a2->f0x4_32;
    a1->f0x4_32 = v17;
    return;
}

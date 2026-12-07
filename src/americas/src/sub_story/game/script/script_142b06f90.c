#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b06f90.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14087d730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142b06f90_0 *sub_142b06f90(struct s_142b06f90_0 *a1, struct s_142b06f90_1 *a2)
{
    uint32_t v1, v2, v4, v11, v18, v24, v25, v26, v27, v28, v33;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v12, v13, v14, v16, v17, v20, v21, v23, v30, v34;
    void *v15, *v19, *v22, *v29, *v31;
    uint128_t v32;

    if ((void *)a2 == a1) {
        return a1;
    }
    sub_14087d730(a1);
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if ((((v2 & 0xfffffff) == 0) & (v1 != 0)) != 1) {
        a1->f0x0_32 = v2;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        v3 = a1->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
    } else {
        if (v1 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        v11 = a1->f0x0_32;
        if (v11 >= v4) {
            v12 = v11;
        } else {
            v13 = a1->f0x8_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            v12 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v14 = sub_144d9c140(16, (v12 << 4) + (v12 << 7));
            a1->f0x8_64 = v14;
            if (v14 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v15 = (void *)a1->f0x8_64;
        v16 = (v12 << 4) + (v12 << 7);
        v17 = 0;
        do {
            *(uint64_u *)(v15 + v17) = 0x8080808080808080;
            *(uint64_u *)(v15 + v17 + 8) = 0x8080808080808080;
            v17 = v17 + 144;
        } while (v16 != v17);
        v18 = a2->f0x0_32;
        if (v18 != 0) {
            v19 = (void *)a2->f0x8_64;
            v20 = (uint64_t)v18 * 144 + (uint64_t)v19;
            do {
                v21 = 0;
                do {
                    v22 = v19 + v21;
                    if (sub_overflow_s8(0, *(uint8_t *)v22)) goto continue_b19;
                    v23 = (uint64_t)v19 + (v21 << 3) + 16;
                    v24 = *(uint32_u *)v23;
                    v25 = a1->f0x0_32 - 1;
                    v26 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
                    v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
                    v28 = (v27 >> 16) ^ v27;
                    v29 = (void *)a1->f0x8_64;
                    v30 = (v28 >> 7) & v25;
                    for (;;) {
                        v31 = v29 + v30 * 144;
                        v32 = *(uint128_t *)v31;
                        v33 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                        if (v33 != 0) break;
                        v30 = ((uint32_t)v30 + 1) & v25;
                    }
                    v34 = ctz32(v33);
                    *(uint8_t *)(v31 + v34) = (uint8_t)v28 & 0x7f;
                    *(uint64_u *)(v31 + (v34 << 3) + 16) = *(uint64_u *)v23;
                    *(uint8_t *)v22 = 128;
                continue_b19:
                    v21 = v21 + 1;
                } while (v21 != 16);
                v19 = v19 + 144;
            } while ((uint64_t)v19 != v20);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2 = (void *)a2 + 4;
    }
    a2->f0x0_32 = 0;
    return a1;
}

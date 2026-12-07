#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3d20.h"
#include "americas/src/sub_story/game/audio/audio_140126b20.h"

void sub_144fd3d20(struct s_144fd3d20_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v26, v27,
        v28, v29, v30, v37, v38;
    void *v7, *v11, *v24, *v35;
    uint128_t v8, v12, v21, v25;
    struct s_144fd3d20_32 *v31;
    uint64_t v32, v34, v36;
    uint8_t v33;

    v1 = a1->f0xb500_32;
    if (v1 == 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return;
    }
    v3 = v1 - 1;
    v4 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)a1->f0xb510_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = v7 + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != a3) goto continue_144fd3edd;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    v2 = 0;
                    *(uint32_u *)a2 = v2;
                    return;
                }
                v17 = *(uint32_u *)(v7 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20);
                if (v17 == 0xfde8) {
                    v2 = 0;
                    *(uint32_u *)a2 = v2;
                    return;
                }
                v18 = ((a4 >> 16) ^ a4) * 0x85ebca6b;
                v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
                v20 = (v19 >> 16) ^ v19;
                v21 = (uint8_t)v20 & 0x7f;
                v22 = v20 >> 7;
                for (;;) {
                    v23 = v22 & v3;
                    v24 = v7 + (uint64_t)v23 * 144;
                    v25 = *(uint128_t *)v24;
                    v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v26 != 0) {
                        v27 = (uint16_t)v26;
                        do {
                            v28 = ctz32(v27);
                            if (*(uint32_u *)(v24 + ((uint64_t)v28 << 3) + 16) != a4) goto continue_144fd3efc;
                            v29 = (v23 << 4) | v28;
                            if (v29 == -1) {
                                v2 = 0;
                                *(uint32_u *)a2 = v2;
                                return;
                            }
                            v30 = *(uint32_u *)(v7 + (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v28 & 0xf) << 3) + 20);
                            if (v30 == 0xfde8) {
                                v2 = 0;
                                *(uint32_u *)a2 = v2;
                                return;
                            }
                            v31 = (struct s_144fd3d20_32 *)a1->f0xb4f0_64;
                            v32 = *(uint64_u *)(v31->f0x0_64 + 8) + (uint64_t)v17 * 60;
                            v33 = *(uint8_t *)(v32 + 44);
                            if (v33 == 0) {
                                v2 = 0;
                                *(uint32_u *)a2 = v2;
                                return;
                            }
                            v34 = *(uint32_u *)(v32 + 56);
                            v35 = *(ptr_u *)(v31->f0x8_64 + 8);
                            v36 = 0;
                            while (*(uint16_u *)(v35 + (uint64_t)(uint32_t)(v34 + v36) * 20 + 2) != v30) {
                                v36 = v36 + 1;
                                if (v33 == v36) {
                                    v2 = 0;
                                    *(uint32_u *)a2 = v2;
                                    return;
                                }
                            }
                            v2 = ((v17 << 16) | (uint32_t)(v36 << 1)) + 1;
                            *(uint32_u *)a2 = v2;
                            return;
                        continue_144fd3efc:
                            v37 = (v27 - 1) & v27;
                            v27 = v37;
                        } while (v27 != 0);
                    }
                    if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) {
                        v2 = 0;
                        *(uint32_u *)a2 = v2;
                        return;
                    }
                    v22 = v23 + 1;
                }
            continue_144fd3edd:
                v38 = (v14 - 1) & v14;
                v14 = v38;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            v2 = 0;
            break;
        }
        v9 = v10 + 1;
    }
    *(uint32_u *)a2 = v2;
    return;
}

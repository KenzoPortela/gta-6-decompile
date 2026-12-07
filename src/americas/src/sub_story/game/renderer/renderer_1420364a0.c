#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420364a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14531c4a0.h"

void sub_1420364a0(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v9, *v10, *v17, *v21, *v33, *v37, *v43, *v44;
    uint32_t v2, v6, v11, v12, v13, v14, v15, v16, v19, v20, v23, v24, v25, v26, v28, v29, v30, v31, v32,
        v35, v36, v39, v40, v41, v42, v48;
    struct s_1420364a0_32 *v3;
    struct s_1420364a0_33 *v4;
    uint16_t v5, v46;
    bool v7, v8;
    uint128_t v18, v22, v34, v38;
    uint64_t v27;
    struct s_14531d810_1 *v45;
    struct s_1420364a0_36 *v47;

    v1 = (void *)a5;
    v2 = a1 & 0xffff;
    if (v2 == 0xffff || v2 > 4799) {
        return;
    }
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = *(ptr_u *)((void *)v3 + ((uint64_t)v2 << 3) + 3120);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x8_16;
    v6 = a1 >> 16;
    v7 = v5 != 0;
    v8 = v4->f0x48_16 != 0;
    if (v6 >= v5) {
        return;
    }
    if ((v7 | v8) == 0) {
        return;
    }
    v9 = (void *)v4->f0x0_64;
    if (v9 == NULL) {
        return;
    }
    v10 = v9 + (uint64_t)v6 * 52;
    if ((*(uint8_t *)(v10 + 13) & 1) != 0) {
        return;
    }
    v11 = v3->f0xb500_32;
    if (__builtin_expect(!!(v11 == 0), 0)) {
        *(uint64_u *)a2 = 0;
    } else {
        v12 = *(uint32_u *)(v10 + 24);
        v13 = v11 - 1;
        v14 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
        v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
        v16 = (v15 >> 16) ^ v15;
        v17 = (void *)v3->f0xb510_64;
        v18 = (uint8_t)v16 & 0x7f;
        v19 = v16 >> 7;
        for (;;) {
            v20 = v19 & v13;
            v21 = v17 + (uint64_t)v20 * 144;
            v22 = *(uint128_t *)v21;
            v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v23 != 0) {
                v24 = (uint16_t)v23;
                do {
                    v25 = ctz32(v24);
                    if (*(uint32_u *)(v21 + ((uint64_t)v25 << 3) + 16) != v12) goto continue_1420366e2;
                    v26 = (v20 << 4) | v25;
                    if (v26 == -1) {
                        v27 = 0;
                        goto break_b14;
                    }
                    v27 = (uint64_t)*(uint32_u *)(v17 + (uint64_t)(v26 >> 4) * 144 + ((uint64_t)(v25 & 0xf) << 3) + 20) * 60 + *(uint64_u *)(*(uint64_u *)v3->f0xb4f0_64 + 8);
                    goto break_b14;
                continue_1420366e2:
                    v28 = (v24 - 1) & v24;
                    v24 = v28;
                } while (v24 != 0);
            }
            if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
                v27 = 0;
                break;
            }
            v19 = v20 + 1;
        }
    break_b14:
        *(uint64_u *)a2 = v27;
        v29 = *(uint32_u *)(v10 + 28);
        v30 = ((v29 >> 16) ^ v29) * 0x85ebca6b;
        v31 = ((v30 >> 13) ^ v30) * 0xc2b2ae35;
        v32 = (v31 >> 16) ^ v31;
        v33 = (void *)v3->f0xb510_64;
        v34 = (uint8_t)v32 & 0x7f;
        v35 = v32 >> 7;
        for (;;) {
            v36 = v35 & v13;
            v37 = v33 + (uint64_t)v36 * 144;
            v38 = *(uint128_t *)v37;
            v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v39 != 0) {
                v40 = (uint16_t)v39;
                do {
                    v41 = ctz32(v40);
                    if (*(uint32_u *)(v37 + ((uint64_t)v41 << 3) + 16) != v29) goto continue_142036701;
                    v42 = (v36 << 4) | v41;
                    if (__builtin_expect(!!(v42 == -1), 0)) {
                        *(uint64_u *)a3 = 0;
                        return;
                    }
                    v43 = *(ptr_u *)(*(uint64_u *)v3->f0xb4f0_64 + 8);
                    v44 = v43 + (uint64_t)*(uint32_u *)(v33 + (uint64_t)(v42 >> 4) * 144 + ((uint64_t)(v41 & 0xf) << 3) + 20) * 60;
                    *(ptr_u *)a3 = v44;
                    v45 = *(ptr_u *)a2;
                    if (v45 == NULL || v43 == NULL) {
                        return;
                    }
                    v46 = *(uint16_u *)(v10 + 40);
                    *(uint16_u *)a4 = v46;
                    v47 = (struct s_1420364a0_36 *)sub_14531d810(v3->f0xb4f0_64, v45, v44);
                    if (v47 == NULL) {
                        return;
                    }
                    *(uint16_u *)v1 = v47->f0x4_32 - v46;
                    return;
                continue_142036701:
                    v48 = (v40 - 1) & v40;
                    v40 = v48;
                } while (v40 != 0);
            }
            if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) break;
            v35 = v36 + 1;
        }
    }
    *(uint64_u *)a3 = 0;
    return;
}

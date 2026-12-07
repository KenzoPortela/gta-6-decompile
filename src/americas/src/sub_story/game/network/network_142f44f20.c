#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f44f20.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142f44f20_0 *sub_142f44f20(struct s_142f44f20_0 *a1)
{
    uint32_t v1, v7, v8, v9, v20, v22, v25, v27, v31, v33;
    uint64_t v2, v3, v4, v6, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v23, v24, v28, v32, v35,
        v37;
    struct s_142f44f20_32 *v5;
    void *v21, *v26, *v29, *v34, *v36;
    uint128_t v30;

    a1->f0x0_64 = 2;
    v1 = *(uint32_u *)&g_14a94b734;
    if (v1 == 0) {
        return a1;
    }
    v2 = (uint64_t)v1 * 48;
    if (v1 >= 3) {
        a1->f0x0_32 = v1;
    }
    v3 = v2 + (uint64_t)&g_14a94b738;
    v4 = (uint64_t)&g_14a94b738;
    v5 = (void *)a1 + 8;
    do {
        v5->f0x0_32 = *(uint32_u *)v4;
        *(uint128_u *)&v5->f0x8_32 = 0;
        v6 = v4 + 12;
        v7 = *(uint32_u *)v6;
        if (v7 == 0) {
            v8 = 0;
        } else {
            if (v7 < 14) {
                v9 = 1;
            } else {
                v10 = mulhi_u64((uint64_t)v7 * 100 + 86, 0x2f149902f149903) - 1;
                v11 = (v10 >> 1) | v10;
                v12 = (v11 >> 2) | v11;
                v13 = (v12 >> 4) | v12;
                v14 = (v13 >> 8) | v13;
                v15 = (v14 >> 16) | v14;
                v9 = (((v15 >> 32) | v15) + 1) >> 4;
            }
            v16 = v9;
            v5->f0x10_64 = 0;
            v5->f0x8_32 = 0;
            v17 = (v16 << 4) + (v16 << 7);
            v18 = sub_144d9c140(16, v17);
            v5->f0x10_64 = v18;
            if (v18 == 0) {
                __trap("bp");
            }
            v5->f0x8_32 = v9;
            v19 = 0;
            do {
                *(uint64_u *)(v18 + v19) = 0x8080808080808080;
                *(uint64_u *)((void *)(v18 + v19) + 8) = 0x8080808080808080;
                v19 = v19 + 144;
            } while (v17 != v19);
            v20 = *(uint32_u *)v6;
            if (v20 == 0) {
                v8 = 0;
            } else {
                v21 = *(ptr_u *)(v4 + 16);
                v22 = v20;
                do {
                    v23 = 0;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(v21 + v23))) goto continue_b18;
                        v24 = (uint64_t)v21 + (v23 << 3) + 16;
                        v25 = *(uint32_u *)v24;
                        v27 = v5->f0x8_32 - 1;
                        v26 = (void *)v5->f0x10_64;
                        v28 = (v25 >> 7) & v27;
                        for (;;) {
                            v29 = v26 + v28 * 144;
                            v30 = *(uint128_t *)v29;
                            v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                            if (v31 != 0) break;
                            v28 = ((uint32_t)v28 + 1) & v27;
                        }
                        v32 = ctz32(v31);
                        *(uint8_t *)(v29 + v32) = (uint8_t)v25 & 0x7f;
                        *(uint64_u *)(v29 + (v32 << 3) + 16) = *(uint64_u *)v24;
                        v22 = v22 - 1;
                    continue_b18:
                        v23 = v23 + 1;
                    } while (v23 != 16);
                    v21 = v21 + 144;
                } while (v22 != 0);
                v8 = *(uint32_u *)v6;
            }
        }
        v5->f0xc_32 = v8;
        *(uint128_u *)&v5->f0x18_32 = 0;
        v33 = *(uint32_u *)(v4 + 28);
        if (v33 == 0) goto continue_b24;
        v34 = *(ptr_u *)(v4 + 32);
        v35 = (uint64_t)v33 << 3;
        v36 = (void *)sub_144d9c140(4, v35);
        v5->f0x20_64 = (uint64_t)v36;
        if (v36 == NULL) {
            __trap("bp");
        }
        v5->f0x18_32 = v33;
        memcpy(v36, v34, v35);
        v5->f0x1c_32 = v33;
    continue_b24:
        v37 = v4 + 48;
        v5->f0x28_64 = *(uint64_u *)(v4 + 40);
        v4 = v37;
        v5 = (void *)v5 + 48;
    } while (v4 != v3);
    a1->f0x4_32 = v1;
    return a1;
}

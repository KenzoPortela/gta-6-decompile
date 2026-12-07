#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a905a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145ec4d50.h"

int32_t sub_140a905a0(void *a1, uint32_t a2)
{
    return sub_140a905b0(a1 + 416, a2);
}

int32_t sub_140a905b0(struct s_140a905b0_0 *a1, uint64_t a2)
{
    uint16_t v1, v12;
    uint32_t v2, v3, v5, v13, v16, v18, v25, v28, v30, v31, v34, v36, v37, v38, v39;
    uint64_t v4, v8, v9, v19, v26;
    void *v6, *v7, *v10, *v11, *v15, *v17, *v21, *v24, *v27, *v32, *v35;
    struct s_140a905b0_32 *v14;
    uint8_t v20, v22, v23;
    uint128_t v29, v33;
    uint64_t local_60;

    v1 = a1->f0x8_16;
    v2 = *(uint32_u *)&g_147c1cc00;
    v3 = v1 + *(uint32_u *)&g_147c1cc04;
    if (__builtin_expect(!!(v2 < v3), 0)) {
        v4 = sub_144d9c140(8, ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5));
        v5 = *(uint32_u *)&g_147c1cc04;
        v6 = *(ptr_u *)&g_147c1cc08;
        if (v5 != 0) {
            v7 = v6 + 24;
            v8 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 5);
            v9 = 0;
            do {
                v10 = (void *)(v4 + v9);
                if (v10 != NULL) {
                    v11 = v7 + v9;
                    *(uint128_u *)v10 = *(uint128_u *)(v11 - 24);
                    *(uint32_u *)(v10 + 16) = *(uint32_u *)(v11 - 8);
                    *(uint32_u *)(v10 + 20) = *(uint32_u *)(v11 - 4);
                    *(uint128_u *)(v10 + 24) = *(uint128_u *)v11;
                    *(uint64_u *)(v10 + 37) = *(uint64_u *)(v11 + 13);
                }
                v9 = v9 + 48;
            } while (v8 != v9);
        }
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
        *(uint64_u *)&g_147c1cc08 = v4;
        *(uint32_u *)&g_147c1cc00 = v3;
        v12 = a1->f0x8_16;
        v13 = v3;
        a2 = (uint32_t)a2;
    } else {
        v12 = v1;
        v13 = v2;
    }
    if (__builtin_expect(!!(v12 == 0), 1)) {
        return v13;
    }
    v14 = (struct s_140a905b0_32 *)a1->f0x0_64;
    v15 = (void *)v14 + (uint64_t)v12 * 40;
    v16 = *(uint32_u *)&g_147c1cc04;
    for (;;) {
        if (__builtin_expect(!!(v16 == v13), 0)) {
            sub_145ec4d50((v13 > 1 ? v13 >> 1 : 1) + v13);
            v16 = *(uint32_u *)&g_147c1cc04;
            a2 = (uint32_t)a2;
            v13 = *(uint32_u *)&g_147c1cc00;
        }
        v17 = *(ptr_u *)&g_147c1cc08;
        v18 = v16 + 1;
        v19 = (uint64_t)v16 * 48 + (uint64_t)v17;
        *(uint32_u *)&g_147c1cc04 = v18;
        if (v17 == NULL) {
            v20 = *(uint8_t *)(v19 + 44);
        } else {
            *(uint128_u *)v19 = 0;
            *(uint64_u *)(v19 + 16) = 0x1ffff0001ffff;
            *(uint32_u *)(v19 + 24) = 0;
            v21 = (void *)(v19 + 44);
            v22 = *(uint8_t *)v21 & 0xf1;
            *(uint8_t *)v21 = v22;
            v20 = v22;
        }
        *(uint32_u *)(v19 + 28) = a2;
        *(uint64_u *)v19 = v14->f0x0_64;
        *(uint64_u *)(v19 + 8) = v14->f0x8_64;
        *(uint32_u *)(v19 + 24) = v14->f0x10_32;
        *(uint64_u *)(v19 + 32) = v14->f0x14_64;
        *(uint32_u *)(v19 + 40) = v14->f0x1c_32;
        v23 = (v20 & 0xfe) | v14->f0x20_8;
        v24 = (void *)(v19 + 44);
        *(uint8_t *)v24 = v23;
        v25 = *(uint32_u *)&g_147c1cc10;
        if (v25 != 0) {
            v26 = v14->f0x0_64;
            v27 = *(ptr_u *)&g_147c1cc18;
            v28 = v25 - 1;
            v29 = (uint8_t)v26 & 0x7f;
            v30 = (uint32_t)v26 >> 7;
            for (;;) {
                v31 = v30 & v28;
                v32 = v27 + (uint64_t)v31 * 1808;
                v33 = *(uint128_t *)v32;
                v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v34 != 0), 0)) {
                    v35 = v32 + 16;
                    v36 = (uint16_t)v34;
                    for (;;) {
                        v37 = ctz32(v36);
                        local_60 = v37;
                        if (*(uint64_u *)(v35 + (uint64_t)v37 * 112) == v26) {
                            v38 = (v31 << 4) | v37;
                            if (v38 == -1) goto break_b8;
                            *(uint8_t *)v24 = (v23 & 0xf3) | ((*(uint8_t *)(v27 + (uint64_t)(v38 >> 4) * 1808 + (uint64_t)(v37 & 0xf) * 112 + 122) << 1) & 4) | 8;
                            goto break_b8;
                        }
                        v39 = (v36 - 1) & v36;
                        if (v39 == 0) break;
                        v36 = v39;
                    }
                }
                if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
                v30 = v31 + 1;
            }
        }
    break_b8:
        v14 = (void *)v14 + 40;
        if (v14 == v15) break;
        v16 = v18;
    }
    return v13;
}

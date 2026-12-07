#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d3f960.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140117a50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_142d3f960(struct s_142d3f960_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    void *v1, *v8, *v12, *v15, *v21, *v25;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v14, v16, v17, v18, v20, v27;
    uint128_t v9, v13;
    uint64_t v19, v23, v24;
    uint8_t v22, v26;

    v1 = (void *)a1 + 48;
    sub_140004b40(v1);
    v2 = a1->f0x50_32;
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        sub_144d9dab0(v1);
        return v3;
    }
    v4 = v2 - 1;
    v5 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)a1->f0x58_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v4;
        v12 = v8 + (uint64_t)v11 * 400;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = v12 + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v15 + (uint64_t)v17 * 24) != a2) goto continue_142d3f9f9;
                v18 = (v11 << 4) | v17;
                if (v18 == -1) {
                    sub_144d9dab0(v1);
                    return v3;
                }
                v3 = (rbx & 0xffffffffffffff00) | 4;
                v19 = (uint64_t)v8 + (uint64_t)(v18 >> 4) * 400 + (uint64_t)(v17 & 0xf) * 24;
                v20 = *(uint32_u *)(v19 + 28);
                if (v20 == 0) {
                    sub_144d9dab0(v1);
                    return v3;
                }
                v21 = *(ptr_u *)(v19 + 32);
                if (*(uint8_t *)(v21 + 100) == 0) {
                    v3 = (rbx & 0xffffffffffffff00) | 2;
                    sub_144d9dab0(v1);
                    return v3;
                }
                v22 = *(uint8_t *)(v21 + 101);
                if ((v22 & 1) == 0) {
                    v3 = (rbx & 0xffffffffffffff00) | 3;
                    sub_144d9dab0(v1);
                    return v3;
                }
                if ((v22 & 2) == 0) {
                    v3 = (rbx & 0xffffffffffffff00) | 5;
                    sub_144d9dab0(v1);
                    return v3;
                }
                if (v20 == 1) {
                    sub_144d9dab0(v1);
                    return v3;
                }
                v23 = (uint64_t)v20 * 112 - 112;
                v24 = 0;
                do {
                    v25 = v21 + v24;
                    if (*(uint8_t *)(v25 + 212) == 0) {
                        v3 = (rbx & 0xffffffffffffff00) | 2;
                        sub_144d9dab0(v1);
                        return v3;
                    }
                    v26 = *(uint8_t *)(v25 + 213);
                    if ((v26 & 1) == 0) {
                        v3 = (rbx & 0xffffffffffffff00) | 3;
                        sub_144d9dab0(v1);
                        return v3;
                    }
                    if ((v26 & 2) == 0) {
                        v3 = (rbx & 0xffffffffffffff00) | 5;
                        sub_144d9dab0(v1);
                        return v3;
                    }
                    v24 = v24 + 112;
                } while (v23 != v24);
                sub_144d9dab0(v1);
                return v3;
            continue_142d3f9f9:
                v27 = (v16 - 1) & v16;
                v16 = v27;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    sub_144d9dab0(v1);
    return v3;
}

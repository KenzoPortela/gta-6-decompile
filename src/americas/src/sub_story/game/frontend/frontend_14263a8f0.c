#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14263a8f0.h"
#include "americas/src/sub_story/game/stats/stats_1403504d0.h"

int32_t sub_14263a8f0(struct s_14263a8f0_0 *a1, struct class_146397350 *a2)
{
    uint32_t v1, v2, v3, v4, v9, v10, v12, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v28, v30,
        v37;
    void *v5, *v6, *v7, *v11, *v13, *v29, *v31, *v34, *v35;
    uint64_t v8, v14, v20, v27, v32, v33, v36;
    uint8_t v15;
    uint32_t local_74;

    v1 = a2->f0x44_32;
    if (v1 == 0xa9cc1a47) {
        return 0;
    }
    if (a1->f0x44_32 != v1) {
        return 0;
    }
    v2 = a1->f0x40_32;
    if (v2 != a2->f0x40_32) {
        return 0;
    }
    if (a1->f0x84_32 != a2->f0x84_32) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x88_32 != a2->f0x88_32 || a1->f0x8c_32 != a2->f0x8c_32), 0)) {
        return 0;
    }
    if (a1->f0x90_32 != a2->f0x90_32 || a1->f0x94_32 != a2->f0x94_32) {
        return 0;
    }
    if (a1->f0xa0_64 != a2->f0xa0_64) {
        return 0;
    }
    if (a1->f0xc0c_32 != a2->f0xc0c_32 || a1->f0xc10_32 != a2->f0xc10_32) {
        return 0;
    }
    if (a1->f0xc0_32 != a2->f0xc0_32) {
        return 0;
    }
    if (a1->f0xc14_32 != a2->f0xc14_32) {
        return 0;
    }
    v3 = a2->f0xc08_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = a1->f0xc08_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)a2 + 200;
    v6 = (void *)a1 + 200;
    local_74 = v4;
    v7 = (void *)a1 + 288;
    v8 = 0;
    v9 = v4;
    v10 = 0;
    do {
        v11 = v5 + v8 * 144;
        v12 = *(uint32_u *)(v11 + 60);
        v13 = v7;
        v14 = 1;
        v15 = 0;
        for (;;) {
            if (*(uint32_u *)(v13 - 28) == v12 && *(uint32_u *)(v13 - 24) == *(uint32_u *)(v11 + 64) && *(uint32_u *)(v13 - 20) == *(uint32_u *)(v11 + 68) && *(uint32_u *)(v13 - 16) == *(uint32_u *)(v11 + 72) && *(uint32_u *)(v13 - 12) == *(uint32_u *)(v11 + 76) && *(uint32_u *)(v13 - 8) == *(uint32_u *)(v11 + 80) && *(uint32_u *)(v13 - 4) == *(uint32_u *)(v11 + 84) && *(uint32_u *)v13 == *(uint32_u *)(v11 + 88) && *(uint32_u *)(v13 - 80) == *(uint32_u *)(v11 + 8) && *(uint32_u *)(v13 - 76) == *(uint32_u *)(v11 + 12) && *(uint32_u *)(v13 - 52) == *(uint32_u *)(v11 + 36) && *(uint32_u *)(v13 - 48) == *(uint32_u *)(v11 + 40) && *(uint32_u *)(v13 - 44) == *(uint32_u *)(v11 + 44) && *(uint32_u *)(v13 - 40) == *(uint32_u *)(v11 + 48) && *(uint32_u *)(v13 - 36) == *(uint32_u *)(v11 + 52) && *(uint32_u *)(v13 - 32) == *(uint32_u *)(v11 + 56)) break;
            v15 = v14 >= v4;
            if (v14 != v4) {
                v13 = v13 + 144;
                v14 = v14 + 1;
            } else {
                break;
            }
        }
        v8 = v8 + 1;
        v16 = v9 + ((uint32_t)v15 & 1);
        v17 = v10 + ((uint32_t)(uint8_t)~v15 & 1);
        v9 = v16;
        v10 = v17;
    } while (v8 != v3);
    if (__builtin_expect(!!(v17 == 0), 1)) {
        return 0;
    }
    if (v16 > 19) {
        return 0;
    }
    v18 = a2->f0x80_32;
    if (v18 != 0) {
        v19 = a1->f0x80_32;
        v20 = 0;
        v21 = v18;
        do {
            if (v19 <= 7) {
                *(uint32_u *)((void *)a1 + ((uint64_t)v19 << 2) + 96) = *(uint32_u *)((void *)a2 + (v20 << 2) + 96);
                v22 = a1->f0x80_32 + 1;
                a1->f0x80_32 = v22;
                v21 = a2->f0x80_32;
                v19 = v22;
            }
            v20 = v20 + 1;
        } while (v20 < v21);
        v23 = a2->f0x44_32;
        v24 = a2->f0x40_32;
        v25 = a1->f0xc08_32;
    } else {
        v23 = v1;
        v24 = v2;
        v25 = v4;
    }
    a1->f0x44_32 = v23;
    a1->f0xc28_32 = a2->f0xc28_32;
    a1->f0x40_32 = v24;
    *(uint128_u *)((void *)a1 + 72) = *(uint128_u *)((void *)a2 + 72);
    a1->f0x58_64 = a2->f0x58_64;
    a1->f0x84_32 = a2->f0x84_32;
    *(uint128_u *)&a1->f0x88_32 = *(uint128_u *)&a2->f0x88_32;
    a1->f0x98_32 = a2->f0x98_32;
    *(v256_u *)&a1->f0xa0_64 = *(v256_u *)&a2->f0xa0_64;
    a1->f0xc0c_64 = a2->f0xc0c_64;
    a1->f0xc0_32 = a2->f0xc0_32;
    a1->f0xc14_32 = a2->f0xc14_32;
    *(uint128_u *)((void *)a1 + 3096) = *(uint128_u *)((void *)a2 + 3096);
    v26 = a2->f0xc08_32;
    if (__builtin_expect(!!(v26 == 0 || v25 > 19), 0)) {
        return 1;
    }
    v27 = 0;
    v28 = v26;
    for (;;) {
        v29 = v5 + v27 * 144;
        v30 = *(uint32_u *)(v29 + 60);
        v31 = v7;
        v32 = 0;
        for (;;) {
            if (*(uint32_u *)(v31 - 28) != v30 || *(uint32_u *)(v31 - 24) != *(uint32_u *)(v29 + 64) || *(uint32_u *)(v31 - 20) != *(uint32_u *)(v29 + 68) || *(uint32_u *)(v31 - 16) != *(uint32_u *)(v29 + 72) || *(uint32_u *)(v31 - 12) != *(uint32_u *)(v29 + 76) || *(uint32_u *)(v31 - 8) != *(uint32_u *)(v29 + 80) || *(uint32_u *)(v31 - 4) != *(uint32_u *)(v29 + 84) || *(uint32_u *)v31 != *(uint32_u *)(v29 + 88) || *(uint32_u *)(v31 - 80) != *(uint32_u *)(v29 + 8) || *(uint32_u *)(v31 - 76) != *(uint32_u *)(v29 + 12) || *(uint32_u *)(v31 - 52) != *(uint32_u *)(v29 + 36) || *(uint32_u *)(v31 - 48) != *(uint32_u *)(v29 + 40) || *(uint32_u *)(v31 - 44) != *(uint32_u *)(v29 + 44) || *(uint32_u *)(v31 - 40) != *(uint32_u *)(v29 + 48) || *(uint32_u *)(v31 - 36) != *(uint32_u *)(v29 + 52) || *(uint32_u *)(v31 - 32) != *(uint32_u *)(v29 + 56)) goto continue_14263ad99;
            v33 = *(uint64_u *)(v29 + 24);
            v34 = v6 + (uint64_t)(uint32_t)v32 * 144;
            v35 = v34 + 24;
            v36 = *(uint64_u *)v35;
            if (v36 != 0 || v33 != 0) {
                *(uint64_u *)(v34 + 16) = *(uint64_u *)(v29 + 16);
                *(uint64_u *)v35 = v33 + v36;
                break;
            }
        L_14263ae12:
            memcpy(v6 + (uint64_t)v25 * 144, v29, 144);
            v37 = a1->f0xc08_32 + 1;
            a1->f0xc08_32 = v37;
            v28 = a2->f0xc08_32;
            v25 = v37;
            break;
        continue_14263ad99:
            v32 = v32 + 1;
            if (v4 == v32) goto L_14263ae12;
            v31 = v31 + 144;
        }
        v27 = v27 + 1;
        if (v27 >= v28 || v25 > 19) {
            return 1;
        }
    }
}

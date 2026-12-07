#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b1d330.h"
#include "americas/src/sub_story/game/script/script_142afc550.h"
#include "americas/src/sub_story/game/script/script_145b1ccc0.h"

void sub_142b1d330(struct s_142b1d330_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23;
    uint64_t v7, v15, v16, v24;
    void *v8, *v10, *v11;
    bool v25, v26, v27, v28, v29, v30, v31;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;

    v1 = a1->f0x24_32;
    v2 = a1->f0x44_32;
    v3 = a1->f0x4_32;
    v4 = a1->f0x14_32;
    local_68 = a1->f0x34_32;
    v5 = a1->f0x54_32;
    v6 = a1->f0x64_32;
    local_6c = v1;
    local_64 = v2;
    local_60 = v5;
    local_5c = v6;
    v7 = 0;
    do {
        v8 = (void *)a1 + (v7 << 4);
        if (*(uint32_u *)(v8 + 4) == 0) goto continue_b9;
        v9 = *(uint32_u *)v8;
        v10 = v8 + 8;
        v11 = *(ptr_u *)v10;
        v12 = v9 << 4;
        if (v12 == 0) {
            v13 = 0;
        } else {
            v13 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf)))) break;
                v14 = v13 + 1;
                if (v12 == v14) {
                    v13 = v12;
                    break;
                }
                v13 = v14;
            }
        }
        v15 = (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf) * 24;
        if (v15 == (uint64_t)(v9 & 0xfffffff) * 400) goto continue_b9;
        v16 = v15 + 16 + (uint64_t)v11;
        v17 = v12;
        v18 = v9;
        do {
            if (*(uint32_u *)v16 == a2) {
                if (v13 != v17) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf)))) break;
                        v19 = v13 + 1;
                        if (v17 == v19) {
                            v13 = v17;
                            break;
                        }
                        v13 = v19;
                    }
                }
                sub_145b1ccc0(v8, v13);
                v20 = *(uint32_u *)v8;
                v11 = *(ptr_u *)v10;
                v21 = v20 << 4;
                if (v13 == v21) {
                    v18 = v20;
                    v17 = v13;
                } else {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf)))) {
                            v18 = v20;
                            v17 = v21;
                            break;
                        }
                        v22 = v13 + 1;
                        if (v21 == v22) {
                            v17 = v21;
                            v18 = v20;
                            v13 = v17;
                            break;
                        }
                        v13 = v22;
                    }
                }
            } else if (v13 != v17) {
                for (;;) {
                    v23 = v13 + 1;
                    if (v23 >= v17) {
                        if (v23 == v17) break;
                        v13 = v23;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v23 >> 4) * 400 + (v23 & 0xf)))) {
                            v13 = v23;
                            goto continue_b20;
                        }
                        v13 = v23;
                    }
                }
                v13 = v17;
            } else {
                v17 = v13;
            }
        continue_b20:
            v24 = (v13 & 0xf) * 24 + (uint64_t)(v13 >> 4) * 400;
            v16 = (uint64_t)v11 + v24 + 16;
        } while (v24 != (uint64_t)(v18 & 0xfffffff) * 400);
    continue_b9:
        v7 = v7 + 1;
    } while (v7 != 7);
    v25 = a1->f0x4_32 != 0;
    if (!((v3 == 0) ^ v25)) {
        local_58 = 0;
        sub_142afd0e0(a1, 0, v25, &local_58);
    }
    v26 = a1->f0x14_32 != 0;
    if (!((v4 == 0) ^ v26)) {
        local_58 = 0;
        sub_142afd0e0(a1, 1, v26, &local_58);
    }
    v27 = a1->f0x24_32 != 0;
    if (!((local_6c == 0) ^ v27)) {
        local_58 = 0;
        sub_142afd0e0(a1, 2, v27, &local_58);
    }
    v28 = a1->f0x34_32 != 0;
    if (!((local_68 == 0) ^ v28)) {
        local_58 = 0;
        sub_142afd0e0(a1, 3, v28, &local_58);
    }
    v29 = a1->f0x44_32 != 0;
    if (!((local_64 == 0) ^ v29)) {
        local_58 = 0;
        sub_142afd0e0(a1, 4, v29, &local_58);
    }
    v30 = a1->f0x54_32 != 0;
    if (!((local_60 == 0) ^ v30)) {
        local_58 = 0;
        sub_142afd0e0(a1, 5, v30, &local_58);
    }
    v31 = a1->f0x64_32 != 0;
    if (!((local_5c == 0) ^ v31)) {
        local_58 = 0;
        sub_142afd0e0(a1, 6, v31, &local_58);
    }
    return;
}

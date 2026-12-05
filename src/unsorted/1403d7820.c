#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403d7820.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003bf10.h"
#include "unsorted/140049600.h"
#include "unsorted/140077e40.h"
#include "unsorted/140117f00.h"
#include "unsorted/14036b6c0.h"
#include "unsorted/1432e8170.h"
#include "unsorted/1432e81a0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14528d980.h"

uint64_t sub_1403d7820(uint64_t a1)
{
    uint64_t rax;
    struct s_1403d7820_32 *v1;
    uint8_t v2;
    uint32_t v3, v8, v14, v15, v18, v21, v22, v24, v26, v27, v28;
    void *v4, *v5, *v11, *v12, *v19, *v20, *v23, *v25;
    uint64_t v6, v7, v13, v16;
    struct s_1403d7820_33 *v9;
    int32_t v10;
    struct s_1403d7820_34 *v17;

    v1 = *(ptr_u *)&g_14a922f30;
    v2 = v1 == NULL;
    if (((a1 == 0) | v2) != 0) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (v3 == 0) {
            return v3;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(v4 + v7);
            v9 = v5 + v8;
            if (*(uint64_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a1) break;
            v7 = v7 + 4;
            if (v6 == v7) {
                return v6;
            }
        }
    } else {
        v10 = v1->f0x14_32 - 1;
        if (v10 < 0) {
            return (uint32_t)v10;
        }
        v11 = (void *)v1->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v6 = (uint32_t)v10;
        for (;;) {
            v14 = (uint32_t)(v13 + v6) >> 1;
            v15 = *(uint32_u *)(v11 + ((uint64_t)v14 << 2));
            v9 = v12 + v15;
            v16 = *(uint64_u *)((v15 != 0 ? (uint64_t)v9 : (uint64_t)v15) + 32);
            if (v16 == a1) break;
            if (v16 > a1) {
                v6 = v14 - 1;
            } else {
                v13 = v14 + 1;
            }
            if ((int32_t)v13 > (int32_t)v6) {
                return v6;
            }
        }
    }
    if (v9 == NULL || v9->f0x19_8 != 1) {
        return v6;
    }
    sub_140004b40(&g_14a4a03a0);
    v17 = (struct s_1403d7820_34 *)sub_14036b6c0(v9->f0x10_64);
    v18 = v17->f0x4_32;
    if (v18 == 0) {
        return sub_144d9dab0(&g_14a4a03a0);
    }
    v19 = (void *)v17->f0x8_64;
    v20 = v19;
    do {
        v21 = *(uint32_u *)v20;
        if ((uint8_t)sub_1432e8170(v21) == 0) goto continue_b29;
        sub_1432e81a0(v21);
        v22 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v21 % *(uint32_u *)&g_14abcc550) << 2));
        if (v22 == -1) goto continue_b29;
        v23 = *(ptr_u *)&g_14abcc538;
        v24 = v22;
        for (;;) {
            v25 = v23 + (uint64_t)v24 * 12;
            if (*(uint32_u *)v25 == v21) break;
            v26 = *(uint32_u *)(v25 + 8);
            if (v26 == -1) goto continue_b29;
            v24 = v26;
        }
        v27 = *(uint32_u *)(v25 + 4);
        if (v27 == -1) goto continue_b29;
        v28 = v27 & 0x3fffff;
        if (v28 != 0x3fffff) {
            sub_14528d980(*(uint32_u *)&g_14abcc4c0, ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v28, 2);
        }
    continue_b29:
        v20 = v20 + 4;
    } while ((uint64_t)v20 != (uint64_t)v19 + ((uint64_t)v18 << 2));
    return sub_144d9dab0(&g_14a4a03a0);
}

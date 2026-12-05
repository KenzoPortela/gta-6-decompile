#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407decb0.h"
#include "unsorted/140007980.h"
#include "unsorted/140070be0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1407df100.h"
#include "unsorted/144d9a260.h"

int8_t sub_1407decb0(void)
{
    sub_1407decc0();
    return 1;
}

void sub_1407decc0(void)
{
    sub_1407ded20();
    sub_1407ded00();
    sub_1407dece0();
    sub_1407deda0(); return;
}

void sub_1407dece0(void)
{
    *(uint32_u *)&g_1487ba5e8 = 1 - *(uint32_u *)&g_1487ba5e8;
    return;
}

void sub_1407ded00(void)
{
    sub_1407ded60();
    sub_1407ded80(); return;
}

void sub_1407ded20(void)
{
    sub_1407ded40();
    *(uint32_u *)(*(uint64_u *)&g_146b52700 + 4) = 0;
    return;
}

void sub_1407ded40(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146b526f0;
    *(uint64_u *)&g_146b526f0 = *(uint64_u *)&g_146b52700;
    *(uint64_u *)&g_146b52700 = v1;
    return;
}

void sub_1407ded60(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146be92e0;
    *(uint64_u *)&g_146be92e0 = *(uint64_u *)&g_146be92d8;
    *(uint64_u *)&g_146be92d8 = v1;
    return;
}

void sub_1407ded80(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146be92f0;
    *(uint64_u *)&g_146be92f0 = *(uint64_u *)&g_146be92e8;
    *(uint64_u *)&g_146be92e8 = v1;
    return;
}

int32_t sub_1407deda0(void)
{
    void *v1, *v4, *v19, *v20, *v22, *v31;
    uint32_t v2, v3, v10, v11, v13, v29, v30, v32;
    uint16_t v5, v21, v24;
    uint64_t v6, v8, v12, v14, v15, v17, v18, v23, v25, v26, v27, v28, v33, v34;
    struct s_1407deda0_32 *v7;
    struct s_1407deda0_33 *v9;
    bool v16;

    v1 = *(ptr_u *)&g_1489821e8;
    v2 = *(uint32_u *)&g_1489821e4;
    if (v2 == 0) {
        v3 = *(uint32_u *)&g_1489821e4;
        *(uint32_u *)&g_1489821e4 = 0;
        return v3;
    }
    v4 = v1;
    do {
        v5 = *(uint16_u *)v4;
        v6 = (uint64_t)v5 << 3;
        v7 = *(ptr_u *)(*(uint64_u *)&g_148982148 + v6);
        if (v7 != NULL) {
            v7->f0x4_32 = 0;
            v8 = v7->f0x8_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            v7->f0x0_32 = 0;
            v7->f0x8_64 = 0;
            v9 = *(ptr_u *)&g_148d7aac0;
            v10 = ((uint64_t)v7 - v9->f0x0_64) / v9->f0x8_32;
            v11 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
            v12 = v9->f0x20_64;
            v13 = v11 < 0xfffe0000 ? v11 + 0x20000 : (v10 & 0x1ffff) | 0x20000;
            v9->f0x10_32 = v9->f0x10_32 - 1;
            v14 = v13 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v9->f0x28_64 + (v14 << 2)) = ((uint32_t)v12 & 0x1ffff) | (v13 & 0xfffe0000);
                v15 = v9->f0x20_64;
                v16 = v12 == v15;
                v9->f0x20_64 = v16 ? ((v12 & 0xffffffff00000000) | v14) + 0x100000000 : v15;
                if (v12 != v15) {
                    v12 = v16 ? v12 : v15;
                } else {
                    break;
                }
            }
            if (v9->f0x18_64 != 0) {
                sub_140189080(v9, v7);
            }
        }
        v17 = (uint64_t)v5 * 312;
        *(uint64_u *)(*(uint64_u *)&g_148982148 + v6) = 0;
        *(uint64_u *)(*(uint64_u *)&g_148982178 + v6) = 0;
        v18 = *(uint64_u *)&g_148982158 + ((uint32_t)((uint64_t)v5 * 5) << 5);
        *(uint16_u *)(v18 + 8) = 0;
        *(uint16_u *)(v18 + 24) = 0;
        *(uint16_u *)(v18 + 40) = 0;
        *(uint16_u *)(v18 + 56) = 0;
        *(uint16_u *)(v18 + 72) = 0;
        *(uint16_u *)(v18 + 88) = 0;
        *(uint16_u *)(v18 + 104) = 0;
        *(uint16_u *)(v18 + 120) = 0;
        *(uint16_u *)(v18 + 136) = 0;
        *(uint16_u *)(v18 + 152) = 0;
        v19 = *(ptr_u *)&g_148982168;
        v20 = v19 + v17;
        *(uint16_u *)(v20 + 8) = 0;
        *(uint16_u *)(v20 + 24) = 0;
        *(uint16_u *)(v20 + 40) = 0;
        *(uint16_u *)(v20 + 56) = 0;
        *(uint16_u *)(v20 + 72) = 0;
        *(uint16_u *)(v20 + 88) = 0;
        *(uint16_u *)(v20 + 104) = 0;
        *(uint16_u *)(v20 + 120) = 0;
        *(uint16_u *)(v20 + 136) = 0;
        *(uint16_u *)(v20 + 152) = 0;
        *(uint16_u *)(v20 + 200) = 0;
        *(uint16_u *)(v20 + 216) = 0;
        v21 = *(uint16_u *)(v20 + 184);
        if (v21 != 0) {
            v22 = *(ptr_u *)(v20 + 176);
            v23 = 0;
            do {
                v24 = *(uint16_u *)(v22 + v23);
                if (v24 != 0xffff) {
                    sub_1407df100(v24);
                }
                v23 = v23 + 4;
            } while ((uint32_t)v21 << 2 != v23);
            v19 = *(ptr_u *)&g_148982168;
        }
        *(uint16_u *)(v19 + v17 + 184) = 0;
        v25 = (uint32_t)v5 << 4;
        *(uint32_u *)(*(uint64_u *)&g_148982198 + v25 + 4) = 0;
        *(uint32_u *)(*(uint64_u *)&g_1489821a8 + v25 + 4) = 0;
        *(uint32_u *)(*(uint64_u *)&g_1489821b8 + v25 + 4) = 0;
        v26 = (uint32_t)v5 << 5;
        v27 = *(uint64_u *)&g_1489821d8 + v26;
        *(uint16_u *)(v27 + 8) = 0;
        *(uint16_u *)(v27 + 24) = 0;
        v28 = *(uint64_u *)&g_1489821c8 + v26;
        *(uint16_u *)(v28 + 8) = 0;
        *(uint16_u *)(v28 + 24) = 0;
        v29 = *(uint32_u *)&g_1489821f4;
        if (v29 == *(uint32_u *)&g_1489821f0) {
            v30 = (v29 < 2 ? 1 : v29 >> 1) + v29;
            v31 = (void *)sub_144d9c140(2, (uint64_t)v30 << 1);
            v32 = *(uint32_u *)&g_1489821f4;
            if (v32 != 0) {
                memcpy(v31, *(uint64_u *)&g_1489821f8, (uint64_t)v32 << 1);
            }
            v33 = *(uint64_u *)&g_1489821f8;
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
            *(ptr_u *)&g_1489821f8 = v31;
            *(uint32_u *)&g_1489821f0 = v30;
            v34 = *(uint32_u *)&g_1489821f4;
        } else {
            v34 = v29;
            v31 = *(ptr_u *)&g_1489821f8;
        }
        v4 = v4 + 2;
        *(uint32_u *)&g_1489821f4 = v34 + 1;
        *(uint16_u *)(v31 + ((uint64_t)(uint32_t)v34 << 1)) = v5;
    } while ((uint64_t)v4 != (uint64_t)v1 + ((uint64_t)v2 << 1));
    v3 = *(uint32_u *)&g_1489821e4;
    *(uint32_u *)&g_1489821e4 = 0;
    return v3;
}

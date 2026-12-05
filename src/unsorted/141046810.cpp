#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141046810.h"
#include "unsorted/140004b40.h"
#include "unsorted/14045f6e0.h"
#include "unsorted/140e44d30.h"
#include "unsorted/14115a540.h"
#include "unsorted/1412cc4f0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145647140.h"

int8_t class_1465f82f0::vf14()
{
    int32_t v1;

    v1 = this->f0x1ec_32;
    if (v1 <= 2 && v1 == 1 && this->f0x1c8_64 != 0) {
        sub_141046840(this);
    }
    return 1;
}

void sub_141046840(struct class_1465f82f0 *a1)
{
    uint64_t v1, v3;
    void *v2, *v5, *v7;
    uint32_t v4, v6;
    uint32_t local_1c;

    v1 = a1->f0x1d0_32;
    local_1c = 0;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149ce0e80)));
    v2 = ((char *)((void *)a1)) + v1 * 48;
    v3 = sub_141046980(a1, ((void *)(*(uint64_u *)(((char *)(v2)) + 272))), *(uint32_u *)(((char *)(v2)) + 304), &local_1c);
    v4 = local_1c;
    if (v3 != 0 && v4 != 0) {
        v5 = (void *)a1->f0x1c8_64;
        VCALL(v5, 9)(v5, v3, v4, a1->f0x1d0_32);
    }
    if (v4 < 0x4000) {
        v6 = a1->f0x1d0_32 + 1;
        a1->f0x1d0_32 = v6;
        if (v6 < a1->f0x1d4_32) {
            a1->f0x1e0_32 = 0;
        } else {
            v7 = (void *)a1->f0x1c8_64;
            VCALL(v7, 7)(v7);
            sub_14115a5f0(a1);
            sub_1412cc740(a1, 3);
        }
    } else {
        a1->f0x1e0_32 = a1->f0x1e0_32 + v4;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ce0e80))); return;
}

void class_146682400::vf7()
{
    this->f0x20_32 = 5;
    return;
}

void class_146682400::vf9(void *a2, uint32_t a3)
{
    void *v1;
    int32_t v2;

    v1 = (void *)this->f0x50_64;
    if (v1 != NULL) {
        v2 = this->f0x58_32;
        if ((uint64_t)(v2 + a3) << 2 <= this->f0x5c_32) {
            memcpy(((char *)(v1)) + ((int64_t)v2 << 2), a2, (uint64_t)a3 << 2);
            this->f0x58_32 = this->f0x58_32 + a3;
        }
    }
    return;
}

uint64_t sub_141046980(struct class_1465f82f0 *a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t rax;
    uint32_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v16, v17, v18, v20, v21, v22, v23, v27;
    bool v3, v12, v24;
    uint64_t v13, v19, v25, v26;
    uint16_t v14;
    void *v15;
    uint8_t local_10038[65544];

    *(uint64_u *)&local_10038[65536] = rax;
    v1 = a1->f0x1e0_32;
    v2 = a3 - v1;
    if (a3 == v1) {
        return 0;
    }
    v3 = v2 < 0x4000;
    v4 = v3 ? v2 : 0x4000;
    *(uint32_u *)a4 = v4;
    __chkstk();
    v5 = v4 << 2;
    memcpy(local_10038, ((char *)(a2)) + ((uint64_t)a1->f0x1e0_32 << 2), v5);
    if (v3) {
        memset(local_10038 + ((uint64_t)v4 << 2), 0, 0x10000 - v5);
    }
    if (*(uint32_u *)&g_149ce0e64 == *(uint32_u *)&g_149ce0e68) {
        return 0;
    }
    for (;;) {
        v6 = *(uint32_u *)&g_149ce0e60;
        v7 = v6 - 1;
        do {
            v8 = *(uint32_u *)&g_149ce0e64;
            v9 = v8 + 1;
            v10 = *(uint32_u *)(*(uint64_u *)&g_149ce0e70 + ((uint64_t)(v8 & v7) << 2));
            if (v10 != v9) continue;
            v11 = *(uint32_u *)&g_149ce0e64;
            v12 = v8 == v11;
            *(uint32_u *)&g_149ce0e64 = v12 ? v9 : v11;
            if (v8 != v11) continue;
            v13 = (uint32_t)(v12 ? (uint64_t)v8 : (uint64_t)v11) & v7;
            v14 = *(uint16_u *)(*(uint64_u *)&g_149ce0e78 + (v13 << 1));
            *(uint32_u *)(*(uint64_u *)&g_149ce0e70 + (v13 << 2)) = v8 + v6;
            v15 = ((char *)((void *)g_149c60e60)) + ((uint32_t)v14 << 16);
            memset(v15, 0, 0x10000);
            memcpy(v15, local_10038, (uint64_t)*(uint32_u *)a4 << 2);
            v16 = *(uint32_u *)&g_149ce0e60;
            if (*(uint32_u *)&g_149ce0e68 - *(uint32_u *)&g_149ce0e64 >= v16) {
                return (uint64_t)v15;
            }
            v17 = v16;
            do {
                v18 = v17 - 1;
                v19 = *(uint32_u *)&g_149ce0e68;
                for (;;) {
                    v20 = *(uint32_u *)(*(uint64_u *)&g_149ce0e70 + ((uint64_t)((uint32_t)v19 & v18) << 2));
                    if (v20 != (uint32_t)v19) {
                        v21 = *(uint32_u *)&g_149ce0e68;
                        if (v20 < (uint32_t)v19) break;
                        v19 = v21;
                    } else {
                        v22 = v19 + 1;
                        v23 = *(uint32_u *)&g_149ce0e68;
                        v24 = (uint32_t)v19 == v23;
                        *(uint32_u *)&g_149ce0e68 = v24 ? v22 : v23;
                        v25 = v24 ? v19 : (uint64_t)v23;
                        if ((uint32_t)v19 == v23) {
                            v26 = (uint32_t)v25 & v18;
                            *(uint16_u *)(*(uint64_u *)&g_149ce0e78 + (v26 << 1)) = v14;
                            *(uint32_u *)(*(uint64_u *)&g_149ce0e70 + (v26 << 2)) = v22;
                            return (uint64_t)v15;
                        }
                        v19 = v25;
                    }
                }
                v27 = *(uint32_u *)&g_149ce0e60;
                v17 = v27;
            } while (v21 - *(uint32_u *)&g_149ce0e64 < v17);
            return (uint64_t)v15;
        } while (v9 <= v10);
        if (*(uint32_u *)&g_149ce0e64 == *(uint32_u *)&g_149ce0e68) {
            return 0;
        }
    }
}

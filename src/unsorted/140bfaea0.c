#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bfaea0.h"
#include "unsorted/140003730.h"
#include "unsorted/140004b40.h"
#include "unsorted/140075230.h"
#include "unsorted/140093420.h"
#include "unsorted/1402191c0.h"
#include "unsorted/140291a00.h"
#include "unsorted/142471420.h"
#include "unsorted/142475aa0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144fc99c0.h"

void sub_140bfaea0(uint32_t a1)
{
    uint64_t v1, v2, v5, v7, v10, v14;
    uint32_t v3, v8;
    void *v4, *v6, *v9, *v12;
    uint8_t v11;
    struct s_142489350_0 *v13;

    v1 = (uint64_t)a1 << 4;
    v2 = v1 + (uint64_t)g_14840a4d4;
    v3 = *(uint32_u *)v2;
    if (v3 == 0) {
        *(uint32_u *)v2 = 0;
        return;
    }
    v4 = *(ptr_u *)(g_14840a4d8 + v1);
    v5 = 0;
    do {
        v6 = v4 + v5;
        v7 = *(uint64_u *)(v6 + 8);
        if (v7 != 0) {
            v8 = *(uint32_u *)v6;
            if (((uint8_t)v8 & 1) == 0) {
                *(uint64_u *)&g_148420800 = *(uint64_u *)&g_148420800 - (v8 >> 2);
                sub_140bfafa0(v7);
            }
        }
        v9 = v6 + 16;
        v10 = *(uint64_u *)v9;
        if (v10 != 0) {
            v11 = *(uint32_u *)v6;
            if ((v11 & 1) != 0) {
                if ((v11 & 2) == 0) goto L_b9;
                v12 = (void *)sub_144fc99c0(0, 2);
                if ((uint8_t)VCALL(v12, 24)(v12, v10)   == 0) goto L_b9;
                v10 = *(uint64_u *)v9;
            }
            sub_140bfafa0(v10);
            *(uint64_u *)&g_148420800 = *(uint64_u *)&g_148420800 - *(uint32_u *)(v6 + 4);
        }
    L_b9:
        v13 = *(ptr_u *)(v6 + 24);
        if (v13 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_140bfb060(v13) == 0), 0)) {
                sub_142489340(v13);
            }
        }
        v14 = *(uint64_u *)(v6 + 40);
        if (v14 != 0) {
            sub_140bfb010(v14);
        }
        v5 = v5 + 48;
    } while (((uint64_t)v3 << 4) + ((uint64_t)v3 << 5) != v5);
    *(uint32_u *)v2 = 0;
    return;
}

void sub_140bfafa0(uint64_t a1)
{
    sub_140bfafb0(a1); return;
}

void sub_140bfafb0(uint64_t a1)
{
    struct class_1461883a0 *v1;

    if (a1 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_148420808;
    if (v1 != NULL) {
        if ((uint8_t)v1->vt->vf24__purecall(v1, a1)   != 0) {
            sub_140093420(*(uint64_u *)&g_148420808, a1); return;
        }
    }
    sub_142472ef0(a1); return;
}

uint64_t sub_140bfb010(void *a1)
{
    uint32_t v1;

    sub_140004b40(&g_1475d5b30);
    v1 = (*(uint32_u *)&g_1475d5b54 + 1) & 0xfff;
    if (v1 == *(uint32_u *)&g_1475d5b50) {
        __trap("bp");
    }
    *(uint32_u *)&g_1475d5b54 = v1;
    *(ptr_u *)(g_1475d5b60 + ((uint64_t)v1 << 3)) = a1;
    return sub_144d9dab0(&g_1475d5b30);
}

int8_t sub_140bfb060(uint64_t a1)
{
    uint64_t v1, v2, v3, v4;
    uint8_t v5;

    v1 = *(uint64_u *)&g_14840a4a0;
    v2 = *(uint64_u *)&g_14840a4b8;
    v3 = v1 + v2;
    if (((v3 < a1) | (v1 > a1)) == 1) {
        v4 = *(uint64_u *)&g_14840a4a8;
        v5 = (v2 + v4 >= a1) & (v4 <= a1);
    } else {
        v5 = 1;
    }
    return v5;
}

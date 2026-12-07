#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ebf7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/text/text_140343780.h"
#include "americas/src/sub_story/game/text/text_140d07540.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/system/system_1451fa680.h"

void sub_140ebf7c0(struct s_140ebf7c0_0 *a1, void *a2, int64_t a3)
{
    void *v1, *v4, *v7;
    uint64_t v2, v3, v5, v6;
    uint32_t v8;
    struct class_14663bde0 *v9;

    if (a2 != NULL) {
        v1 = (void *)(a1->f0x0_64 & 0xfffffffffffffffc);
        v2 = *(uint64_u *)v1 & 0x7fffffffffffffff;
        v3 = sub_140ebf880(a2, a3);
        v4 = v1 + 12;
        v5 = v2 + v3;
        v6 = sub_140d07540(sub_1451fa680(a1), v5, 0, v4, v2);
        sub_140ebf940(v6 + v2 + 12, v5 + 1, a2, a3);
        a1->f0x0_64 = ((uint32_t)a1->f0x0_64 & 3) | v6;
        v7 = v1 + 8;
        v8 = atomic_add32((uint64_t)v7, 0xffffffff);
        if (__builtin_expect(!!(v8 == 1), 0)) {
            v9 = *(ptr_u *)&g_14abcc310;
            v9->vt->vf12__purecall(v9, v1); return;
        }
    }
    return;
}

uint64_t sub_140ebf880(void *a1, int64_t a2)
{
    uint16_t v1, v2, v5;
    uint64_t v3, v6, v7;
    void *v4;

    if (a2 == -1) {
        v1 = *(uint16_u *)a1;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v2 = v1;
            v3 = 0;
            v4 = a1 + 2;
            do {
                v3 = v3 + (uint32_t)sub_140ebf8f0(v2);
                v5 = *(uint16_u *)v4;
                v2 = v5;
                v4 = v4 + 2;
            } while (v2 != 0);
            return v3;
        }
    } else if (a2 >= 1) {
        v6 = 0;
        v3 = 0;
        for (;;) {
            v7 = sub_140ebf8f0(*(uint16_u *)(a1 + (v6 << 1)));
            v6 = v6 + 1;
            v3 = v3 + (uint32_t)v7;
            if ((uint64_t)a2 == v6) {
                return v3;
            }
        }
    }
    return 0;
}

int32_t sub_140ebf8f0(uint32_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 <= 127), 1)) {
        return 1;
    }
    if (a1 < 2048) {
        return 2;
    }
    if (a1 < 0x10000) {
        v1 = 3;
    } else if (a1 < 0x200000) {
        v1 = 4;
    } else if (a1 < 0x4000000) {
        v1 = 5;
    } else {
        v1 = (int32_t)a1 < 0 ? (uint32_t)0 : 6;
    }
    return v1;
}

void sub_140ebf940(void *a1, int64_t a2, void *a3, int64_t a4)
{
    int64_t v1, v3;
    uint16_t v2;
    void *v4;
    uint64_t local_38;

    if (a2 == 0) {
        return;
    }
    local_38 = 0;
    if (__builtin_expect(!!(a4 == -1), 0)) {
        if (a2 < 1) {
            v1 = 0;
        } else {
            v1 = 0;
            for (;;) {
                v2 = *(uint16_u *)a3;
                if (v2 == 0) break;
                sub_141725820(a1, a2 - v1, &local_38, v2);
                v1 = local_38;
                if (v1 >= a2) break;
                a3 = a3 + 2;
            }
        }
    } else if (a4 < 1 || a2 < 1) {
        v1 = 0;
    } else {
        v3 = 1;
        v1 = 0;
        do {
            sub_141725820(a1, a2 - v1, &local_38, *(uint16_u *)(a3 + (v3 << 1) - 2));
            v1 = local_38;
            if (v3 >= a4) break;
            v3 = v3 + 1;
        } while (v1 < a2);
    }
    if (__builtin_expect(!!(v1 >= a2), 0)) {
        v4 = a1 + a2 - 1;
    } else {
        v4 = a1 + v1;
    }
    *(uint8_t *)v4 = 0;
    return;
}

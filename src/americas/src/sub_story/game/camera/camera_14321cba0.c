#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14321cba0.h"
#include "americas/src/sub_story/game/system/system_14034bc20.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/network/network_14583d120.h"

void sub_14321cba0(struct s_14321cba0_0 *a1, struct s_14583d120_0 *a2)
{
    uint16_t v1, v3;
    void *v2, *v4;
    uint64_t v5;

    sub_14583d120(a2);
    v1 = a1->f0xa8_16;
    v2 = (void *)a1->f0xa0_64;
    if ((uint8_t)sub_14034bc20(v2, v1, a2) != 0) {
        return;
    }
    if (__builtin_expect(!!(v1 == a1->f0xaa_16), 0)) {
        sub_14582c260((void *)a1 + 160, (uint64_t)v1 + 16, v1);
        v3 = a1->f0xa8_16;
        v2 = (void *)a1->f0xa0_64;
    } else {
        v3 = v1;
    }
    a1->f0xa8_16 = v3 + 1;
    *(ptr_u *)(v2 + ((uint64_t)v3 << 3)) = a2;
    v4 = (void *)a1->f0xa0_64;
    if (v3 != 0xffff) {
        v5 = *(uint64_u *)v4;
    } else {
        v5 = 0;
    }
    *(uint64_u *)&g_1480127a0 = v5;
    qsort(v4, a1->f0xa8_16, 8, sub_14321cc60); return;
}

int32_t sub_14321cc60(void *a1, void *a2)
{
    struct s_14321cc60_32 *v1;
    struct s_14321cc60_33 *v2;
    uint32_t v3, v4, v5, v7, v8, v9, v10, v11;
    void *v6;
    bool v12;

    v1 = *(ptr_u *)a1;
    v2 = *(ptr_u *)a2;
    v3 = v2->f0x8_32;
    v4 = *(uint32_u *)(v1->f0x30_64 + 8);
    v5 = *(uint32_u *)(v2->f0x30_64 + 8);
    if (v1->f0x8_32 != 5) {
        if (v3 == 5) {
            return 1;
        }
        v6 = *(ptr_u *)&g_1480127a0;
        if (v6 == NULL) {
            v7 = 0;
        } else {
            if (v1 == v6) {
                return 0xffffffff;
            }
            v7 = v2 == v6;
            if (__builtin_expect(!!(v2 == v6), 1)) {
                return v7;
            }
        }
        if (v4 == v5) {
            v8 = v1->f0x20_32;
            v9 = v2->f0x20_32;
            return v8 == v9 ? 0 : (uint32_t)(((uint64_t)(v8 <= v9) << 1) - 1);
        }
    } else {
        if (v3 != 5) {
            return 0xffffffff;
        }
        v10 = v1->f0x20_32;
        v11 = v2->f0x20_32;
        v12 = v10 < v11;
        if (v10 > v11) {
            v7 = 0xffffffff;
        } else {
            if (!v12 && v4 != v5) {
                return (uint32_t)-(int32_t)(v5 < v4) | 1;
            }
            v7 = v12;
        }
    }
    return v7;
}

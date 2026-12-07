#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142985c00.h"

int32_t sub_142985c00(void *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_142985c40_0 *v1;
    uint32_t v2;

    if (a4 > 3) {
        return 0;
    }
    v1 = *(ptr_u *)(a1 + ((uint64_t)a4 << 3) + 8);
    if (v1 == NULL) {
        v2 = 0;
    } else if ((*(uint8_t *)a1 & 1) != 0) {
        v2 = (uint16_t)sub_142985c40(v1, a2, a3);
    } else {
        v2 = (uint8_t)sub_142985cd0(v1, a2, a3);
    }
    return v2;
}

int32_t sub_142985c40(struct s_142985c40_0 *a1, uint32_t a2, uint32_t a3)
{
    int16_t v1;
    bool v2;
    int32_t v3;
    uint32_t v4;
    uint64_t v5, v6;

    v1 = a1->f0x8_16;
    v2 = (a1->f0x0_8 & 1) == 0;
    v3 = v2 ? a3 : a2;
    v4 = v2 ? a2 : a3;
    if (v3 < v1) {
        return 0;
    }
    if (v3 >= a1->f0xa_16) {
        return 0;
    }
    v5 = a1->f0x20_64 + ((v3 - (uint64_t)v1) << 4);
    if (__builtin_expect(!!((int32_t)v4 < *(uint16_u *)v5), 1)) {
        return 0;
    }
    if (v4 >= *(uint16_u *)(v5 + 2)) {
        if (v4 < *(uint16_u *)(v5 + 8)) {
            return 0xffff;
        }
        if (__builtin_expect(!!(v4 >= *(uint16_u *)(v5 + 10)), 1)) {
            return 0;
        }
        v6 = 12;
    } else {
        v6 = 4;
    }
    return *(uint16_u *)(a1->f0x28_64 + (((int32_t)v4 + (int64_t)*(int32_u *)(v5 + v6)) << 1));
}

int8_t sub_142985cd0(struct s_142985cd0_0 *a1, uint32_t a2, uint32_t a3)
{
    int16_t v1;
    bool v2;
    int32_t v3;
    uint32_t v4;
    uint64_t v5, v6;

    v1 = a1->f0x8_16;
    v2 = (a1->f0x0_8 & 1) == 0;
    v3 = v2 ? a3 : a2;
    v4 = v2 ? a2 : a3;
    if (v3 < v1) {
        return 0;
    }
    if (v3 >= a1->f0xa_16) {
        return 0;
    }
    v5 = a1->f0x20_64 + ((v3 - (uint64_t)v1) << 4);
    if ((int32_t)v4 < *(uint16_u *)v5) {
        return 0;
    }
    if (v4 >= *(uint16_u *)(v5 + 2)) {
        if (v4 < *(uint16_u *)(v5 + 8)) {
            return 255;
        }
        if (v4 >= *(uint16_u *)(v5 + 10)) {
            return 0;
        }
        v6 = 12;
    } else {
        v6 = 4;
    }
    return *(uint8_t *)(a1->f0x28_64 + ((int32_t)v4 + (int64_t)*(int32_u *)(v5 + v6)));
}

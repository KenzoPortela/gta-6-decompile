#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143d45660.h"

uint64_t sub_144f97140(struct s_144f97250_0 *a1)
{
    return sub_144f97250(a1);
}

int8_t sub_144f97150(struct s_144f971b0_0 *a1, struct s_144f971b0_1 *a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_144f971b0(a1, a2) ^ 1;
    return v1;
}

struct s_144f97180_0 *sub_144f97160(struct s_144f97180_0 *a1)
{
    sub_144f97180(a1);
    return a1;
}

void sub_144f97180(struct s_144f97180_0 *a1)
{
    uint32_t v1;

    do {
        v1 = a1->f0x0_32 + 1;
        a1->f0x0_32 = v1;
        if (v1 >= *(uint32_u *)(a1->f0x8_64 + 948)) break;
    } while ((uint8_t)sub_144f97200(a1) == 0);
    return;
}

int8_t sub_144f971b0(struct s_144f971b0_0 *a1, struct s_144f971b0_1 *a2)
{
    void *v1, *v3;
    uint64_t v2;
    uint32_t v4;

    if (__builtin_expect(!!(a1->f0x0_32 == a2->f0x0_32), 0)) {
        v1 = (void *)a1->f0x8_64;
        v2 = VCALL(v1, 1)(v1);
        v3 = (void *)a2->f0x8_64;
        if ((uint32_t)v2 == ((uint32_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3)) {
            v4 = a1->f0x88_32;
            return v4 == a2->f0x88_32;
        }
    }
    return 0;
}

uint64_t sub_144f97200(struct s_144f97200_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = sub_144f97250(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a1->f0x60_64;
        if (__builtin_expect(!!(v3 != 0), 1)) {
            return ((fn_t)v3)(((uint64_t)a1 + 31) & 0xfffffffffffffff0, v1, a1->f0x8_64);
        }
        v2 = (v1 & 0xffffffffffffff00) | 1;
    }
    return v2;
}

uint64_t sub_144f97250(struct s_144f97250_0 *a1)
{
    struct s_144f97250_32 *v1;
    uint64_t v2;

    v1 = (struct s_144f97250_32 *)a1->f0x8_64;
    v2 = sub_144f97280(a1);
    return *(uint64_u *)(v1->f0x3b8_64 + ((uint64_t)(uint32_t)v2 << 3));
}

int32_t sub_144f97280(struct s_144f97280_0 *a1)
{
    uint32_t v1, v2, v4;
    int32_t v3, v5;

    v1 = a1->f0x88_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return a1->f0x0_32;
    }
    if (v1 == 1) {
        return ~a1->f0x0_32 + *(uint32_u *)(a1->f0x8_64 + 948);
    }
    if (v1 != 2) {
        return a1->f0x0_32;
    }
    if (a1->f0x78_8 != 1) {
        return a1->f0x0_32;
    }
    v3 = a1->f0x7c_32;
    v2 = a1->f0x0_32;
    v4 = a1->f0x80_32;
    if (a1->f0x84_8 != 1) {
        v5 = v4 - v2 + v3;
    } else {
        v5 = v4 + v2;
    }
    return v5 % v3;
}

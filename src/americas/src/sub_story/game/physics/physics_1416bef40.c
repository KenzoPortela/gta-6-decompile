#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416bef40.h"

int32_t sub_1416bef40(struct s_1416bef70_0 *a1)
{
    uint64_t rax;

    if (a1 != NULL) {
        rax = sub_1416bef70(a1);
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | ((a1 != NULL) & (uint8_t)rax);
}

int32_t sub_1416bef70(struct s_1416bef70_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a1->f0x888_32 != 0 || a1->f0x8a0_32 != 0 || a1->f0x8b8_32 != 0), 1)) {
        return v1;
    }
    if (a1->f0xb40_8 != 0 || a1->f0xb58_32 != 0x39094f0 || a1->f0xb60_32 != 0) {
        return v1;
    }
    if ((uint8_t)sub_1416bf030(a1, 0) != 0) {
        return v1;
    }
    if ((uint8_t)sub_1416bf030(a1, 1) != 0) {
        return v1;
    }
    if ((uint8_t)sub_1416bf030(a1, 2) == 0) {
        if ((uint8_t)sub_1416bf030(a1, 3) == 0) {
            if ((uint8_t)sub_1416bf030(a1, 4) == 0) {
                v1 = (rbx & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)a1 + 2928))) & 7) != 0);
            }
        }
    }
    return v1;
}

int8_t sub_1416bf030(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;
    void *v3, *v4;

    v1 = a2;
    v2 = 1;
    v3 = a1 + (v1 << 2);
    if (*(uint32_u *)(v3 + 56) != 0) {
        return v2;
    }
    if (*(uint32_u *)(v3 + 84) != -1 || *(uint32_u *)(v3 + 112) != 0 || *(uint32_u *)(v3 + 140) != -1) {
        return v2;
    }
    if (*(float_u *)(v3 + 168) >= 0.0f) {
        return v2;
    }
    v4 = a1 + (v1 << 4);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(v4 + 208))) & 7) != 0) {
        return v2;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(v4 + 304))) & 7) == 0 && *(uint32_u *)(v3 + 392) == 0 && *(uint32_u *)(v3 + 2248) == 0) {
        v2 = *(uint32_u *)(v3 + 2480) != 0;
    }
    return v2;
}

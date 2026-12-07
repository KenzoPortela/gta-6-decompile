#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143632b60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143632b60(struct s_143632b60_0 *a1)
{
    void *v1, *v2, *v6, *v10, *v14;
    uint32_t v3, v5, v7, v9, v11, v13;
    uint64_t v4, v8, v12, v15, v16, v17, v18;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x18_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = a1->f0x24_32;
    if (v3 != 0) {
        v4 = 0;
        v5 = v3;
        do {
            v6 = *(ptr_u *)(a1->f0x28_64 + (v4 << 3));
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
                v5 = a1->f0x24_32;
            }
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    v7 = a1->f0x34_32;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = *(ptr_u *)(a1->f0x38_64 + (v8 << 3));
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
                v9 = a1->f0x34_32;
            }
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    v11 = a1->f0x44_32;
    if (v11 != 0) {
        v12 = 0;
        v13 = v11;
        do {
            v14 = *(ptr_u *)(a1->f0x48_64 + (v12 << 3));
            if (v14 != NULL) {
                VCALL(v14, 0)(v14, 1);
                v13 = a1->f0x44_32;
            }
            v12 = v12 + 1;
        } while (v12 < v13);
    }
    a1->f0x44_32 = 0;
    v15 = a1->f0x48_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x34_32 = 0;
    v16 = a1->f0x38_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x24_32 = 0;
    v17 = a1->f0x28_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x4_32 = 0;
    v18 = a1->f0x8_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_143632ca0(void)
{
    return *(ptr_u *)&g_146b72158;
}

struct class_14659e650 *sub_143632cb0(void)
{
    return *(ptr_u *)&g_146b72090;
}

void *sub_143632cc0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        sub_143632d10(v1);
    }
    return v1;
}

void sub_143632cf0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143632d10(a2); return;
}

void sub_143632d00(uint64_t a1, struct s_143632b60_0 *a2)
{
    sub_143632b60(a2); return;
}

void *sub_143632d10(void *a1)
{
    *(v256_u *)(a1 + 49) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return a1;
}

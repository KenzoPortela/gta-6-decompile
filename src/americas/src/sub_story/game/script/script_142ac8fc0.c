#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ac8fc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_141956c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142ac9270_0 *sub_142ac8fc0(void)
{
    struct s_142ac9270_0 *v1;

    v1 = (struct s_142ac9270_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        sub_142ac9270(v1);
    }
    return v1;
}

void sub_142ac8ff0(uint64_t a1, struct s_142ac9270_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142ac9270(a2); return;
}

void sub_142ac9000(uint64_t a1, struct s_142ac9000_1 *a2)
{
    uint16_t v1, v5, v12, v16;
    struct s_142ac9000_32 *v2, *v4;
    uint64_t v3, v7, v8, v11, v13, v14, v15, v18, v19, v22;
    void *v6, *v9, *v10, *v17, *v20, *v21;

    v1 = a2->f0x4a_16;
    if (v1 != 0) {
        v2 = (struct s_142ac9000_32 *)a2->f0x40_64;
        v3 = ((uint32_t)v1 << 5) + (uint64_t)v2;
        v4 = v2;
        do {
            v5 = v4->f0x1a_16;
            if (v5 == 0) goto continue_b9;
            v6 = (void *)v4->f0x10_64;
            v7 = (uint64_t)v5 * 24;
            v8 = 0;
            do {
                v9 = v6 + v8;
                *(uint32_u *)(v9 + 12) = 0;
                v10 = v9 + 16;
                v11 = *(uint64_u *)v10;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                *(uint32_u *)(v9 + 8) = 0;
                *(uint64_u *)v10 = 0;
                v8 = v8 + 24;
            } while (v7 != v8);
            if (v6 != NULL) {
                sub_144d9c130(v6);
            }
        continue_b9:
            v4 = (void *)v4 + 32;
        } while ((uint64_t)v4 != v3);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v12 = a2->f0x32_16;
    if (v12 != 0) {
        v13 = a2->f0x28_64;
        v14 = (uint32_t)v12 << 5;
        v15 = 16;
        for (;;) {
            sub_142ac9140(v13 + v15);
            if (v15 - v14 != -16) {
                v15 = v15 + 32;
            } else {
                break;
            }
        }
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    v16 = a2->f0x1a_16;
    if (v16 == 0) {
        return;
    }
    v17 = (void *)a2->f0x10_64;
    v18 = (uint64_t)v16 * 40;
    v19 = 0;
    do {
        v20 = v17 + v19;
        *(uint32_u *)(v20 + 28) = 0;
        v21 = v20 + 32;
        v22 = *(uint64_u *)v21;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
        *(uint32_u *)(v20 + 24) = 0;
        *(uint64_u *)v21 = 0;
        v19 = v19 + 40;
    } while (v18 != v19);
    if (v17 != NULL) {
        sub_144d9c130(v17); return;
    }
    return;
}

void sub_142ac9140(struct s_142ac9140_0 *a1)
{
    struct s_142ac9140_32 *v1;
    uint32_t v2, v7;
    uint64_t v3, v4, v5, v8, v9, v12;
    void *v6, *v10, *v11;

    v1 = (struct s_142ac9140_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 6) + (uint64_t)v1;
        do {
            v1->f0x34_32 = 0;
            v4 = v1->f0x38_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            v1->f0x30_32 = 0;
            v1->f0x38_64 = 0;
            v1->f0x24_32 = 0;
            v5 = v1->f0x28_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            v1->f0x20_32 = 0;
            v1->f0x28_64 = 0;
            v6 = (void *)v1->f0x18_64;
            v7 = v1->f0x14_32;
            if (v7 != 0) {
                v8 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4);
                v9 = 0;
                do {
                    v10 = v6 + v9;
                    *(uint32_u *)(v10 + 12) = 0;
                    v11 = v10 + 16;
                    v12 = *(uint64_u *)v11;
                    if (v12 != 0) {
                        sub_144d9c130(v12);
                    }
                    *(uint32_u *)(v10 + 8) = 0;
                    *(uint64_u *)v11 = 0;
                    v9 = v9 + 24;
                } while (v8 != v9);
                v6 = (void *)v1->f0x18_64;
            }
            v1->f0x14_32 = 0;
            if (v6 != NULL) {
                sub_144d9c130(v6);
            }
            v1->f0x10_32 = 0;
            v1->f0x18_64 = 0;
            v1 = (void *)v1 + 64;
        } while ((uint64_t)v1 != v3);
        v1 = (struct s_142ac9140_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct s_142ac9270_0 *sub_142ac9270(struct s_142ac9270_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x8_8 = 1;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x20_8 = 1;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x38_8 = 1;
    return a1;
}

struct class_14659e650 *sub_142ac92a0(void)
{
    return *(ptr_u *)&g_1469a1538;
}

void sub_142ac92b0(uint64_t a1, void *a2)
{
    sub_142ac9140(a2 + 8); return;
}

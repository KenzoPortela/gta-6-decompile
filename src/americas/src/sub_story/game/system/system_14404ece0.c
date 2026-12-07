#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14404ece0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14404ece0(void)
{
    sub_14404ee20(&g_149e2db60); return;
}

void sub_14404ecf0(void)
{
    sub_14404ed00(&g_1499a69d0); return;
}

void sub_14404ed00(struct s_14404ed00_0 *a1)
{
    uint16_t v1, v5;
    uint64_t v2, v3, v4, v6;

    v1 = a1->f0x90_16;
    if (v1 == 0) {
        if (a1->f0x92_16 != 0) {
            v2 = a1->f0x88_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 8;
    v4 = 0;
    v5 = v1;
    do {
        v6 = *(uint64_u *)(a1->f0x88_64 + v3);
        if (v6 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 80);
            v5 = a1->f0x90_16;
        }
        v4 = v4 + 1;
        v3 = v3 + 16;
    } while (v4 < v5);
    if (a1->f0x92_16 != 0) {
        v2 = a1->f0x88_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct s_14404ed80_16 *sub_14404ed80(void)
{
    struct s_14404ed80_16 *v1;

    v1 = (struct s_14404ed80_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(152, 8);
    if (v1 != NULL) {
        v1->f0x88_64 = 0;
        v1->f0x90_32 = 0;
        v1->f0x80_8 = 1;
    }
    return v1;
}

void sub_14404edc0(uint64_t a1, struct s_14404edc0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x88_64 = 0;
        a2->f0x90_32 = 0;
        a2->f0x80_8 = 1;
    }
    return;
}

void sub_14404ede0(uint64_t a1, struct s_14404ed00_0 *a2)
{
    sub_14404ed00(a2); return;
}

struct class_14659e650 *sub_14404edf0(void)
{
    return *(ptr_u *)&g_146ca8248;
}

struct class_14659e650 *sub_14404ee00(void)
{
    return *(ptr_u *)&g_146ca8108;
}

uint64_t sub_14404ee10(void)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(124, 4);
}

void sub_14404ee20(struct s_14404ee20_0 *a1)
{
    uint16_t v1, v4, v6, v9, v11, v14, v16, v19, v21, v24;
    uint64_t v2, v3, v7, v8, v10, v12, v13, v15, v17, v18, v20, v22, v23, v25, v26, v27, v28, v29, v30;
    struct s_14404efe0_0 *v5;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(a1->f0x8_64 + v2);
            if (v5 != NULL) {
                sub_14404efe0(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 144);
                v4 = a1->f0x10_16;
            }
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < v4);
    }
    v6 = a1->f0x28_16;
    if (v6 != 0) {
        v7 = 8;
        v8 = 0;
        v9 = v6;
        do {
            v10 = *(uint64_u *)(a1->f0x20_64 + v7);
            if (v10 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 12);
                v9 = a1->f0x28_16;
            }
            v8 = v8 + 1;
            v7 = v7 + 16;
        } while (v8 < v9);
    }
    v11 = a1->f0x40_16;
    if (v11 != 0) {
        v12 = 8;
        v13 = 0;
        v14 = v11;
        do {
            v15 = *(uint64_u *)(a1->f0x38_64 + v12);
            if (v15 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 52);
                v14 = a1->f0x40_16;
            }
            v13 = v13 + 1;
            v12 = v12 + 16;
        } while (v13 < v14);
    }
    v16 = a1->f0x58_16;
    if (v16 != 0) {
        v17 = 8;
        v18 = 0;
        v19 = v16;
        do {
            v20 = *(uint64_u *)(a1->f0x50_64 + v17);
            if (v20 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 232);
                v19 = a1->f0x58_16;
            }
            v18 = v18 + 1;
            v17 = v17 + 16;
        } while (v18 < v19);
    }
    v21 = a1->f0x70_16;
    if (v21 != 0) {
        v22 = 8;
        v23 = 0;
        v24 = v21;
        do {
            v25 = *(uint64_u *)(a1->f0x68_64 + v22);
            if (v25 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 32);
                v24 = a1->f0x70_16;
            }
            v23 = v23 + 1;
            v22 = v22 + 16;
        } while (v23 < v24);
    }
    if (a1->f0x72_16 != 0) {
        v26 = a1->f0x68_64;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v27 = a1->f0x50_64;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
    }
    if (a1->f0x42_16 != 0) {
        v28 = a1->f0x38_64;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v29 = a1->f0x20_64;
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
    }
    if (a1->f0x12_16 != 0) {
        v30 = a1->f0x8_64;
        if (v30 != 0) {
            sub_144d9c130(v30); return;
        }
    }
    return;
}

void sub_14404efe0(struct s_14404efe0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    if (a1->f0x8a_16 != 0) {
        v1 = a1->f0x80_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x72_16 != 0) {
        v2 = a1->f0x68_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v3 = a1->f0x50_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0x42_16 != 0) {
        v4 = a1->f0x38_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v5 = a1->f0x20_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0x12_16 != 0) {
        v6 = a1->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}

struct s_14404f080_16 *sub_14404f080(void)
{
    struct s_14404f080_16 *v1;

    v1 = (struct s_14404f080_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(432, 16);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x0_8 = 1;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x18_8 = 1;
        v1->f0x38_64 = 0;
        v1->f0x40_32 = 0;
        v1->f0x30_8 = 1;
        v1->f0x50_64 = 0;
        v1->f0x58_32 = 0;
        v1->f0x48_8 = 1;
        v1->f0x68_64 = 0;
        v1->f0x70_32 = 0;
        v1->f0x60_8 = 1;
        v1->f0x1a0_32 = 0;
    }
    return v1;
}

void sub_14404f0f0(uint64_t a1, struct s_14404f0f0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        a2->f0x0_8 = 1;
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        a2->f0x18_8 = 1;
        a2->f0x38_64 = 0;
        a2->f0x40_32 = 0;
        a2->f0x30_8 = 1;
        a2->f0x50_64 = 0;
        a2->f0x58_32 = 0;
        a2->f0x48_8 = 1;
        a2->f0x68_64 = 0;
        a2->f0x70_32 = 0;
        a2->f0x60_8 = 1;
        a2->f0x1a0_32 = 0;
    }
    return;
}

void sub_14404f140(uint64_t a1, struct s_14404ee20_0 *a2)
{
    sub_14404ee20(a2); return;
}

void sub_14404f150(uint64_t a1, struct s_14404efe0_0 *a2)
{
    sub_14404efe0(a2); return;
}

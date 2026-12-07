#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1422739a0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_1401a0eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c2720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1422739a0(uint64_t a1, struct s_1422739a0_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    v1 = a2->f0x1a_16;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x10_64;
    v3 = (uint32_t)v1 << 5;
    v4 = 0;
    do {
        sub_1422739f0(v2 + v4);
        v4 = v4 + 32;
    } while (v3 != v4);
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}

void sub_1422739f0(struct s_1422739f0_0 *a1)
{
    uint16_t v1;
    struct s_142273a50_0 *v2, *v3;
    uint64_t v4;

    v1 = a1->f0xa_16;
    v2 = (struct s_142273a50_0 *)a1->f0x0_64;
    if (v1 != 0) {
        v3 = v2;
        v4 = (uint64_t)v1 * 496;
        do {
            sub_142273a50(v3);
            v3 = (void *)v3 + 496;
            v4 = v4 - 496;
        } while (v4 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_142273a50(struct s_142273a50_0 *a1)
{
    uint16_t v1, v7;
    void *v2, *v5, *v8, *v11;
    uint64_t v3, v4, v6, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;

    v1 = a1->f0x1ba_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x1b0_64;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 5;
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (*(uint16_u *)(v5 + 34) == 0) goto continue_b5;
            v6 = *(uint64_u *)(v5 + 24);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 40;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v7 = a1->f0x1aa_16;
    if (v7 != 0) {
        v8 = (void *)a1->f0x1a0_64;
        v9 = (uint64_t)((uint32_t)v7 << 3) * 5;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (*(uint16_u *)(v11 + 34) == 0) goto continue_b13;
            v12 = *(uint64_u *)(v11 + 24);
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
        continue_b13:
            v10 = v10 + 40;
        } while (v9 != v10);
        if (v8 != NULL) {
            sub_144d9c130(v8);
        }
    }
    sub_142273df0((void *)a1 + 400);
    v13 = a1->f0x198_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x190_32 = 0;
    a1->f0x198_64 = 0;
    sub_142273df0((void *)a1 + 384);
    v14 = a1->f0x188_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x180_32 = 0;
    a1->f0x188_64 = 0;
    if (a1->f0x17a_16 != 0) {
        v15 = a1->f0x170_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    if (a1->f0x16a_16 != 0) {
        v16 = a1->f0x160_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    if (a1->f0x15a_16 != 0) {
        v17 = a1->f0x150_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    if (a1->f0x14a_16 != 0) {
        v18 = a1->f0x140_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    if (a1->f0x13a_16 != 0) {
        v19 = a1->f0x130_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    if (a1->f0x12a_16 != 0) {
        v20 = a1->f0x120_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
    }
    if (a1->f0x11a_16 != 0) {
        v21 = a1->f0x110_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
    }
    if (a1->f0x10a_16 != 0) {
        v22 = a1->f0x100_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
    }
    if (a1->f0xfa_16 != 0) {
        v23 = a1->f0xf0_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
    }
    if (a1->f0xea_16 != 0) {
        v24 = a1->f0xe0_64;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
    }
    sub_1410c2ea0((void *)a1 + 208);
    v25 = a1->f0xd8_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    a1->f0xd0_32 = 0;
    a1->f0xd8_64 = 0;
    sub_1410c2ea0((void *)a1 + 184);
    v26 = a1->f0xc0_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    a1->f0xb8_32 = 0;
    a1->f0xc0_64 = 0;
    sub_1410c2ea0((void *)a1 + 160);
    v27 = a1->f0xa8_64;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    a1->f0xa0_32 = 0;
    a1->f0xa8_64 = 0;
    sub_1410c2ea0((void *)a1 + 136);
    v28 = a1->f0x90_64;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    if (a1->f0x7a_16 != 0) {
        v29 = a1->f0x70_64;
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
    }
    if (a1->f0x6a_16 != 0) {
        v30 = a1->f0x60_64;
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v31 = a1->f0x50_64;
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
    }
    if (a1->f0x4a_16 != 0) {
        v32 = a1->f0x40_64;
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
    }
    if (a1->f0x3a_16 != 0) {
        v33 = a1->f0x30_64;
        if (v33 != 0) {
            sub_144d9c130(v33);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v34 = a1->f0x20_64;
        if (v34 != 0) {
            sub_144d9c130(v34);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v35 = a1->f0x10_64;
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
    }
    if (a1->f0xa_16 != 0) {
        v36 = a1->f0x0_64;
        if (v36 != 0) {
            sub_144d9c130(v36); return;
        }
    }
    return;
}

void sub_142273df0(struct s_142273df0_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v6, *v7;
    uint64_t v3, v5, v8, v9, v10, v11;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 1168 + (uint64_t)v2;
    v4 = v2 + 82;
    do {
        v5 = 0;
        v6 = v4;
        do {
            v7 = v2 + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b16;
            *(uint8_t *)v7 = 128;
            if (*(uint16_u *)v6 != 0) {
                v8 = *(uint64_u *)(v6 - 10);
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
            }
            if (*(uint16_u *)(v6 - 16) != 0) {
                v9 = *(uint64_u *)(v6 - 26);
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
            }
            if (*(uint16_u *)(v6 - 32) != 0) {
                v10 = *(uint64_u *)(v6 - 42);
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            }
            if (*(uint16_u *)(v6 - 48) == 0) goto continue_b16;
            v11 = *(uint64_u *)(v6 - 58);
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
        continue_b16:
            v5 = v5 + 1;
            v6 = v6 + 72;
        } while (v5 != 16);
        v2 = v2 + 1168;
        v4 = v4 + 1168;
    } while ((uint64_t)v2 != v3);
    a1->f0x4_32 = 0;
    return;
}

struct class_14659e650 *sub_142273ec0(void)
{
    return *(ptr_u *)&g_14684ecd8;
}

struct s_142273f20_0 *sub_142273ed0(void)
{
    struct s_142273f20_0 *v1;

    v1 = (struct s_142273f20_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_142273f20(v1);
    }
    return v1;
}

void sub_142273f00(uint64_t a1, struct s_142273f20_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142273f20(a2); return;
}

void sub_142273f10(uint64_t a1, struct s_1422739f0_0 *a2)
{
    sub_1422739f0(a2); return;
}

struct s_142273f20_0 *sub_142273f20(struct s_142273f20_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_16 = 1;
    a1->f0x1c_32 = 0xbf800000;
    return a1;
}

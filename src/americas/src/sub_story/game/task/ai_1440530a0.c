#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1440530a0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1440530a0(struct s_1440530a0_0 *a1)
{
    uint16_t v1, v3, v5, v12, v15;
    uint64_t v2, v7, v8, v10, v11, v13, v14, v17, v18;
    struct s_1440530a0_32 *v4;
    void *v6, *v9;
    struct s_1440531e0_0 *v16;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x8_64 + (v2 << 4) + 8);
            if (v4 == NULL) goto continue_b15;
            v5 = v4->f0xa_16;
            if (v5 != 0) {
                v6 = (void *)v4->f0x0_64;
                v7 = (uint64_t)((uint32_t)v5 << 6) * 3;
                v8 = 0;
                do {
                    v9 = v6 + v8;
                    if (*(uint16_u *)(v9 + 26) != 0) {
                        v10 = *(uint64_u *)(v9 + 16);
                        if (v10 != 0) {
                            sub_144d9c130(v10);
                        }
                    }
                    if (*(uint16_u *)(v9 + 10) == 0) goto continue_b11;
                    v11 = *(uint64_u *)v9;
                    if (v11 != 0) {
                        sub_144d9c130(v11);
                    }
                continue_b11:
                    v8 = v8 + 192;
                } while (v7 != v8);
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
            v3 = a1->f0x10_16;
        continue_b15:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v12 = a1->f0x28_16;
    if (v12 != 0) {
        v13 = 8;
        v14 = 0;
        v15 = v12;
        do {
            v16 = *(ptr_u *)(a1->f0x20_64 + v13);
            if (v16 != NULL) {
                sub_1440531e0(v16);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 24);
                v15 = a1->f0x28_16;
            }
            v14 = v14 + 1;
            v13 = v13 + 16;
        } while (v14 < v15);
    }
    if (a1->f0x2a_16 != 0) {
        v17 = a1->f0x20_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    if (a1->f0x12_16 != 0) {
        v18 = a1->f0x8_64;
        if (v18 != 0) {
            sub_144d9c130(v18); return;
        }
    }
    return;
}

void sub_1440531e0(struct s_1440531e0_0 *a1)
{
    uint16_t v1, v5;
    uint64_t v2, v3, v4, v6;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        if (a1->f0x12_16 != 0) {
            v2 = a1->f0x8_64;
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
        v6 = *(uint64_u *)(a1->f0x8_64 + v3);
        if (v6 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 8);
            v5 = a1->f0x10_16;
        }
        v4 = v4 + 1;
        v3 = v3 + 16;
    } while (v4 < v5);
    if (a1->f0x12_16 != 0) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_144053250(uint64_t a1, struct s_1440530a0_0 *a2)
{
    sub_1440530a0(a2); return;
}

struct class_14659e650 *sub_144053260(void)
{
    return *(ptr_u *)&g_146c826d0;
}

void sub_144053270(uint64_t a1, struct s_1440531e0_0 *a2)
{
    sub_1440531e0(a2); return;
}

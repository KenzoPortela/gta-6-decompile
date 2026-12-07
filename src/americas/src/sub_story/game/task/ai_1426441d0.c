#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426441d0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1426441d0(uint64_t a1, struct s_1426441d0_1 *a2)
{
    uint16_t v1, v6;
    uint64_t v2, v4, v8, v9, v11;
    struct s_1426441d0_32 *v3, *v5;
    void *v7, *v10;

    sub_142644290((void *)a2 + 32);
    v1 = a2->f0x1a_16;
    if (v1 == 0) {
        if (a2->f0xa_16 != 0) {
            v2 = a2->f0x0_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (struct s_1426441d0_32 *)a2->f0x10_64;
    v4 = (uint64_t)v1 * 24 + (uint64_t)v3;
    v5 = v3;
    do {
        v6 = v5->f0xa_16;
        if (v6 == 0) goto continue_b10;
        v7 = (void *)v5->f0x0_64;
        v8 = (uint32_t)v6 << 6;
        v9 = 0;
        do {
            v10 = v7 + v9;
            if (*(uint16_u *)(v10 + 42) == 0) goto continue_b7;
            v11 = *(uint64_u *)(v10 + 32);
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
        continue_b7:
            v9 = v9 + 64;
        } while (v8 != v9);
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
    continue_b10:
        v5 = (void *)v5 + 24;
    } while ((uint64_t)v5 != v4);
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    if (a2->f0xa_16 != 0) {
        v2 = a2->f0x0_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

int32_t sub_142644290(struct s_142644290_0 *a1)
{
    uint32_t v1, v3, v6, v8;
    uint64_t v2, v7, v11, v12, v13, v14;
    struct s_142644290_32 *v4, *v5;
    struct s_142644290_33 *v9, *v10;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
            if (v4 == NULL) goto continue_b19;
            do {
                v5 = (struct s_142644290_32 *)v4->f0x40_64;
                v6 = v4->f0x28_32;
                if (v6 != 0) {
                    v7 = 0;
                    v8 = v6;
                    do {
                        v9 = *(ptr_u *)(v4->f0x20_64 + (v7 << 3));
                        if (v9 == NULL) goto continue_b11;
                        do {
                            v10 = (struct s_142644290_33 *)v9->f0x20_64;
                            if (v9->f0x1a_16 == 0) goto continue_b9;
                            v11 = v9->f0x10_64;
                            if (v11 != 0) {
                                sub_144d9c130(v11);
                            }
                        continue_b9:
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 40);
                            v9 = v10;
                        } while (v9 != NULL);
                        v8 = v4->f0x28_32;
                    continue_b11:
                        v7 = v7 + 1;
                    } while (v7 < v8);
                }
                v12 = v4->f0x20_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                v4->f0x20_64 = 0;
                v4->f0x30_32 = 0;
                v4->f0x28_32 = 0;
                if (v4->f0x1a_16 == 0) goto continue_b17;
                v13 = v4->f0x10_64;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
            continue_b17:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 72);
                v4 = v5;
            } while (v4 != NULL);
            v3 = a1->f0x8_32;
        continue_b19:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v14 = a1->f0x0_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return 0;
}

struct class_14659e650 *sub_1426443b0(void)
{
    return *(ptr_u *)&g_1468ee148;
}

int32_t sub_1426443c0(uint64_t a1, struct s_142644290_0 *a2)
{
    return sub_142644290(a2);
}

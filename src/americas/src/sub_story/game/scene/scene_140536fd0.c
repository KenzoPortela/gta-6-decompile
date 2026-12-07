#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140536fd0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_1405372c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140536fd0(void *a1)
{
    struct s_1405370c0_0 *v1;
    struct s_140536fd0_32 *v2;
    uint32_t v3, v5, v6, v7, v9;
    uint64_t v4, v8, v10;
    bool v11;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_149ce1da0;
    sub_1405370c0(v1);
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x20_64;
    v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
    v6 = (v5 & 0x7f000000) != 0 ? v5 : (v3 & 0xffffff) | 0x1000000;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v6 & 0xffffff;
    v9 = v6 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v4 & 0xffffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, ((v4 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v4 == v10;
        if (v4 != v10) {
            v4 = v11 ? v4 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140189080)(v2, v1, 0, 0x100000000);
    }
    *(uint64_u *)a1 = 0;
    return;
}

void sub_1405370c0(struct s_1405370c0_0 *a1)
{
    struct s_1405370c0_32 *v1;
    uint32_t v2, v5, v8, v14, v20;
    uint64_t v3, v6, v9, v10, v12, v15, v16, v18, v21, v22, v24;
    struct s_1405372c0_0 *v4;
    void *v7, *v11, *v13, *v17, *v19, *v23;

    v1 = (struct s_1405370c0_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 6) + (uint64_t)v1;
        do {
            v4 = (struct s_1405372c0_0 *)v1->f0x38_64;
            v5 = v1->f0x34_32;
            if (v5 != 0) {
                v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
                do {
                    sub_1405372c0(v4);
                    v4 = (void *)v4 + 24;
                    v6 = v6 - 24;
                } while (v6 != 0);
                v4 = (struct s_1405372c0_0 *)v1->f0x38_64;
            }
            v1->f0x34_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v1->f0x30_32 = 0;
            v1->f0x38_64 = 0;
            v7 = (void *)v1->f0x28_64;
            v8 = v1->f0x24_32;
            if (v8 != 0) {
                v9 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
                v10 = 0;
                do {
                    v11 = v7 + v10;
                    if (*(uint16_u *)(v11 + 10) == 0) goto continue_b9;
                    v12 = *(uint64_u *)v11;
                    if (v12 != 0) {
                        sub_144d9c130(v12);
                    }
                continue_b9:
                    v10 = v10 + 24;
                } while (v9 != v10);
                v7 = (void *)v1->f0x28_64;
            }
            v1->f0x24_32 = 0;
            if (v7 != NULL) {
                sub_144d9c130(v7);
            }
            v1->f0x20_32 = 0;
            v1->f0x28_64 = 0;
            v13 = (void *)v1->f0x18_64;
            v14 = v1->f0x14_32;
            if (v14 != 0) {
                v15 = ((uint64_t)v14 << 3) + ((uint64_t)v14 << 4);
                v16 = 0;
                do {
                    v17 = v13 + v16;
                    if (*(uint16_u *)(v17 + 10) == 0) goto continue_b33;
                    v18 = *(uint64_u *)v17;
                    if (v18 != 0) {
                        sub_144d9c130(v18);
                    }
                continue_b33:
                    v16 = v16 + 24;
                } while (v15 != v16);
                v13 = (void *)v1->f0x18_64;
            }
            v1->f0x14_32 = 0;
            if (v13 != NULL) {
                sub_144d9c130(v13);
            }
            v1->f0x10_32 = 0;
            v1->f0x18_64 = 0;
            v19 = (void *)v1->f0x8_64;
            v20 = v1->f0x4_32;
            if (v20 != 0) {
                v21 = ((uint64_t)v20 << 3) + ((uint64_t)v20 << 4);
                v22 = 0;
                do {
                    v23 = v19 + v22;
                    if (*(uint16_u *)(v23 + 10) == 0) goto continue_b20;
                    v24 = *(uint64_u *)v23;
                    if (v24 != 0) {
                        sub_144d9c130(v24);
                    }
                continue_b20:
                    v22 = v22 + 24;
                } while (v21 != v22);
                v19 = (void *)v1->f0x8_64;
            }
            v1->f0x4_32 = 0;
            if (v19 != NULL) {
                sub_144d9c130(v19);
            }
            v1->f0x0_32 = 0;
            v1->f0x8_64 = 0;
            v1 = (void *)v1 + 64;
        } while ((uint64_t)v1 != v3);
        v1 = (struct s_1405370c0_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

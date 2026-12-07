#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144560c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/task/ai_1402b8320.h"
#include "americas/src/sub_story/game/renderer/renderer_14455f6a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void class_146631fe0::vf1(uint64_t a2, uint64_t a3, struct s_144560c20_3 *a4)
{
    struct s_144560c20_32 *v1;
    struct s_14503e5b0_0 *v2;
    void *v3, *v9, *v10, *v13, *v14;
    bool v4, v6, v8;
    uint64_t v5, v7, v11, v12, v15;

    ((struct class_146633fb0 *)((struct class_146633fb0 *)this))->vf1(__noarg, a3, a4);
    v1 = (struct s_144560c20_32 *)a4->f0x38_64;
    v2 = (struct s_14503e5b0_0 *)VCALL(v1, 14)(v1, a2);
    v3 = (void *)v1->f0xb0_64;
    v4 = (void *)v3 == &g_146d328f8;
    if (!v4) {
        v5 = *(uint64_u *)v3 + 8;
        *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
    }
    v6 = v2 == NULL;
    if (!v6) {
        sub_14503e5b0(v2);
    }
    v7 = this->f0x48_64;
    v8 = v7 == -1;
    sub_144560e90(((struct s_1401ca7b0_38 *)(((char *)((void *)this)) + 64)), ((char *)((void *)this)) + 64, v7 + 1);
    v9 = (void *)this->f0x40_64;
    if (((v9 == NULL) | v8) == 0) {
        v10 = ((char *)(v9)) + (v7 << 4);
        *(ptr_u *)v10 = (void *)&g_146d328f8;
        *(uint64_u *)(((char *)(v10)) + 8) = 0;
    }
    v11 = this->f0x48_64 - 1;
    v12 = v11 - a3;
    if (v11 > a3) {
        v13 = ((char *)(v9)) + (a3 << 4);
        memmove(((char *)(v13)) + 16, v13, v12 << 4);
        v9 = (void *)this->f0x40_64;
    }
    if (v9 != NULL) {
        v14 = ((char *)(v9)) + (a3 << 4);
        *(ptr_u *)v14 = v3;
        if (!v4) {
            v15 = *(uint64_u *)v3 + 8;
            *(uint32_u *)v15 = *(uint32_u *)v15 + 1;
        }
        if (!v6) {
            sub_14503e5b0(v2);
        }
        *(ptr_u *)(((char *)(v14)) + 8) = v2;
    }
    if (!v6) {
        sub_14503e5c0(v2);
    }
    if (v4) {
        return;
    }
    sub_1402b8320(((struct s_1402b8320_0 *)(*(uint64_u *)v3))); return;
}

uint64_t class_146631fe0::vf2(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v4;
    void *v2, *v3, *v6, *v7;
    struct s_14503e5c0_0 *v5;

    v1 = this->f0x48_64;
    if (v1 != a3) {
        v2 = (void *)this->f0x40_64;
        if (a3 != 0) {
            v3 = ((char *)(v2)) + ((a2 << 4) + (a3 << 4)) - 8;
            v4 = a3;
            do {
                v5 = ((struct class_146568df0 *)(*(ptr_u *)v3));
                if (v5 != NULL) {
                    sub_14503e5c0(v5);
                }
                v6 = *(ptr_u *)(((char *)(v3)) - 8);
                if ((void *)v6 != &g_146d328f8) {
                    sub_1402b8320(((struct s_1402b8320_0 *)(*(uint64_u *)v6)));
                }
                v3 = ((char *)(v3)) - 16;
                v4 = v4 - 1;
            } while (v4 != 0);
            v1 = this->f0x48_64;
            v2 = (void *)this->f0x40_64;
        }
        v7 = ((char *)(v2)) + (a2 << 4);
        memmove(v7, ((char *)(v7)) + (a3 << 4), (v1 - a3 - a2) << 4);
        this->f0x48_64 = this->f0x48_64 - a3;
    } else {
        sub_144560e90(((struct s_1401ca7b0_38 *)(((char *)((void *)this)) + 64)), ((char *)((void *)this)) + 64, 0);
    }
    return ((struct class_146633fb0 *)((struct class_146633fb0 *)this))->vf2(a2, a3);
}

void class_146631fe0::vf3(uint64_t a2, struct s_140096f50_41 *a3)
{
    void *v1;
    struct s_14503e5b0_0 *v2;
    uint64_t v3;
    struct s_14503e5c0_0 *v4;
    uint64_t local_20;

    if ((uint8_t)sub_140181fb0(((void *)(this->f0x10_64)), this->f0x18_64, &local_20, ((struct s_140181fb0_3 *)(a3))) == 0) {
        return;
    }
    v1 = (void *)a3->f0x38_64;
    v2 = (struct s_14503e5b0_0 *)VCALL(v1, 14)(v1, a2, &local_20, a3);
    v3 = this->f0x40_64 + (local_20 << 4) + 8;
    if (v2 != NULL) {
        sub_14503e5b0(v2);
    }
    v4 = ((struct class_146568df0 *)(*(ptr_u *)v3));
    if (v4 != NULL) {
        sub_14503e5c0(v4);
    }
    *(ptr_u *)v3 = v2;
    return;
}

void sub_144560e90(struct s_144560e90_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v12, v14, v15, v16, v18, v19;
    void *v8, *v10;
    struct s_14503e5c0_0 *v9;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v13;
    struct class_14663bde0 *v17;
    uint8_t local_38[4];
    uint8_t local_34[4];

    v1 = a1->f0x8_64;
    if (v1 <= a3) {
        v2 = a1->f0x10_64;
        if (v2 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v3 = (a3 >> 2) + a3;
        if (v2 == v3) {
            a1->f0x8_64 = a3;
            return;
        }
        if (v3 == 0) goto L_b16;
        v4 = a1->f0x0_64;
        v5 = (v3 + 3) & 0xfffffffffffffffc;
        v6 = v5 << 4;
        if (v4 == 0) {
            v7 = (uint64_t)local_34;
            goto L_b20;
        }
    } else {
        v8 = (void *)((v1 << 4) + a1->f0x0_64 - 8);
        do {
            v9 = ((struct class_146568df0 *)(*(ptr_u *)v8));
            if (v9 != NULL) {
                sub_14503e5c0(v9);
            }
            v10 = *(ptr_u *)(((char *)(v8)) - 8);
            if ((void *)v10 != &g_146d328f8) {
                sub_1402b8320(((struct s_1402b8320_0 *)(*(uint64_u *)v10)));
            }
            v1 = v1 - 1;
            v8 = ((char *)(v8)) - 16;
        } while (a3 != v1);
        if (a1->f0x10_64 >> 1 <= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        if (a3 == 0) goto L_b16;
        v4 = a1->f0x0_64;
        v5 = (a3 + 3) & 0xfffffffffffffffc;
        v6 = v5 << 4;
        if (v4 == 0) {
            v7 = (uint64_t)local_38;
            goto L_b20;
        }
    }
    v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v12 = v11->vt->vf11__purecall(v11, v4, v6);
    a1->f0x0_64 = v12;
    a1->f0x10_64 = v5;
    a1->f0x8_64 = a3;
    return;
L_b20:
    v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    *(uint32_u *)v7 = 2;
    v14 = v13->vt->vf14__purecall(v13, a2, v6, v7);
    a1->f0x0_64 = v14;
    a1->f0x10_64 = v5;
    a1->f0x8_64 = a3;
    return;
L_b16:
    v15 = a1->f0x0_64;
    if (v15 == 0) {
        v16 = 0;
        a1->f0x10_64 = v16;
        a1->f0x8_64 = a3;
        return;
    }
    v17 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v17->vt->vf12__purecall(v17, v15);
    v18 = 0;
    v19 = 0;
    a1->f0x0_64 = v18;
    a1->f0x10_64 = v19;
    a1->f0x8_64 = a3;
    return;
}

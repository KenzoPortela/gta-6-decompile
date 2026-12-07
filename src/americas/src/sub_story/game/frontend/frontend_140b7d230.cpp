#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d230.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/system/system_140b7ce50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146471368 *class_146471368::vf0(uint32_t a2)
{
    sub_140b7d260(((struct s_1403aedc0_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void sub_140b7d260(struct s_140b7d280_0 *a1)
{
    sub_140b7d280(((struct s_1403aedc0_0 *)(((char *)((void *)a1)) + 16)));
    sub_140b7d280(a1); return;
}

void sub_140b7d280(struct s_140b7d280_0 *a1)
{
    struct s_140b7d280_32 *v1;
    uint32_t v2, v5, v9, v10, v12, v13;
    uint64_t v3, v6, v7;
    void *v4;
    struct s_140b7d280_34 *v8;
    struct s_140b7d280_33 *v11;

    v1 = (struct s_140b7d280_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 5) + (uint64_t)v1;
        do {
            v4 = (void *)v1->f0x18_64;
            v5 = v1->f0x14_32;
            if (v5 != 0) {
                v6 = (uint64_t)v5 << 4;
                v7 = 0;
                do {
                    v8 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v4)) + v7 + 8)));
                    if (v8 == NULL) goto continue_b12;
                    v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
                    if (v9 != 1) goto continue_b12;
                    VCALL(v8, 1)(v8);
                    v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
                    if (v10 == 1) {
                        VCALL(v8, 2)(v8);
                    }
                continue_b12:
                    v7 = v7 + 16;
                } while (v6 != v7);
                v4 = (void *)v1->f0x18_64;
            }
            v1->f0x14_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            v1->f0x10_32 = 0;
            v1->f0x18_64 = 0;
            v11 = (struct s_140b7d280_33 *)v1->f0x8_64;
            if (v11 == NULL) goto continue_b5;
            v12 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
            if (v12 != 1) goto continue_b5;
            VCALL(v11, 1)(v11);
            v13 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
            if (v13 == 1) {
                VCALL(v11, 2)(v11);
            }
        continue_b5:
            v1 = ((struct s_1403aedc0_16 *)(((char *)((void *)v1)) + 32));
        } while ((uint64_t)v1 != v3);
        v1 = (struct s_140b7d280_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

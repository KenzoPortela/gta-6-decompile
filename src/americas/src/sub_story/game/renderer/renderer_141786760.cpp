#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141786760.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/task/ai_1402f0930.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/animation/animation_1403dfe10.h"
#include "americas/src/sub_story/game/control/control_140bda890.h"
#include "americas/src/sub_story/game/animation/animation_1415a3990.h"
#include "americas/src/sub_story/game/renderer/renderer_1417869e0.h"
#include "americas/src/sub_story/game/animation/animation_14521d490.h"
#include "americas/src/sub_story/game/task/ai_145250f70.h"

uint64_t class_146338350::vf5(uint64_t a2, uint64_t a3, uint128_t a4)
{
    void *v1;

    if (__builtin_expect(!!(this->f0x21d_8 != 0), 0)) {
        return ((struct class_1466806f0 *)((struct class_1466806f0 *)this))->vf5(a2, (uint32_t)a3, a4);
    }
    v1 = (void *)this->f0x260_64;
    if (v1 == NULL) {
        return ((struct class_1466806f0 *)((struct class_1466806f0 *)this))->vf5(a2, (uint32_t)a3, a4);
    }
    return VCALL(v1, 2)(v1, a2, a3, a4);
}

int8_t class_1466806f0::vf5(uint64_t a2, uint32_t a3, uint128_t a4)
{
    void *v1, *v5, *v7, *v8, *v14, *v16, *v17;
    uint128_t v2;
    struct s_141786790_32 *v3, *v11, *v12;
    struct s_141786790_33 *v4, *v13, *v20;
    uint64_t v6, v9, v15, v18, v21;
    uint8_t v10, v19;
    uint8_t local_68[8];
    uint8_t local_60[40];

    if (this->f0x258_8 != 1) {
        return 0;
    }
    sub_1402f0930(((struct class_146699e40 *)(this->f0x20_64)), ((struct s_14002cac0_1 *)(local_68)), a3);
    if (*(uint8_t *)local_68 != 1) {
        return 0;
    }
    v1 = ((char *)((void *)this)) + 64;
    ((void (*)(FD_ANYARGS))sub_1417869e0)(v1, a4, 1,   &v2);
    if (__builtin_expect(!!(this->f0x259_8 != 1), 0)) {
        v3 = (struct s_141786790_32 *)this->f0x220_64;
        v4 = (struct s_141786790_33 *)v3->f0x8_64;
        if (v4 != NULL) {
            v5 = (void *)v4->f0x0_64;
            v6 = ((uint64_t)(sub_1401cfe60(v5, v4->f0x30_32, this->f0x218_32, *(uint32_u *)&local_68[4])));
            if (v6 != 0) {
                v7 = (void *)v3->f0x0_64;
                v8 = ((char *)(v5)) + (uint64_t)((uint32_t)((v6 - (uint64_t)v5) >> 2) * 0xaaaaaaab) * 12;
                v9 = *(uint16_u *)(((char *)(v8)) + 10);
                v10 = *(uint8_t *)(((char *)(v8)) + 8);
                if (v10 == 3) {
                    *(uint64_u *)(((char *)(v7)) + (v9 << 2)) = 0xffffffffffffffff;
                } else if (v10 != 4) {
                    *(uint128_t *)(((char *)(v7)) + (v9 << 2)) = v_eq32x4(v2, v2);
                    v3 = (struct s_141786790_32 *)this->f0x220_64;
                } else {
                    *(uint32_u *)(((char *)(v7)) + (v9 << 2)) = 0xffffffff;
                }
            }
        }
        ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_60))->ctor(v3, 1);
        sub_145250f70(((struct class_14667eea0 *)(v1)), ((struct class_14668b450 *)(local_60)), ((void *)(this->f0x248_64)), this->f0x250_32);
        v11 = (struct s_141786790_32 *)this->f0x220_64;
        ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_60))->dtor();
    } else {
        if (this->f0x200_64 == 0) {
            return 0;
        }
        v12 = (struct s_141786790_32 *)this->f0x230_64;
        v13 = (struct s_141786790_33 *)v12->f0x8_64;
        if (v13 != NULL) {
            v14 = (void *)v13->f0x0_64;
            v15 = ((uint64_t)(sub_1401cfe60(v14, v13->f0x30_32, this->f0x218_32, *(uint32_u *)&local_68[4])));
            if (v15 != 0) {
                v16 = (void *)v12->f0x0_64;
                v17 = ((char *)(v14)) + (uint64_t)((uint32_t)((v15 - (uint64_t)v14) >> 2) * 0xaaaaaaab) * 12;
                v18 = *(uint16_u *)(((char *)(v17)) + 10);
                v19 = *(uint8_t *)(((char *)(v17)) + 8);
                if (v19 != 4) {
                    if (__builtin_expect(!!(v19 != 3), 1)) {
                        *(uint128_t *)(((char *)(v16)) + (v18 << 2)) = v_eq32x4(v2, v2);
                    } else {
                        *(uint64_u *)(((char *)(v16)) + (v18 << 2)) = 0xffffffffffffffff;
                    }
                } else {
                    *(uint32_u *)(((char *)(v16)) + (v18 << 2)) = 0xffffffff;
                }
            }
        }
        sub_14521d490(((struct class_14655f2f0 *)(this->f0x200_64)), ((void *)(this->f0x230_64)), __noarg);
        v11 = (struct s_141786790_32 *)this->f0x230_64;
    }
    v20 = (struct s_141786790_33 *)v11->f0x8_64;
    v21 = sub_140005d30(((void *)(v11->f0x0_64)), ((void *)(v20->f0x0_64)), v20->f0x30_32, this->f0x218_32, *(uint32_u *)&local_68[4], a2);
    if ((uint8_t)v21 != 0) {
        return 1;
    }
    this->f0x258_8 = 0;
    return 0;
}

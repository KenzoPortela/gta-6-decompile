#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14554a710.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_14592e4a0.h"

void class_1465a3d30::sub_14554a710()
{
    int32_t v1, v5, v6;
    void *v2, *v3, *v7, *v13, *v21;
    struct s_14554a710_34 *v4;
    uint64_t v8, v11, v14, v19, v22;
    uint32_t v9, v10, v12, v17, v18, v20;
    struct s_14554a710_32 *v15, *v16;
    struct s_14554a710_33 *v23, *v24;

    v1 = this->f0x588_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = (void *)this->f0x580_64;
        v3 = NULL;
        for (;;) {
            v4 = ((struct s_14554a710_34 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v3 << 3))));
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                for (;;) {
                    sub_14592e4a0(this, ((struct s_14592e4a0_1 *)(((char *)((void *)v4)) + 8)));
                    v5 = this->f0x588_32;
                    v4 = (struct s_14554a710_34 *)v4->f0x18_64;
                    if (v4 == NULL) {
                        v6 = (uint64_t)v3 + 1;
                        if (v6 < v5) {
                            v8 = (int64_t)v6 + 1;
                            v7 = (void *)this->f0x580_64;
                            for (;;) {
                                v4 = ((struct s_14554a710_34 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3) - 8)));
                                if (v4 != NULL) break;
                                if ((int64_t)v8 < v5) {
                                    v8 = v8 + 1;
                                } else {
                                    break;
                                }
                            }
                            v3 = (void *)(v8 - 1);
                        }
                    }
                    if (__builtin_expect(!!(v4 == NULL), 1)) {
                        v9 = v5;
                        goto break_b1;
                    }
                }
            }
            v3 = ((char *)(v3)) + 1;
            if (__builtin_expect(!!((uint32_t)v1 == (uint64_t)v3), 1)) {
                v9 = v1;
                break;
            }
        }
    } else {
        v9 = v1;
    }
break_b1:
    v10 = this->f0x590_32;
    if (__builtin_expect(!!(((v10 != 0) & (v9 != 0)) == 1), 1)) {
        v11 = 0;
        v12 = v10;
        do {
            v13 = (void *)this->f0x580_64;
            v14 = v11 << 3;
            v15 = ((struct s_14554a710_32 *)(*(ptr_u *)(((char *)(v13)) + v14)));
            if (v15 == NULL) goto continue_b6;
            do {
                v16 = (struct s_14554a710_32 *)v15->f0x18_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 32);
                v12 = v12 - 1;
                v15 = v16;
            } while (v15 != NULL);
            v13 = (void *)this->f0x580_64;
        continue_b6:
            *(uint64_u *)(((char *)(v13)) + v14) = 0;
            v11 = v11 + 1;
        } while (v11 < v9 && v12 != 0);
    }
    this->f0x590_32 = 0;
    v17 = this->f0x5a0_32;
    v18 = this->f0x5a8_32;
    if (((v18 != 0) & (v17 != 0)) != 1) {
        this->f0x5a8_32 = 0;
        return;
    }
    v19 = 0;
    v20 = v18;
    do {
        v21 = (void *)this->f0x598_64;
        v22 = v19 << 3;
        v23 = ((struct s_14554a710_33 *)(*(ptr_u *)(((char *)(v21)) + v22)));
        if (v23 == NULL) goto continue_b13;
        do {
            v24 = (struct s_14554a710_33 *)v23->f0x8_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 16);
            v20 = v20 - 1;
            v23 = v24;
        } while (v23 != NULL);
        v21 = (void *)this->f0x598_64;
    continue_b13:
        *(uint64_u *)(((char *)(v21)) + v22) = 0;
        v19 = v19 + 1;
    } while (v19 < v17 && v20 != 0);
    this->f0x5a8_32 = 0;
    return;
}

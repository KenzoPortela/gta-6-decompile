#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2f830.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/peds/peds_140545f50.h"

int8_t class_146568df0::vf89()
{
    uint64_t v1, v3, v4;
    uint8_t v2, v9, v10, v12;
    void *v5, *v6, *v7;
    struct s_140c2f830_33 *v8;
    struct s_140c2f830_34 *v11, *v15;
    uint32_t v13, v14, v16;

    v1 = this->f0x1b0_64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = v1 * 832;
        v4 = this->f0x1a8_64 + v3;
        v5 = (void *)(v4 - 16);
        if (__builtin_expect(!!(*(uint8_t *)v5 != 1), 0)) {
            v6 = (void *)(v4 - 15);
            *(uint8_t *)v6 = 0;
            v7 = (void *)(v4 - 13);
            *(uint8_t *)v7 = 0;
            v8 = ((struct s_140c2f830_33 *)(*(ptr_u *)(this->f0x9bb0_64 + 0x12680)));
            if (v8 == NULL) {
                v9 = 0;
                v10 = 0;
                *(uint8_t *)v5 = 1;
                return (v9 | v10) & 1;
            }
            v11 = (struct s_140c2f830_34 *)v8->f0x8_64;
            if (__builtin_expect(!!(v11 == NULL), 0)) {
                v9 = 0;
                v10 = 0;
            } else {
                v12 = v11->f0x3f_8;
                if (v12 != 20) {
                    if (__builtin_expect(!!(v12 == 40), 0)) {
                        v13 = 0;
                        *(uint8_t *)v7 = 1;
                        v9 = 1;
                        v10 = v13;
                        *(uint8_t *)v5 = 1;
                        return (v9 | v10) & 1;
                    }
                    if (v12 == 55) {
                        v14 = 0;
                        *(uint8_t *)v7 = 1;
                        v9 = 1;
                        v10 = v14;
                        *(uint8_t *)v5 = 1;
                        return (v9 | v10) & 1;
                    }
                    if (v12 != 118) {
                        v9 = 0;
                        v10 = 0;
                        *(uint8_t *)v5 = 1;
                        return (v9 | v10) & 1;
                    }
                    v15 = NULL;
                    *(uint16_u *)v6 = 257;
                    v16 = ((uint64_t)v15 & 0xffffffffffffff00) | 1;
                } else {
                    *(uint16_u *)v6 = 257;
                    v16 = ((uint64_t)v11 & 0xffffffffffffff00) | 1;
                }
                *(uint8_t *)v7 = 1;
                v9 = 1;
                v10 = v16;
            }
            *(uint8_t *)v5 = 1;
        } else {
            v9 = *(uint8_t *)(v4 - 13);
            v10 = *(uint8_t *)(v4 - 15);
        }
        v2 = v9 | v10;
    }
    return v2 & 1;
}

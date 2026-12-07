#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1454aa440.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/peds/peds_1436b8be0.h"

void class_1464a59f0::vf4()
{
    uint64_t v1, v4;
    int32_t v2, v7, v8, v12, v13;
    void *v3, *v6, *v9, *v11, *v14;
    struct s_1454aa440_32 *v5;
    int64_t v10, v15;
    uint8_t local_29;

    v1 = ((struct class_1464a59c0 *)(this))->sub_140c81e90();
    v2 = this->f0x20_32;
    if (v2 < 1) {
        return;
    }
    v3 = (void *)this->f0x18_64;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_1454aa440_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
        if (v5 != NULL) break;
        v4 = v4 + 1;
        if ((uint64_t)v2 == v4) {
            return;
        }
    }
    if ((uint8_t)v1 == 0) {
        for (;;) {
            v6 = ((char *)((void *)v5)) + 32;
            local_29 = 0;
            sub_140c83dd0(((struct s_140c82780_0 *)(v6)), &local_29);
            sub_140c82780(((struct s_140c82780_0 *)(v6)), local_29);
            v5 = (struct s_1454aa440_32 *)v5->f0xc0_64;
            if (v5 == NULL) {
                v7 = this->f0x20_32;
                v8 = v4 + 1;
                if (v8 < v7) {
                    v9 = (void *)this->f0x18_64;
                    v10 = (int64_t)v8 + 1;
                    for (;;) {
                        v5 = ((struct s_1454aa440_32 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3) - 8)));
                        if (v5 != NULL) break;
                        if (v10 < v7) {
                            v10 = v10 + 1;
                        } else {
                            break;
                        }
                    }
                    v4 = v10 - 1;
                }
            }
            if (v5 == NULL) {
                return;
            }
        }
    }
    for (;;) {
        v11 = ((char *)((void *)v5)) + 32;
        local_29 = 0;
        if ((uint8_t)sub_140c83dd0(((struct s_140c82780_0 *)(v11)), &local_29) != 0) {
            sub_140c87190(((struct s_140c82780_0 *)(v11)));
        } else {
            sub_140c82780(((struct s_140c82780_0 *)(v11)), local_29);
        }
        v5 = (struct s_1454aa440_32 *)v5->f0xc0_64;
        if (v5 == NULL) {
            v12 = this->f0x20_32;
            v13 = v4 + 1;
            if (v13 < v12) {
                v14 = (void *)this->f0x18_64;
                v15 = (int64_t)v13 + 1;
                for (;;) {
                    v5 = ((struct s_1454aa440_32 *)(*(ptr_u *)(((char *)(v14)) + (v15 << 3) - 8)));
                    if (v5 != NULL) break;
                    if (v15 < v12) {
                        v15 = v15 + 1;
                    } else {
                        break;
                    }
                }
                v4 = v15 - 1;
            }
        }
        if (v5 == NULL) break;
    }
    return;
}

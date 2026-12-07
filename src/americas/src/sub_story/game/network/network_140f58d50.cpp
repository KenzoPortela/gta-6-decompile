#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140f58d50.h"
#include "americas/src/sub_story/game/network/network_1408b9260.h"
#include "americas/src/sub_story/game/network/network_140d34d20.h"
#include "americas/src/sub_story/game/network/network_140d360e0.h"
#include "americas/src/sub_story/game/network/network_140d36190.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d8760.h"

uint64_t class_1465646b0::sub_140f58d50()
{
    void *v1, *v3, *v9;
    int32_t v2, v7, v8;
    uint64_t v4;
    struct s_140f58d50_32 *v5;
    uint32_t v6;
    int64_t v10;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_1408b9260(*(uint32_u *)(((char *)(v1)) + 52), *(uint32_u *)(((char *)(v1)) + 156)) == 0) {
        return sub_1454d8760(((struct s_14046d820_33 *)(((char *)((void *)this)) + 24)));
    }
    v2 = this->f0x20_32;
    if (v2 <= 0) {
        return sub_1454d8760(((struct s_14046d820_33 *)(((char *)((void *)this)) + 24)));
    }
    v3 = (void *)this->f0x18_64;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_140f58d50_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
        if (v5 != NULL) break;
        v4 = v4 + 1;
        if ((uint32_t)v2 == v4) {
            return sub_1454d8760(((struct s_14046d820_33 *)(((char *)((void *)this)) + 24)));
        }
    }
    for (;;) {
        v6 = v5->f0x0_32;
        if (v5->f0x11_8 == 1) {
            sub_140d36190(((struct s_140d360e0_0 *)(v1)), v6, 0);
        }
        if (v5->f0x10_8 == 1) {
            sub_140d360e0(((struct s_140d360e0_0 *)(v1)), v6, 0);
        }
        v5 = (struct s_140f58d50_32 *)v5->f0x18_64;
        if (v5 == NULL) {
            v7 = this->f0x20_32;
            v8 = v4 + 1;
            if (v8 < v7) {
                v9 = (void *)this->f0x18_64;
                v10 = (int64_t)v8 + 1;
                for (;;) {
                    v5 = ((struct s_140f58d50_32 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3) - 8)));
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
        if (v5 == NULL) break;
    }
    return sub_1454d8760(((struct s_14046d820_33 *)(((char *)((void *)this)) + 24)));
}

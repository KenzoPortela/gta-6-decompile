#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1412fbb10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141089a70.h"
#include "americas/src/sub_story/game/network/network_143b273a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d8760.h"
#include "americas/src/sub_story/game/streaming/streaming_14550d550.h"

void class_14651e2d0::sub_1412fbb10()
{
    void *v1, *v3, *v9;
    int32_t v2, v7, v8;
    uint64_t v4;
    struct s_1412fbb10_32 *v5;
    uint32_t v6;
    int64_t v10;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14550d550(*(uint32_u *)(((char *)(v1)) + 52), *(uint32_u *)(((char *)(v1)) + 156)) == 0) {
        sub_1454d8760(((struct s_14046d820_33 *)(((char *)((void *)this)) + 176))); return;
    }
    v2 = this->f0xb8_32;
    if (v2 < 1) {
        sub_1454d8760(((struct s_14046d820_33 *)(((char *)((void *)this)) + 176))); return;
    }
    v3 = (void *)this->f0xb0_64;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_1412fbb10_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
        if (v5 != NULL) break;
        v4 = v4 + 1;
        if ((uint64_t)v2 == v4) {
            sub_1454d8760(((struct s_14046d820_33 *)(((char *)((void *)this)) + 176))); return;
        }
    }
    for (;;) {
        v6 = v5->f0x0_32;
        if (v5->f0x11_8 == 1) {
            sub_143b28cd0(((struct s_1400016d0_33 *)(v1)), 0, v6, 0);
        }
        if (v5->f0x10_8 == 1) {
            sub_143b29de0(((struct s_1400016d0_33 *)(v1)), v6, 0);
        }
        v5 = (struct s_1412fbb10_32 *)v5->f0x18_64;
        if (v5 == NULL) {
            v7 = this->f0xb8_32;
            v8 = v4 + 1;
            if (v8 < v7) {
                v9 = (void *)this->f0xb0_64;
                v10 = (int64_t)v8 + 1;
                for (;;) {
                    v5 = ((struct s_1412fbb10_32 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3) - 8)));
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
    sub_1454d8760(((struct s_14046d820_33 *)(((char *)((void *)this)) + 176))); return;
}

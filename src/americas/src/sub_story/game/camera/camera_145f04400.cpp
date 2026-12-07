#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145f04400.h"
#include "americas/src/sub_story/game/task/ai_14014ca00.h"
#include "americas/src/sub_story/game/streaming/streaming_140d9cf50.h"
#include "americas/src/sub_story/game/camera/camera_141cc3f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_145a08a60.h"

void class_1465b2120::sub_145f04400()
{
    struct class_1465b2120 *self = this;
    int32_t v1, v11, v12;
    void *v2, *v7, *v9, *v13, *v16, *v19, *v21, *v23;
    uint64_t v3, v8, v10, v15, v17, v18, v20, v22;
    struct s_145f04400_32 *v4;
    uint32_t v5;
    uint8_t v6;
    int64_t v14;
    uint8_t local_68[24];
    uint8_t local_50[24];

    if (*(uint8_t *)(self->f0x8_64 + 64) != 1) {
        return;
    }
    if (self->f0x138_32 != self->f0x144_32) {
        self->sub_141cc3f30(); return;
    }
    self->f0x150_8 = 0;
    v1 = self->f0x130_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)self->f0x128_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_14014ca00_0 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    v5 = 0;
    v6 = 0;
    do {
        v7 = (void *)v4->f0x8_64;
        if (v7 == NULL) {
            self->sub_141cc3f30(); return;
        }
        v8 = VCALL(v7, 6)(v7);
        v9 = (void *)self->f0x148_64;
        v10 = (uint64_t)v5 << 2;
        if ((uint32_t)v8 != *(uint32_u *)(((char *)(v9)) + v10)) {
            v8 = VCALL(v7, 6)(v7, v9);
            v9 = (void *)self->f0x148_64;
            *(uint32_u *)(((char *)(v9)) + v10) = v8;
            v6 = 1;
        }
        self->f0x150_8 = self->f0x150_8 | ((uint32_t)v8 != 0);
        v4 = (struct s_145f04400_32 *)v4->f0x10_64;
        if (v4 != NULL) goto continue_b18;
        v11 = self->f0x130_32;
        v12 = v3 + 1;
        if (v12 >= v11) goto continue_b18;
        v13 = (void *)self->f0x128_64;
        v14 = (int64_t)v12 + 1;
        for (;;) {
            v4 = ((struct s_14014ca00_0 *)(*(ptr_u *)(((char *)(v13)) + (v14 << 3) - 8)));
            if (v4 != NULL) break;
            if (v14 < v11) {
                v14 = v14 + 1;
            } else {
                break;
            }
        }
        v3 = v14 - 1;
    continue_b18:
        v5 = v5 + 1;
    } while (v4 != NULL);
    if ((v6 & 1) == 0) {
        return;
    }
    sub_145a094f0(((struct s_140074d80_33 *)(local_68)), v9, ((char *)(v9)) + ((uint64_t)self->f0x144_32 << 2));
    if ((void *)&self->f0xf8_64 == local_68) {
        v15 = *(uint64_u *)local_50;
        if (v15 == 0) goto L_b33;
        if (*(uint64_u *)&local_50[16] - v15 >= 4096) {
            v16 = (void *)(v15 - 8);
            v15 = *(uint64_u *)v16;
            if ((uint64_t)v16 - v15 > 31) {
                _invalid_parameter_noinfo_noreturn();
            }
        }
        sub_144d9c130(v15);
        v17 = (uint64_t)local_50;
    } else {
        v18 = self->f0xf8_64;
        if (v18 != 0) {
            if (self->f0x108_64 - v18 >= 4096) {
                v19 = (void *)(v18 - 8);
                v18 = *(uint64_u *)v19;
                if ((uint64_t)v19 - v18 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            sub_144d9c130(v18);
        }
        *(uint128_u *)&self->f0xf8_64 = *(uint128_t *)local_68;
        self->f0x108_64 = *(uint64_u *)&local_68[16];
        *(uint128_t *)local_68 = 0;
        *(uint64_u *)&local_68[16] = 0;
        v20 = self->f0x110_64;
        if (v20 != 0) {
            if (self->f0x120_64 - v20 >= 4096) {
                v21 = (void *)(v20 - 8);
                v20 = *(uint64_u *)v21;
                if ((uint64_t)v21 - v20 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            sub_144d9c130(v20);
        }
        *(uint128_u *)&self->f0x110_64 = *(uint128_u *)local_50;
        self->f0x120_64 = *(uint64_u *)&local_50[16];
        v17 = (uint64_t)local_50;
    }
    *(uint64_u *)(v17 + 16) = 0;
    *(uint128_u *)v17 = 0;
L_b33:
    v22 = *(uint64_u *)local_68;
    if (v22 == 0) {
        return;
    }
    if (*(uint64_u *)&local_68[16] - v22 >= 4096) {
        v23 = (void *)(v22 - 8);
        v22 = *(uint64_u *)v23;
        if ((uint64_t)v23 - v22 > 31) {
            _invalid_parameter_noinfo_noreturn();
        }
    }
    sub_144d9c130(v22);
    return;
}

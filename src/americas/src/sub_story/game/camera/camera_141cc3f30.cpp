#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141cc3f30.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/streaming/streaming_140d9cf50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_145a08a60.h"

void class_1465b2120::sub_141cc3f30()
{
    struct class_1465b2120 *self = this;
    int32_t v1, v6, v13;
    uint64_t v2, v3, v4, v10, v17, v19, v20, v22, v24;
    struct s_141cc3f30_32 *v5;
    void *v7, *v11, *v14, *v16, *v18, *v21, *v23, *v25;
    uint32_t v8, v9, v12;
    int64_t v15;
    uint8_t local_68[24];
    uint8_t local_50[24];

    self->f0x144_32 = 0;
    if ((int32_t)self->f0x138_32 < 2) {
        self->f0x150_8 = 1;
    } else {
        self->f0x150_8 = 0;
        v1 = self->f0x130_32;
        if (v1 < 1) {
            v2 = 0;
        } else {
            v3 = self->f0x128_64;
            v4 = 0;
            for (;;) {
                v5 = ((struct s_141cc3f30_32 *)(*(ptr_u *)(v3 + (v4 << 3))));
                if (v5 != NULL) break;
                v4 = v4 + 1;
                if ((uint32_t)v1 == v4) {
                    v2 = 0;
                    goto L_b19;
                }
            }
            v6 = v1;
            do {
                v7 = (void *)v5->f0x8_64;
                if (v7 != NULL) {
                    v8 = ((uint32_t (*)(FD_ANYARGS))VCALL(v7, 6))(v7, v3);
                    v9 = self->f0x144_32;
                    if (v9 != self->f0x140_32) {
                        v10 = v9;
                    } else {
                        sub_140054850(((struct s_140054850_0 *)(((char *)((void *)self)) + 320)), (v9 < 2 ? 1 : v9 >> 1) + v9);
                        v10 = self->f0x144_32;
                    }
                    v11 = (void *)self->f0x148_64;
                    v12 = v10 + 1;
                    self->f0x144_32 = v12;
                    *(uint32_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v10 << 2)) = v8;
                    self->f0x150_8 = self->f0x150_8 | (v8 != 0);
                    v6 = self->f0x130_32;
                    v3 = v12;
                }
                v5 = (struct s_141cc3f30_32 *)v5->f0x10_64;
                if (v5 != NULL) continue;
                v13 = v4 + 1;
                if (v13 >= v6) {
                    v3 = (uint32_t)v13;
                    continue;
                }
                v14 = (void *)self->f0x128_64;
                v3 = v6;
                v15 = (int64_t)v13 + 1;
                for (;;) {
                    v5 = ((struct s_141cc3f30_32 *)(*(ptr_u *)(((char *)(v14)) + (v15 << 3) - 8)));
                    if (v5 != NULL) break;
                    if (v15 < (int64_t)v3) {
                        v15 = v15 + 1;
                    } else {
                        break;
                    }
                }
                v4 = v15 - 1;
            } while (v5 != NULL);
            v2 = self->f0x144_32;
        }
    L_b19:
        v16 = (void *)self->f0x148_64;
        sub_145a094f0(((struct s_140074d80_33 *)(local_68)), v16, ((char *)(v16)) + (v2 << 2));
        if ((void *)&self->f0xf8_64 == local_68) {
            v17 = *(uint64_u *)local_50;
            if (v17 == 0) goto L_b28;
            if (*(uint64_u *)&local_50[16] - v17 >= 4096) {
                v18 = (void *)(v17 - 8);
                v17 = *(uint64_u *)v18;
                if ((uint64_t)v18 - v17 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            sub_144d9c130(v17);
            v19 = (uint64_t)local_50;
        } else {
            v20 = self->f0xf8_64;
            if (v20 != 0) {
                if (self->f0x108_64 - v20 > 4095) {
                    v21 = (void *)(v20 - 8);
                    v20 = *(uint64_u *)v21;
                    if ((uint64_t)v21 - v20 > 31) {
                        _invalid_parameter_noinfo_noreturn();
                    }
                }
                sub_144d9c130(v20);
            }
            *(uint128_u *)&self->f0xf8_64 = *(uint128_t *)local_68;
            self->f0x108_64 = *(uint64_u *)&local_68[16];
            *(uint128_t *)local_68 = 0;
            *(uint64_u *)&local_68[16] = 0;
            v22 = self->f0x110_64;
            if (v22 != 0) {
                if (self->f0x120_64 - v22 > 4095) {
                    v23 = (void *)(v22 - 8);
                    v22 = *(uint64_u *)v23;
                    if ((uint64_t)v23 - v22 > 31) {
                        _invalid_parameter_noinfo_noreturn();
                    }
                }
                sub_144d9c130(v22);
            }
            *(uint128_u *)&self->f0x110_64 = *(uint128_u *)local_50;
            self->f0x120_64 = *(uint64_u *)&local_50[16];
            v19 = (uint64_t)local_50;
        }
        *(uint64_u *)(v19 + 16) = 0;
        *(uint128_u *)v19 = 0;
    L_b28:
        v24 = *(uint64_u *)local_68;
        if (v24 == 0) {
            return;
        }
        if (*(uint64_u *)&local_68[16] - v24 >= 4096) {
            v25 = (void *)(v24 - 8);
            v24 = *(uint64_u *)v25;
            if ((uint64_t)v25 - v24 > 31) {
                _invalid_parameter_noinfo_noreturn();
            }
        }
        sub_144d9c130(v24);
    }
    return;
}

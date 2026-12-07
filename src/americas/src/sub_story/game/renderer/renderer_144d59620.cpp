#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d59620.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/renderer/renderer_144d59510.h"

void class_1467478e0::vf11(uint32_t a2, struct s_144d59620_2 *a3)
{
    struct class_1467478e0 *self = this;
    struct s_144d59620_32 *v1, *v6;
    struct s_144d59620_33 *v2;
    uint64_t v3, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint32_t v4, v7;
    uint128_t v5, v21, v22, v23, v25, v26;
    void *v24;
    uint8_t local_e8[48];

    if (a2 == 1) {
        if ((a3->f0x0_32 & 0x1f) != 12) {
            return;
        }
        v1 = (struct s_144d59620_32 *)a3->f0x10_64;
        VCALL(v1, 15)(v1, local_e8);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_e8));
        v3 = strcmp(((void *)(v2->f0x0_64)), ((void *)("Vector$double")));
        v4 = v2->f0x18_32;
        v2->f0x18_32 = v4 - 1;
        if (v4 != 1) {
            v5 = __clobbered_xmm0;
        } else {
            ((struct s_140d0a190_0 * (*)(FD_ANYARGS))sub_140d0a190)(v2, __noarg,   &v5);
        }
        if ((uint32_t)v3 != 0) {
            return;
        }
        v6 = (struct s_144d59620_32 *)a3->f0x10_64;
        v7 = v6->f0x60_32;
        if (v7 == 0) {
            v8 = v5;
        } else {
            v8 = *(uint64_u *)v6->f0x58_64;
            self->f0x40_64 = v8;
            if (v7 >= 2) {
                v8 = *(uint64_u *)(v6->f0x58_64 + 8);
                self->f0x48_64 = v8;
                if (v7 >= 3) {
                    v8 = *(uint64_u *)(v6->f0x58_64 + 16);
                    self->f0x50_64 = v8;
                    if (v7 >= 4) {
                        v8 = *(uint64_u *)(v6->f0x58_64 + 24);
                        self->f0x58_64 = v8;
                        if (v7 >= 5) {
                            v8 = *(uint64_u *)(v6->f0x58_64 + 32);
                            self->f0x60_64 = v8;
                            if (v7 >= 6) {
                                v8 = *(uint64_u *)(v6->f0x58_64 + 40);
                                self->f0x68_64 = v8;
                                if (v7 >= 7) {
                                    v8 = *(uint64_u *)(v6->f0x58_64 + 48);
                                    self->f0x70_64 = v8;
                                    if (v7 >= 8) {
                                        v8 = *(uint64_u *)(v6->f0x58_64 + 56);
                                        self->f0x78_64 = v8;
                                        if (v7 >= 9) {
                                            v8 = *(uint64_u *)(v6->f0x58_64 + 64);
                                            self->f0x80_64 = v8;
                                            if (v7 >= 10) {
                                                v8 = *(uint64_u *)(v6->f0x58_64 + 72);
                                                self->f0x88_64 = v8;
                                                if (v7 >= 11) {
                                                    v8 = *(uint64_u *)(v6->f0x58_64 + 80);
                                                    self->f0x90_64 = v8;
                                                    if (v7 >= 12) {
                                                        v8 = *(uint64_u *)(v6->f0x58_64 + 88);
                                                        self->f0x98_64 = v8;
                                                        if (v7 >= 13) {
                                                            v8 = *(uint64_u *)(v6->f0x58_64 + 96);
                                                            self->f0xa0_64 = v8;
                                                            if (v7 >= 14) {
                                                                v8 = *(uint64_u *)(v6->f0x58_64 + 104);
                                                                self->f0xa8_64 = v8;
                                                                if (v7 >= 15) {
                                                                    v8 = *(uint64_u *)(v6->f0x58_64 + 112);
                                                                    self->f0xb0_64 = v8;
                                                                    if (v7 >= 16) {
                                                                        v8 = *(uint64_u *)(v6->f0x58_64 + 120);
                                                                        goto L_b24;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b24:
        self->f0xb8_64 = v8;
        v9 = self->f0x48_64;
        v10 = self->f0x50_64;
        v11 = self->f0x58_64;
        v12 = self->f0x60_64;
        v13 = self->f0x70_64;
        v14 = self->f0x78_64;
        v15 = self->f0x80_64;
        v16 = self->f0x88_64;
        v17 = self->f0x98_64;
        v18 = self->f0xa0_64;
        v19 = self->f0xa8_64;
        v20 = self->f0xb0_64;
        v21 = *(uint128_u *)&self->f0x40_64;
        v22 = self->f0x68_64;
        v23 = self->f0x90_64;
        self->f0x48_64 = v12;
        self->f0x50_64 = v15;
        self->f0x58_64 = v18;
        self->f0x60_64 = v9;
        self->f0x70_64 = v16;
        self->f0x78_64 = v19;
        self->f0x80_64 = v10;
        self->f0x88_64 = v13;
        self->f0x98_64 = v20;
        self->f0xa0_64 = v11;
        self->f0xa8_64 = v14;
        self->f0xb0_64 = v17;
        v24 = (void *)self->f0xc0_64;
        if (v24 != NULL) {
            v25 = v_shuffle64x2(v23, (uint128_t)v20, 0, 2);
            v26 = v_fconvert64to32x4(concat256_128(v_shuffle64x2((uint128_t)v16, (uint128_t)v19, 0, 2), v_shuffle64x2((uint128_t)v9, v22, 0, 2)));
            *(uint128_t *)&local_e8[16] = v26;
            *(uint128_t *)local_e8 = v_fconvert64to32x4(v_shuffle64x4(v_shuffle64x4(zext256_128(v_shuffle64x2(v21, (uint128_t)v12, 0, 2)), v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0), 0, 1, 6, 3), v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0), 0, 1, 2, 7));
            *(uint128_t *)&local_e8[32] = v_fconvert64to32x4(concat256_128(v25, v_shuffle64x2((uint128_t)v10, (uint128_t)v13, 0, 2)));
            VCALL(v24, 6)(v24, local_e8, v26, v25);
        }
    } else if (a2 == 16) {
        self->f0x40_64 = a3->f0x10_64;
        self->f0x48_64 = a3->f0x30_64;
        self->f0x50_64 = a3->f0x50_64;
        self->f0x58_64 = a3->f0x70_64;
        self->f0x60_64 = a3->f0x90_64;
        self->f0x68_64 = a3->f0xb0_64;
        self->f0x70_64 = a3->f0xd0_64;
        self->f0x78_64 = a3->f0xf0_64;
        self->f0x80_64 = a3->f0x110_64;
        self->f0x88_64 = a3->f0x130_64;
        self->f0x90_64 = a3->f0x150_64;
        self->f0x98_64 = a3->f0x170_64;
        self->f0xa0_64 = a3->f0x190_64;
        self->f0xa8_64 = a3->f0x1b0_64;
        self->f0xb0_64 = a3->f0x1d0_64;
        self->f0xb8_64 = a3->f0x1f0_64;
    }
    return;
}

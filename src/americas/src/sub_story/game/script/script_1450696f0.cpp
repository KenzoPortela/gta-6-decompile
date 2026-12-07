#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1450696f0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/task/ai_14014ca00.h"
#include "americas/src/sub_story/game/audio/audio_1401a19d0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1a30.h"
#include "americas/src/sub_story/game/camera/camera_1401a1a90.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ac0.h"
#include "americas/src/sub_story/game/audio/audio_1401a1b00.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d9cf50.h"
#include "americas/src/sub_story/game/camera/camera_140ddd0c0.h"
#include "americas/src/sub_story/game/camera/camera_144167400.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/network/network_145dede90.h"

void class_1465ae1d0::vf10()
{
    struct class_1465ae1d0 *self = this;
    uint64_t rbp;
    uint64_t v1, v2, v4, v7, v10, v13, v14, v17, v18;
    uint8_t v3, v8, v9, v16, v19, v21;
    struct s_1450696f0_32 *v5;
    uint32_t v6, v11;
    void *v12;
    struct s_1450696f0_33 *v15, *v20;

    if (*(uint8_t *)&g_1499fd464 != 0) {
        return;
    }
    v1 = ((uint64_t)(sub_145073c10()));
    v2 = sub_144e6be10(((void *)(v1)));
    self->f0x3f8_8 = (self->f0x3f8_8 & 0xfb) | ((uint8_t)v2 << 2);
    v3 = self->f0x3f6_8;
    v4 = sub_1401a19d0(v3, self->f0x3f7_8);
    v5 = (struct s_1450696f0_32 *)self->f0x288_64;
    if (__builtin_expect(!!(v5 != NULL && (v3 & 1) == 0), 0)) {
        v6 = self->f0x258_32 - 5;
        if (v6 < 0xfffffffe) {
            v7 = v6;
        } else {
            ((void (*)(FD_ANYARGS))sub_145dede90)(v5->f0x18_64, __noarg, __noarg,   &v5);
            self->f0x288_64 = 0;
            self->f0x3f9_8 = self->f0x3f9_8 & 0xbf;
            v7 = __clobbered_rcx;
        }
    } else {
        v7 = __clobbered_rcx;
    }
    v8 = 8;
    if (self->f0x2c0_64 != 0) {
        v7 = self->f0x2c8_64;
        if (v7 != 0) {
            v8 = *(uint8_t *)v7 << 3;
        }
    }
    v9 = (self->f0x3f7_8 & 0xf7) | v8;
    v10 = (v7 & 0xffffffffffffff00) | v9;
    self->f0x3f7_8 = v9;
    self->f0x290_64 = self->f0x298_64;
    *(uint128_u *)&self->f0x298_64 = 0;
    v11 = self->f0x27c_32;
    if (v11 != 0) {
        v12 = (void *)self->f0x280_64;
        v13 = (uint64_t)v11 << 3;
        v14 = 0;
        do {
            v15 = ((struct s_1450696f0_33 *)(*(ptr_u *)(((char *)(v12)) + v14)));
            v16 = self->f0x3f6_8;
            v17 = sub_144da4370((v10 & 0xffffffffffffff00) | *(uint8_t *)(v15->f0x0_64 + 38));
            v18 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v17 != 0 && ((v16 & 4) == 0 || (self->f0x3f7_8 & 8) == 0)) {
                v18 = (uint32_t)v4;
            }
            rbp = (rbp & 0xffffffffffffff00) | ((((v16 & 4) >> 2) | ((uint8_t)v4 | v16)) & 1);
            sub_145069930(v15, (uint32_t)rbp, v18);
            v19 = v15->f0x34_8;
            if (__builtin_expect(!!((v19 & 1) != 0), 0)) {
                self->f0x2a0_64 = self->f0x298_64;
                self->f0x298_64 = (uint64_t)v15;
            } else if ((v19 & 8) != 0 && self->f0x290_64 == (uint64_t)v15) {
                self->f0x298_64 = 0;
                self->f0x3f6_8 = self->f0x3f6_8 & 0xfb;
                goto L_b18;
            }
            v14 = v14 + 8;
            v10 = __clobbered_rcx;
        } while (v13 != v14);
        v20 = (struct s_1450696f0_33 *)self->f0x298_64;
        if (v20 != NULL && (v20->f0x34_8 & 8) == 0 && (v21 = self->f0x3f7_8, ((uint8_t)v4 | ((v21 & 8) >> 3) | (((self->f0x3f6_8 & 0x60) != 0) & v21)) == 0)) {
            self->f0x3c4_32 = 0;
            self->f0x298_64 = 0;
            sub_1401a1ca0(self);
            sub_1401a1b00(self); return;
        }
    }
L_b18:
    self->f0x3c4_32 = (uint32_t)sub_1401a1ac0(self);
    sub_1401a1ca0(self);
    sub_1401a1b00(self); return;
}

void sub_145069930(struct s_145069930_0 *a1, uint32_t a2, uint32_t a3)
{
    uint8_t v1, v2, v3, v5, v21, v22, v24, v32, v34, v36, v37, v39, v41, v42, v43;
    uint64_t v4, v6, v20, v26, v28, v31, v33, v40;
    struct s_145069930_32 *v7, *v9, *v11, *v15, *v17, *v35;
    struct s_145069930_33 *v8, *v10, *v12, *v14, *v16, *v18, *v25, *v29, *v44;
    void *v13, *v19, *v23, *v30;
    bool v27;
    uint32_t v38;

    v1 = a1->f0x34_8;
    v2 = a2;
    v3 = (v1 & 0xfa) | ((uint8_t)((((uint64_t)a1 & 0xffffffffffffff00) | v1) << 2) & 4);
    v4 = ((uint64_t)a1 & 0xffffffffffffff00) | v3;
    a1->f0x34_8 = v3;
    if (a1->f0x18_64 == 0) {
        v5 = 0;
    } else {
        a1->f0x34_8 = v3 | 1;
        v6 = sub_145069c80(a1->f0xc_32, ((void *)(a1->f0x10_64)));
        v7 = (struct s_145069930_32 *)a1->f0x0_64;
        v5 = v6;
        if (__builtin_expect(!!(v7->f0x11_8 == 1), 0)) {
            v8 = (struct s_145069930_33 *)a1->f0x18_64;
            if (VCALL(v8, 16)(v8)   == 0) {
                v9 = (struct s_145069930_32 *)__clobbered_rcx;
                v4 = ((uint64_t)v9 & 0xffffffffffffff00) | a1->f0x34_8;
            } else {
                v10 = (struct s_145069930_33 *)a1->f0x18_64;
                if (*(uint64_u *)(VCALL(v10, 16)(v10)   + 24) == 0) {
                    v11 = (struct s_145069930_32 *)__clobbered_rcx;
                    v4 = ((uint64_t)v11 & 0xffffffffffffff00) | a1->f0x34_8;
                } else {
                    v12 = (struct s_145069930_33 *)a1->f0x18_64;
                    v13 = (void *)VCALL(v12, 16)(v12);
                    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v13, 16))(v13)   != 0), 0)) {
                        v14 = (struct s_145069930_33 *)a1->f0x18_64;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 10))(v14)   == 0) {
                            v15 = (struct s_145069930_32 *)__clobbered_rcx;
                            v4 = ((uint64_t)v15 & 0xffffffffffffff00) | a1->f0x34_8;
                            goto L_b3;
                        }
                        v16 = (struct s_145069930_33 *)a1->f0x18_64;
                        if ((uint8_t)sub_1441682e0(((struct s_14014ca00_0 *)(VCALL(v16, 16)(v16)))) == 0) {
                            v17 = (struct s_145069930_32 *)__clobbered_rcx;
                            v4 = ((uint64_t)v17 & 0xffffffffffffff00) | a1->f0x34_8;
                            goto L_b3;
                        }
                    }
                    v18 = (struct s_145069930_33 *)a1->f0x18_64;
                    v19 = (void *)VCALL(v18, 16)(v18);
                    v20 = VCALL(v19, 12)(v19);
                    v21 = a1->f0x34_8;
                    v4 = (__clobbered_rcx & 0xffffffffffffff00) | v21;
                    if (__builtin_expect(!!((uint8_t)v20 == 0), 0)) {
                        if ((v21 & 4) != 0) {
                            return;
                        }
                    }
                }
            }
        } else {
            v4 = ((uint64_t)v7 & 0xffffffffffffff00) | a1->f0x34_8;
        }
    L_b3:
        if (*(uint64_u *)(a1->f0x0_64 + 8) != 0) {
            if (a1->f0x20_64 == 0) {
                a1->f0x34_8 = (uint8_t)v4 | 1;
                v22 = 0;
            } else {
                v23 = (void *)a1->f0x28_64;
                if (v23 == NULL) {
                    a1->f0x34_8 = (uint8_t)v4 | 1;
                    v22 = 0;
                } else {
                    v24 = *(uint8_t *)v23;
                    a1->f0x34_8 = ((uint8_t)v4 & 0xfe) | v24;
                    if (__builtin_expect(!!(v24 != 0), 1)) {
                        v22 = 0;
                    } else {
                        v25 = (struct s_145069930_33 *)a1->f0x18_64;
                        v26 = *(uint64_u *)(v25->f0x0_64 + 128);
                        if (v26 != (uint64_t)class_1465b2120__vf16) {
                            v27 = v26 != (uint64_t)sub_1401a1a30;
                            if (v27) {
                                if (v27) {
                                    v28 = ((fn_t)v26)(v25, sub_1401a1a30);
                                } else {
                                    v28 = ((uint64_t (*)(FD_ANYARGS))sub_1401a1a30)(v25, sub_1401a1a30);
                                }
                            } else {
                                v28 = ((uint64_t (*)(FD_ANYARGS))sub_1401a1a30)(v25, sub_1401a1a30);
                            }
                        } else {
                            v28 = ((uint64_t (*)(FD_ANYARGS))class_1465b2120__vf16)((struct class_1465b2120 *)v25, 16);
                        }
                        if (v28 != 0) {
                            v29 = (struct s_145069930_33 *)a1->f0x18_64;
                            v30 = (void *)VCALL(v29, 16)(v29);
                            v31 = VCALL(v30, 12)(v30);
                            v22 = (uint8_t)v31 << 1;
                        } else {
                            v22 = 0;
                        }
                    }
                }
            }
            v32 = a1->f0x34_8;
            v33 = (uint32_t)((__clobbered_rdx & 0xffffffffffffff00) | v32);
            v34 = (v32 & 0xfd) | v22;
            a1->f0x34_8 = v34;
            v4 = (v33 & 0xffffffffffffff00) | v34;
            v35 = (struct s_145069930_32 *)a1->f0x0_64;
            if (v35->f0x10_8 == 1) {
                v36 = (v32 >> 4) ^ v32;
                v37 = (v32 >> 3) ^ v32;
                if (__builtin_expect(!!(((v36 | v37) & 1) != 0), 0)) {
                    if (__builtin_expect(!!((v36 & 1) != 0), 0)) {
                        a1->f0x30_32 = *(uint32_u *)&g_14a958358;
                    }
                    if ((v37 & 1) != 0) {
                        v38 = *(uint32_u *)&g_14a958358 - a1->f0x30_32;
                        if ((v32 & 1) != 0 && v38 >= v35->f0x14_32) {
                            v39 = v34 | 8;
                            a1->f0x34_8 = v39;
                            v4 = (v33 & 0xffffffffffffff00) | v39;
                        }
                        if (((uint8_t)v4 & 1) == 0) {
                            v4 = v38 < v35->f0x18_32 ? (uint32_t)(uint8_t)v4 : (uint32_t)((uint8_t)v4 & 0xf7);
                        }
                    }
                }
                v40 = (uint32_t)v4;
                v41 = (uint8_t)v4 >> 3;
                v42 = (v41 & 1) | (((uint8_t)v4 & 0xee) | (((uint8_t)v4 << 4) & 0x10));
                a1->f0x34_8 = v42;
                v4 = (v40 & 0xffffffffffffff00) | v42;
                v2 = v41;
            }
        }
    }
    if (((uint8_t)v4 & 1) != 0 && (v2 & 1) != 0) {
        v43 = ((uint8_t)v4 & 0xfe) | v5;
        a1->f0x34_8 = v43;
        v4 = (v4 & 0xffffffffffffff00) | v43;
    }
    if ((uint8_t)a3 == 0) {
        return;
    }
    if (((uint8_t)v4 & 4) != 0 && ((uint8_t)v4 & 1) == 0) {
        v44 = (struct s_145069930_33 *)a1->f0x18_64;
        VCALL(v44, 1)(v44, 1, 1); return;
    }
    return;
}

uint64_t class_1465b2120__vf16(struct class_1465b2120 *self)
{
    uint64_t v1;

    v1 = (uint64_t)self->vt->vf15;
    if (v1 != (uint64_t)class_1465b2120__vf15) {
        return ((fn_t)v1)(self, class_1465b2120__vf15);
    }
    return ((uint64_t (*)(FD_ANYARGS))class_1465b2120__vf15)(self, 48);
}

uint64_t class_1465b2120__vf15(struct class_1465b2120 *self)
{
    uint64_t v1;

    v1 = self->f0xe8_64;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        if ((self->f0xf0_8 & 1) == 0) {
            return sub_145069c70(self->f0x44_32, ((void *)(self->f0x48_64)), self->f0xd0_32);
        }
        v1 = self->f0xe0_64;
    }
    return v1;
}

uint64_t sub_145069c70(uint32_t a1, void *a2, uint32_t a3)
{
    if (__builtin_expect(!!(a1 > a3), 0)) {
        return *(uint64_u *)(((char *)(a2)) + ((uint64_t)a3 << 3));
    }
    return 0;
}

int32_t sub_145069c80(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3;
    struct s_145069c80_32 *v4;
    uint8_t v5;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a1 << 3;
        v3 = 0;
        v1 = 0;
        do {
            v4 = ((struct s_145069c80_32 *)(*(ptr_u *)(((char *)(a2)) + v3)));
            sub_145069ce0(v4);
            if (__builtin_expect(!!(v4->f0x39_8 != 0), 0)) {
                v5 = 1;
            } else {
                v5 = v4->f0x3b_8;
            }
            v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | v5);
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_145069ce0(struct s_145069ce0_0 *a1)
{
    uint8_t v1, v8, v9;
    void *v2, *v4, *v7, *v11;
    uint32_t v3, v10;
    uint64_t v5, v6, v12, v13, v15, v16;
    struct s_145069ce0_32 *v14;

    a1->f0x3a_8 = a1->f0x39_8;
    if (a1->f0x28_64 == 0) {
        v1 = 1;
    } else {
        v2 = (void *)a1->f0x30_64;
        if (v2 == NULL) {
            v1 = 1;
        } else {
            v1 = *(uint8_t *)v2;
        }
    }
    a1->f0x39_8 = v1;
    a1->f0x3b_8 = 0;
    v3 = a1->f0x1c_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x20_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(((char *)(v4)) + v6);
            sub_145069ce0(((struct s_145069c80_32 *)(v7)));
            if (__builtin_expect(!!(*(uint8_t *)(((char *)(v7)) + 57) != 0), 0)) {
                v8 = 1;
            } else {
                v8 = *(uint8_t *)(((char *)(v7)) + 59);
            }
            v9 = v8 | a1->f0x3b_8;
            v6 = v6 + 8;
            a1->f0x3b_8 = v9;
        } while (v5 != v6);
        if (v9 != 0) {
            return;
        }
    }
    v10 = a1->f0xc_32;
    if (v10 == 0) {
        return;
    }
    v11 = (void *)a1->f0x10_64;
    v12 = (uint64_t)v10 << 3;
    v13 = 0;
    for (;;) {
        v14 = ((struct class_1465b0700 *)(*(ptr_u *)(((char *)(v11)) + v13)));
        v15 = *(uint64_u *)(v14->f0x0_64 + 128);
        if (v15 != (uint64_t)class_1465b0700__vf16) {
            v16 = ((fn_t)v15)(v14);
        } else {
            v16 = class_1465b0700__vf16((struct class_1465b0700 *)v14);
        }
        v13 = v13 + 8;
        a1->f0x3b_8 = a1->f0x3b_8 | ((uint8_t)v16 ^ 1);
        if (v12 == v13) {
            return;
        }
    }
}

int32_t class_1465b0700__vf16(struct class_1465b0700 *self)
{
    uint64_t rax;
    uint32_t v1, v2;

    if (__builtin_expect(!!(self->f0x30_8 == 1), 0)) {
        rax = sub_14014ca00(((struct s_14014ca00_0 *)(self)));
        v1 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)((uint32_t)rax > self->f0x24_32);
    } else {
        v1 = 0;
    }
    if (self->f0x18_64 != 0) {
        v2 = v1;
    } else {
        v2 = (rax & 0xffffffffffffff00) | 1;
    }
    return v2;
}

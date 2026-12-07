#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14144d340.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/frontend/frontend_142642ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1453ce670.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"

void class_1461dec90::vf10()
{
    uint64_t rdx;
    uint128_t xmm2;
    uint8_t v1, v2;

    if (this->f0xcc_8 != 1) {
        ((struct class_146682670 *)((struct class_146682670 *)this))->vf10((uint64_t)(rdx), (uint64_t)(xmm2)); return;
    }
    if (__builtin_expect(!!(this->f0x30_8 != 0), 0)) {
        ((struct class_146682670 *)((struct class_146682670 *)this))->vf10((uint64_t)(rdx), (uint64_t)(xmm2)); return;
    }
    if (*(uint32_u *)&g_149e58520 != this->f0x178_32) {
        sub_14144d400(this);
    }
    v1 = this->f0x170_32;
    if ((((v1 & 1) == 0) & (this->f0xe0_64 != 0)) == 1) {
        sub_14144d440(this);
        rdx = __clobbered_rdx;
        xmm2 = __clobbered_xmm2;
        ((struct class_146682670 *)((struct class_146682670 *)this))->vf10((uint64_t)(rdx), (uint64_t)(xmm2)); return;
    }
    if (((this->f0xf8_64 != 0) & ((v1 & 2) == 0)) == 0) {
        if (((this->f0x110_64 != 0) & ((v1 & 4) == 0)) == 0) {
            v2 = (v1 & 8) == 0;
            rdx = (rdx & 0xffffffffffffff00) | v2;
            if (__builtin_expect(!!(((this->f0x128_64 != 0) & v2) == 0 && ((this->f0x140_64 != 0) & ((v1 & 0x10) == 0)) == 0), 0)) {
                ((struct class_146682670 *)((struct class_146682670 *)this))->vf10((uint64_t)(rdx), (uint64_t)(xmm2)); return;
            }
        }
    }
    sub_14144d440(this);
    rdx = __clobbered_rdx;
    xmm2 = __clobbered_xmm2;
    ((struct class_146682670 *)((struct class_146682670 *)this))->vf10((uint64_t)(rdx), (uint64_t)(xmm2)); return;
}

void sub_14144d400(struct class_1461dec90 *a1)
{
    if (__builtin_expect(!!(*(uint64_u *)&g_149e58518 == 0), 1)) {
        if (__builtin_expect(!!(a1->f0x158_64 != 0), 0)) {
            *(ptr_u *)&g_149e58518 = ((char *)((void *)a1)) + 344;
            *(uint32_u *)&g_149e58520 = a1->f0x178_32;
        }
    }
    return;
}

void sub_14144d440(struct class_1461dec90 *a1)
{
    uint32_t v1;

    v1 = a1->f0x94_32;
    if (__builtin_expect(!!(v1 != -1), 0)) {
        sub_14144d470(a1, 1, v1); return;
    }
    sub_14144d470(a1, 0, a1->f0x174_32); return;
}

void sub_14144d470(struct class_1461dec90 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v32, v35, v36, v37;
    void *v2, *v18, *v21, *v25, *v28, *v29;
    uint32_t v4, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v22, v23, v24, v26, v27, v30,
        v31, v33, v34;
    bool v5;
    struct s_14144d470_32 *v6;
    uint8_t v9;
    struct s_14144d470_33 *v38;

    v1 = (uint64_t)a2 * 24;
    v2 = ((char *)((void *)g_149e584e8)) + v1;
    v3 = v1 + (uint64_t)g_149e584f0;
    v4 = *(uint32_u *)v3;
    v5 = v4 == 0;
    if (__builtin_expect(!!(!v5), 0)) {
        v6 = ((struct s_14144d470_32 *)(*(ptr_u *)(*(uint64_u *)v2 + ((uint64_t)(a3 % v4) << 3))));
        for (;;) {
            if (v6 == NULL) break;
            if (v6->f0x0_32 != a3) goto continue_14144d739;
            v7 = a1->f0x170_32;
            v8 = a1->f0x178_32;
            if (((uint8_t)v7 & 1) != 0) {
                v9 = v7;
            } else if (v6->f0x8_64 != 0) {
                v9 = v7;
            } else if (a1->f0xe0_64 != 0) {
                v6->f0x8_64 = (uint64_t)&a1->f0xe0_64;
                v6->f0x10_32 = v8;
                v10 = a1->f0x170_32 | 1;
                a1->f0x170_32 = v10;
                v9 = v10;
            } else {
                v9 = v7;
            }
            if ((v9 & 2) == 0) {
                if (v6->f0x18_64 == 0) {
                    if (a1->f0xf8_64 != 0) {
                        v6->f0x18_64 = (uint64_t)&a1->f0xf8_64;
                        v6->f0x20_32 = v8;
                        v11 = a1->f0x170_32 | 2;
                        a1->f0x170_32 = v11;
                        v9 = v11;
                    }
                }
            }
            if ((v9 & 4) == 0) {
                if (v6->f0x28_64 == 0) {
                    if (a1->f0x110_64 != 0) {
                        v6->f0x28_64 = (uint64_t)&a1->f0x110_64;
                        v6->f0x30_32 = v8;
                        v12 = a1->f0x170_32 | 4;
                        a1->f0x170_32 = v12;
                        v9 = v12;
                    }
                }
            }
            if ((v9 & 8) == 0) {
                if (v6->f0x38_64 == 0) {
                    if (a1->f0x128_64 != 0) {
                        v6->f0x38_64 = (uint64_t)&a1->f0x128_64;
                        v6->f0x40_32 = v8;
                        v13 = a1->f0x170_32 | 8;
                        a1->f0x170_32 = v13;
                        v9 = v13;
                    }
                }
            }
            if ((v9 & 0x10) != 0) {
                return;
            }
            if (v6->f0x48_64 != 0) {
                return;
            }
            if (a1->f0x140_64 != 0) {
                v6->f0x48_64 = (uint64_t)&a1->f0x140_64;
                v6->f0x50_32 = v8;
                a1->f0x170_8 = a1->f0x170_8 | 0x10;
            }
            return;
        continue_14144d739:
            v6 = (struct s_14144d470_32 *)v6->f0x58_64;
        }
    }
    v14 = a1->f0x170_32;
    v15 = a1->f0x178_32;
    if (a1->f0xe0_64 != 0) {
        v16 = v14 | 1;
        a1->f0x170_32 = v16;
        v17 = v16;
        v18 = ((char *)((void *)a1)) + 224;
        v19 = v15;
    } else {
        v17 = v14;
        v18 = NULL;
        v19 = 0xffffffff;
    }
    if (__builtin_expect(!!(a1->f0xf8_64 != 0), 1)) {
        v20 = v17 | 2;
        a1->f0x170_32 = v20;
        v17 = v20;
        v21 = ((char *)((void *)a1)) + 248;
        v22 = v15;
    } else {
        v21 = NULL;
        v22 = 0xffffffff;
    }
    if (a1->f0x110_64 != 0) {
        v23 = v17 | 4;
        a1->f0x170_32 = v23;
        v17 = v23;
        v24 = v15;
        v25 = ((char *)((void *)a1)) + 272;
    } else {
        v24 = 0xffffffff;
        v25 = NULL;
    }
    if (__builtin_expect(!!(a1->f0x128_64 != 0), 1)) {
        v26 = v17 | 8;
        a1->f0x170_32 = v26;
        v17 = v26;
        v27 = v15;
        v28 = ((char *)((void *)a1)) + 296;
    } else {
        v27 = 0xffffffff;
        v28 = NULL;
    }
    if (__builtin_expect(!!(a1->f0x140_64 != 0), 0)) {
        a1->f0x170_32 = v17 | 0x10;
        v29 = ((char *)((void *)a1)) + 320;
        v30 = v15;
    } else {
        if (__builtin_expect(!!(v17 == 0), 1)) {
            return;
        }
        v29 = NULL;
        v30 = 0xffffffff;
    }
    if (__builtin_expect(!!(v5), 1)) {
        sub_145810bd0(((struct s_1400f1680_0 *)(v2)));
        v31 = *(uint32_u *)v3;
    } else {
        v31 = v4;
    }
    v32 = v1 + (uint64_t)g_149e584f8;
    v33 = *(uint32_u *)v32 + 1;
    *(uint32_u *)v32 = v33;
    if (__builtin_expect(!!(v33 == v31), 0)) {
        v34 = v22;
        if (*(uint8_t *)(g_149e584ff + v1) != 0) {
            v35 = sub_1400f6200(v31);
            sub_142642ca0(((struct s_1400f1680_0 *)(v2)), (uint32_t)v35);
            v31 = *(uint32_u *)v3;
        }
    } else {
        v34 = v22;
    }
    v36 = *(uint64_u *)v2 + ((uint64_t)(a3 % v31) << 3);
    v37 = *(uint64_u *)v36;
    v38 = (struct s_14144d470_33 *)sub_144f97130(96);
    if (v38 != NULL) {
        v38->f0x0_32 = a3;
        v38->f0x8_64 = (uint64_t)v18;
        v38->f0x10_32 = v19;
        v38->f0x18_64 = (uint64_t)v21;
        v38->f0x20_32 = v34;
        v38->f0x28_64 = (uint64_t)v25;
        v38->f0x30_32 = v24;
        v38->f0x38_64 = (uint64_t)v28;
        v38->f0x40_32 = v27;
        v38->f0x48_64 = (uint64_t)v29;
        v38->f0x50_32 = v30;
        v38->f0x58_64 = v37;
    }
    *(ptr_u *)v36 = v38;
    return;
}

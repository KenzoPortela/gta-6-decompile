#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453e86e0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/peds/peds_1408031a0.h"
#include "americas/src/sub_story/game/peds/peds_1408031d0.h"
#include "americas/src/sub_story/game/audio/audio_1411a55c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413ce3c0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_144f1e280.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145006230.h"
#include "americas/src/sub_story/game/network/network_14512a220.h"
#include "americas/src/sub_story/game/physics/physics_145181e40.h"
#include "americas/src/sub_story/game/audio/audio_1451e0f90.h"

int8_t class_1465f8980::vf14(uint32_t a2, void *a3, uint128_t a4)
{
    void *v1, *v6, *v7;
    uint64_t v2, v3, v9, v13, v15;
    uint8_t v4, v16;
    uint16_t v5, v14, v17;
    int32_t v8, v10, v11;
    int8_t v12;

    if ((this->f0xf8_8 & 8) == 0) {
        v1 = ((char *)((void *)this)) + 520;
        v2 = sub_14512a220(((struct s_1406ab8d0_32 *)(((char *)((void *)this)) + 312)), ((struct class_1465f9120 *)(this)), ((uint64_t)(a3)), a4);
        v3 = sub_14512a220(((struct s_1406ab8d0_32 *)(((char *)((void *)this)) + 256)), ((struct class_1465f9120 *)(this)), __noarg, __noarg);
        if (__builtin_expect(!!((uint8_t)sub_1453e88a0(((struct s_1413ce3c0_0 *)(v1)), (uint8_t)v3, (uint8_t)v2, a2) != 0), 0)) {
            if ((this->f0x227_8 & 4) == 0) {
                sub_1408031d0(this);
            }
            v4 = this->f0x225_8;
            v5 = *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v4 << 1) + 180);
            if (v5 != 0xffff) {
                v6 = *(ptr_u *)&g_14ab73aa0;
                if (v6 != NULL) {
                    v7 = *(ptr_u *)(((char *)(v6)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                    if (v7 != NULL && (*(uint8_t *)(((char *)(v7)) + v5 * *(uint32_u *)&g_14ab73a88 + 254) & 3) != 2) {
                        v8 = (uint32_t)v4 + 1;
                        v9 = (uint64_t)this + ((uint64_t)((uint32_t)v4 >> 4) << 1) + 546;
                        *(uint16_u *)v9 = *(uint16_u *)v9 | (uint16_t)((uint32_t)1 << (v4 & 0xf));
                        v10 = (int8_t)this->f0x224_8;
                        v11 = v8 / v10;
                        if ((int16_t)v11 != v11) __trap("de");
                        this->f0x225_8 = v8 % v10;
                        if (__builtin_expect(!!((this->f0x227_8 & 4) != 0), 0)) {
                            sub_1408031d0(this);
                        }
                    }
                }
            }
            this->f0x218_8 = 0;
            a4 = __clobbered_xmm3;
        } else {
            a4 = __clobbered_xmm3;
        }
    }
    sub_1453e8910(this, a2, a3, a4);
    if (__builtin_expect(!!((this->f0xf8_8 & 8) == 0), 1)) {
        return 1;
    }
    v12 = this->f0x224_8;
    if (v12 < 1) {
        return 0;
    }
    v13 = 0;
    do {
        v14 = *(uint16_u *)(((char *)((void *)this)) + (v13 << 1) + 180);
        if (__builtin_expect(!!(v14 != 0xffff), 0)) {
            v15 = v14 * *(uint32_u *)&g_14ab73a88;
            v16 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8) + v15 + 254) & 3;
            if (v16 == 2) {
                return 1;
            }
        }
        v17 = *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)v13 >> 4) << 1) + 546);
        if (((uint32_t)v17 >> ((uint32_t)v13 & 0xf)) & 1) {
            return 1;
        }
        v13 = v13 + 1;
    } while ((uint64_t)v12 != v13);
    return 0;
}

int8_t sub_1453e88a0(struct s_1453e88a0_0 *a1, uint8_t a2, uint8_t a3, uint32_t a4)
{
    uint32_t v1, v3;
    uint8_t v2, v4;

    if (a1->f0x10_8 != 1) {
        if (__builtin_expect(!!(a3 != 0), 0)) {
            if (__builtin_expect(!!(a1->f0x12_8 == 1), 1)) {
                v1 = a1->f0x8_32;
            } else {
                a1->f0x8_32 = a4;
                v1 = a4;
            }
            v2 = a4 - v1 >= a1->f0xc_32;
        } else {
            v2 = 0;
        }
        a1->f0x12_8 = a3;
        a1->f0x10_8 = v2;
        a1->f0x11_8 = 0;
        return 0;
    }
    if (a2 != 0) {
        if (a1->f0x11_8 == 1) {
            v3 = a1->f0x0_32;
        } else {
            a1->f0x0_32 = a4;
            v3 = a4;
        }
        v4 = a4 - v3 >= a1->f0x4_32;
    } else {
        v4 = 0;
    }
    a1->f0x11_8 = a2;
    a1->f0x12_8 = 0;
    return v4;
}

void sub_1453e8910(struct class_1465f8980 *a1, uint64_t a2, void *a3, uint128_t a4)
{
    void *rbp;
    void *v1, *v7, *v35, *v36, *v38;
    uint64_t v2, v5, v10, v11, v19, v21, v23, v24, v31, v37, v39;
    uint8_t v3, v9, v16;
    int64_t v4;
    uint16_t v6, v14, v18, v34;
    struct s_1453e8910_32 *v8;
    uint128_t v12, v22;
    uint32_t v13, v15, v17, v25, v26, v27;
    int32_t v20;
    v256_t v28, v29, v32, v33;
    struct class_1465f8980 *v30;
    uint32_t local_114;
    uint64_t local_110;
    uint64_t local_108;
    uint32_t local_fc;
    uint8_t local_f8[84];
    uint8_t local_98[84];

    if (a1->f0x228_8 == 1) {
        v1 = ((char *)((void *)a1)) + 256;
        v2 = sub_14512a220(((struct s_1406ab8d0_32 *)(v1)), ((struct class_1465f9120 *)(a1)), ((uint64_t)(a3)), a4);
        v3 = (uint8_t)v2 ^ 1;
        a2 = (uint32_t)a2;
    } else {
        v3 = 0;
    }
    if (__builtin_expect(!!((int8_t)a1->f0x224_8 < 1), 1)) {
        return;
    }
    v4 = 0;
    do {
        v5 = (uint64_t)a1 + (v4 << 1) + 180;
        v6 = *(uint16_u *)v5;
        if (v6 == 0xffff) goto continue_b5;
        v7 = *(ptr_u *)&g_14ab73aa0;
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            v8 = NULL;
        } else {
            v8 = (struct s_1453e8910_32 *)(v6 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v7)) + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8));
        }
        if (__builtin_expect(!!(v3 != 0), 0)) {
            a2 = (uint32_t)a2;
            sub_1451e15a0(v8);
            v9 = (uint8_t)v4 & 0xf;
            v10 = (uint32_t)v4 >> 4;
            v11 = (uint64_t)a1 + (v10 << 1) + 544;
            v12 = (uint16_t)rol32(0xfffffffe, v9);
            v13 = (uint128_t)*(uint32_u *)v11 & v_shuffle16x8(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0);
            *(uint32_u *)v11 = v13;
            v14 = v13;
            v15 = shl32(1, v9);
            rbp = (void *)a2;
        } else {
            v10 = (uint32_t)v4 >> 4;
            v14 = *(uint16_u *)(((char *)((void *)a1)) + (v10 << 1) + 544);
            v15 = (uint32_t)1 << ((uint8_t)v4 & 0xf);
        }
        if (__builtin_expect(!!((v14 & (uint16_t)v15) != 0), 0)) {
            v16 = a1->f0xf8_8;
            v17 = a1->f0xfe_8;
            local_110 = (uint64_t)a1;
            v18 = a1->f0x7c_16;
            local_114 = a2;
            local_108 = (uint64_t)a3;
            local_fc = (v17 >> 4) & 3;
            rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | ((v16 & 0x20) >> 5));
            v19 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_145181e40)(v18, 4)));
            v20 = (uint32_t)sub_144de14c0(v8, ((void *)(v19)), (uint32_t)(uint64_t)rbp, 0, local_fc);
            if (__builtin_expect(!!(v20 != 1), 0)) {
                if (__builtin_expect(!!(v20 < 2), 0)) {
                    a1 = (struct class_1465f8980 *)local_110;
                    a3 = (void *)local_108;
                    a2 = local_114;
                } else {
                    sub_1411a55c0(((struct class_1465f9850 *)(local_110)), (uint32_t)v4);
                    a1 = (struct class_1465f8980 *)local_110;
                    a2 = local_114;
                    a3 = (void *)local_108;
                    v21 = (uint64_t)a1 + (v10 << 1) + 544;
                    v22 = (uint16_t)~v15;
                    *(uint32_u *)v21 = (uint128_t)*(uint32_u *)v21 & v_shuffle16x8(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0);
                }
            } else {
                a1 = (struct class_1465f8980 *)local_110;
                a3 = (void *)local_108;
                a2 = local_114;
                v23 = (uint64_t)a1 + (v10 << 1) + 544;
                *(uint16_u *)v23 = *(uint16_u *)v23 & (uint16_t)~v15;
            }
        } else {
            v24 = v10 << 1;
            if (__builtin_expect(!!((*(uint16_u *)(((char *)((void *)a1)) + v24 + 546) & (uint16_t)v15) != 0), 0)) {
                v25 = a1->f0x40_32;
                v26 = a1->f0x58_32;
                local_114 = a2;
                local_110 = (uint64_t)a1;
                v8->f0x4c_32 = (uint32_t)sub_144f1e280(v25, v26, local_114);
                v27 = local_114;
                v28 = *(v256_u *)a3;
                v29 = *(v256_u *)(((char *)(a3)) + 52);
                *(v256_u *)&local_98[32] = *(v256_u *)(((char *)(a3)) + 32);
                *(v256_u *)local_98 = v28;
                *(v256_u *)&local_98[52] = v29;
                sub_144f1e2c0(v8, v27, ((struct s_144ddab50_2 *)(local_98)));
                v30 = (struct class_1465f8980 *)local_110;
                v31 = local_110 + v24 + 546;
                *(uint16_u *)v31 = *(uint16_u *)v31 & (uint16_t)~v15;
                if ((uint8_t)sub_1408031a0(v30->f0x144_32, ((void *)(*(uint64_u *)(local_110 + 328)))) != 0) {
                    a1 = (struct class_1465f8980 *)local_110;
                    a2 = local_114;
                    rbp = a3;
                } else {
                    sub_145006230(((struct class_1465f9850 *)(local_110)));
                    a1 = (struct class_1465f8980 *)local_110;
                    a2 = local_114;
                    rbp = a3;
                }
            } else {
                if ((v8->f0xfe_8 & 3) != 2) goto continue_b5;
                v32 = *(v256_u *)a3;
                v33 = *(v256_u *)(((char *)(a3)) + 32);
                rbp = (void *)(uint64_t)(uint32_t)a2;
                *(v256_u *)&local_f8[52] = *(v256_u *)(((char *)(a3)) + 52);
                *(v256_u *)&local_f8[32] = v33;
                *(v256_u *)local_f8 = v32;
                if (__builtin_expect(!!((uint8_t)sub_144ddab50(v8, a2, ((struct s_144ddab50_2 *)(local_f8))) != 0), 0)) {
                    a2 = (uint64_t)rbp;
                    goto continue_b5;
                }
                v34 = *(uint16_u *)v5;
                if (v34 == 0xffff) {
                    a2 = (uint64_t)rbp;
                    goto continue_b5;
                }
                v35 = *(ptr_u *)&g_14ab73aa0;
                if (v35 == NULL) {
                    a2 = (uint64_t)rbp;
                    goto continue_b5;
                }
                v36 = *(ptr_u *)(((char *)(v35)) + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8);
                if (v36 == NULL) {
                    a2 = (uint64_t)rbp;
                    goto continue_b5;
                }
                v37 = v34 * *(uint32_u *)&g_14ab73a88;
                v38 = ((char *)(v36)) + v37;
                v39 = *(uint64_u *)(*(uint64_u *)v38 + 80);
                if (__builtin_expect(!!(v39 == (uint64_t)class_1465f7e20__deleting_dtor), 0)) {
                    class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v38, 1);
                } else if (v39 == (uint64_t)class_1465f9850__deleting_dtor) {
                    class_1465f9850__deleting_dtor((struct class_1465f9850 *)v38, 1);
                } else {
                    ((fn_t)v39)(v38, 1, v39, v37);
                }
                sub_144ed3190(((struct class_1465f9850 *)(a1)), (uint32_t)v4, 0);
                a2 = (uint64_t)rbp;
            }
        }
    continue_b5:
        v4 = v4 + 1;
    } while (v4 < (int8_t)a1->f0x224_8);
    return;
}

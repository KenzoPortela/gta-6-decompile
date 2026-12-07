#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b3ad0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/task/ai_1406ab8d0.h"
#include "americas/src/sub_story/game/audio/audio_1409c9fc0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_144f22a30.h"
#include "americas/src/sub_story/game/audio/audio_1451a6330.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"

int32_t class_1465f9c10::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v4, v12, v13, v14, v17;
    bool v3;
    void *v5;
    struct class_1465fa500 *v6, *v8, *v9, *v10, *v11;
    uint16_t v7;
    uint8_t v15;
    float v16;
    uint8_t local_e8[16];
    uint8_t local_c8[83];

    v1 = ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, a4);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    v2 = this->f0x38_64;
    this->f0x25b_8 = (v2 & 0xc0000000000) == 0x40000000000;
    this->f0x25c_8 = (v2 & 0x300000000000) == 0x100000000000;
    v3 = (v2 & 0x30000000000) == 0x10000000000;
    this->f0x25a_8 = v3;
    if (v3) {
        v4 = sub_1409ca690(this->f0x7e_8);
        this->f0x108_64 = v4;
        if (v4 == 0) {
            return 6;
        }
        this->f0x256_16 = (v4 - *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8)) / *(uint32_u *)&g_14ab73a88;
        this->vt->vf23(this, a4);
        this->f0xf9_8 = this->f0xf9_8 | 4;
    }
    v5 = (void *)(this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff));
    if (*(uint8_t *)(((char *)(v5)) + 4) > 3) {
        v6 = (struct class_1465fa500 *)sub_1406abbe0(520, this->f0x7e_8);
        this->f0x100_64 = (uint64_t)v6;
        if (v6 == NULL) {
            return 6;
        }
        ((struct class_1461fee40 *)((struct class_1461fee40 *)v6))->ctor();
        v6->vt = ((struct class_1465fa500_vtbl *)((void *)&g_1465fa500));
        v6->f0x60_16 = v6->f0x60_16 | 0x7ff;
        v6->f0x62_8 = v6->f0x62_8 | 0x1f;
        v7 = 0xffff;
        v8 = (struct class_1465fa500 *)this->f0x100_64;
        if (v8 != NULL) {
            ((struct class_1461fee40 *)((struct class_1461fee40 *)&v8->f0x68_64))->ctor();
            v8->f0x68_64 = (uint64_t)&g_1465fa500;
            v8->f0xc8_16 = v8->f0xc8_16 | 0x7ff;
            v8->f0xca_8 = v8->f0xca_8 | 0x1f;
            v9 = (struct class_1465fa500 *)this->f0x100_64;
            if (v9 != NULL) {
                ((struct class_1461fee40 *)((struct class_1461fee40 *)&v9->f0xd0_64))->ctor();
                v9->f0xd0_64 = (uint64_t)&g_1465fa500;
                v9->f0x130_16 = v9->f0x130_16 | 0x7ff;
                v9->f0x132_8 = v9->f0x132_8 | 0x1f;
                v10 = (struct class_1465fa500 *)this->f0x100_64;
                if (v10 != NULL) {
                    ((struct class_1461fee40 *)((struct class_1461fee40 *)&v10->f0x138_64))->ctor();
                    v10->f0x138_64 = (uint64_t)&g_1465fa500;
                    v10->f0x198_16 = v10->f0x198_16 | 0x7ff;
                    v10->f0x19a_8 = v10->f0x19a_8 | 0x1f;
                    v11 = (struct class_1465fa500 *)this->f0x100_64;
                    if (v11 != NULL) {
                        ((struct class_1461fee40 *)((struct class_1461fee40 *)&v11->f0x1a0_64))->ctor();
                        v11->f0x1a0_64 = (uint64_t)&g_1465fa500;
                        v11->f0x200_16 = v11->f0x200_16 | 0x7ff;
                        v11->f0x202_8 = v11->f0x202_8 | 0x1f;
                        v12 = this->f0x100_64;
                        if (v12 != 0) {
                            v7 = (v12 - *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8)) / *(uint32_u *)&g_14ab73a88;
                        }
                    }
                }
            }
        }
        this->f0x254_16 = v7;
    } else {
        this->f0x100_64 = (uint64_t)this + 272;
    }
    v1 = sub_1452b3f60(this, ((struct s_140088f00_0 *)(v5)));
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    v13 = this->f0x38_64;
    v14 = v13 & 0xc00000000000;
    if (this->f0x25a_8 == 1) {
        v15 = (uint8_t)(v13 >> 48) & 3;
        this->f0x25d_8 = v15 == 2 ? (uint32_t)((v13 & 0xc0c000000000) != 0x404000000000) : (uint32_t)(v15 == 1);
    }
    if (v14 == 0x400000000000) {
        *(uint64_u *)local_c8 = 0;
        *(uint64_u *)&local_c8[8] = 0xbf800000bf800000;
        *(uint32_u *)&local_c8[16] = 0;
        *(uint64_u *)&local_c8[32] = 0x47000000474e20;
        *(uint64_u *)&local_c8[40] = 0xffffffff00003c00;
        *(uint64_u *)&local_c8[48] = 0x643c003c000000;
        *(uint32_u *)&local_c8[56] = 0;
        *(uint64_u *)&local_c8[60] = 0x64006400640000;
        *(uint32_u *)&local_c8[68] = 0;
        *(uint64_u *)&local_c8[72] = 0x64640000;
        *(uint32_u *)&local_c8[79] = 0;
        *(uint32_u *)&local_c8[28] = 0x10001;
        *(uint64_u *)&local_c8[20] = 0x4700475dc05dc0;
        *(uint128_u *)local_e8 = 0;
        sub_144ddef30(this, 0.0, local_c8, 0, *(uint64_u *)local_e8, __unset(stack_30), 0, (v13 & 0xc000000000) == 0x4000000000);
        v16 = *(float_u *)local_c8;
        if (((uint8_t)(v_fcmp_ole32x4(0, (uint128_t)as_u32(v16 + 99.0f)) & v_fcmp_ugt32x4(as_u128(exp2f(v16 * 0.1660964f)), 0x3727c5ac)) & 1) == 0 && this->f0x25a_8 != 0 && this->f0x25d_8 == 0) {
            this->f0x248_32 = 0xffffffff;
            this->f0x259_8 = 1;
            return 0;
        }
    }
    v17 = sub_14528e070((uint8_t)*(uint32_u *)v5, ((struct class_1465f9120 *)(this)), a3, a4, a5);
    sub_144ed3190(((struct class_1465f9850 *)(this)), 0, ((void *)(v17)));
    return 0;
}

int32_t sub_1452b3f60(struct class_1465f9c10 *a1, struct s_144ddf390_0 *a2)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5;
    uint8_t local_70[80];

    *(uint32_u *)&local_70[40] = 0;
    *(uint64_u *)&local_70[48] = 0;
    *(uint32_u *)&local_70[56] = 0;
    *(uint128_u *)&local_70[64] = 0;
    sub_144ddf390(a2, ((struct s_144ddf390_1 *)(local_70)));
    v1 = *(uint32_u *)&local_70[40];
    a1->f0x258_8 = v1;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = (int64_t)v1 * 104;
        v4 = (uint64_t)local_70;
        v5 = 0;
        for (;;) {
            v2 = sub_1452b3fe0(((struct s_1452b3fe0_0 *)(a1->f0x100_64 + v5)), a1, ((struct s_14006aff0_33 *)(*(uint64_u *)v4)));
            if ((uint32_t)v2 != 0) break;
            v5 = v5 + 104;
            if (v3 == v5) {
                v2 = 0;
                break;
            }
            v4 = v4 + 8;
        }
    }
    return v2;
}

int32_t sub_1452b3fe0(struct s_1452b3fe0_0 *a1, struct class_1465f9c10 *a2, struct s_1452b3fe0_2 *a3)
{
    uint32_t v1, v4, v12, v27;
    uint64_t v2, v3, v8, v9, v16, v19, v22, v24, v28, v29, v30, v31, v32;
    uint8_t v5, v11, v13, v17, v23, v26;
    bool v6;
    int32_t v7, v21;
    struct s_1452b3fe0_32 *v10;
    void *v14, *v15, *v18, *v20, *v33;
    struct s_1452b3fe0_33 *v25;
    uint8_t local_98[44];
    uint32_t local_6c;
    uint8_t local_68[56];

    a1->f0x62_8 = (a1->f0x62_8 & 0xe0) | (a2->f0x7e_8 & 0x1f);
    a1->f0x60_16 = (a1->f0x60_32 & 0xfffff800) | ((uint32_t)(((uint64_t)a2 - *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a2->f0x7e_8 * 0x8ad0 + 0x8ab8)) / *(uint32_u *)&g_14ab73a88) & 0x7ff);
    sub_1452b4260(a1, ((struct s_140003c30_33 *)(a3)));
    local_6c = 0;
    v1 = a3->f0x0_32;
    v2 = (uint64_t)a2->vt->vf9;
    if (v2 != (uint64_t)class_1465f9120__vf9) {
        v3 = ((fn_t)v2)(a2, v1, 0, &local_6c);
    } else {
        v3 = ((uint64_t)(class_1465f9120__vf9((struct class_1465f9120 *)a2, v1, 0, &local_6c)));
    }
    a1->f0x10_64 = v3;
    v4 = local_6c;
    v5 = a1->f0x5c_8;
    v6 = v3 == 0;
    if (!v6 && v4 != 7) {
        a1->f0x5c_8 = v5 & 0xbf;
        *(uint32_u *)&local_68[32] = 0;
        *(uint128_u *)&local_68[40] = 0;
        sub_144ddf260(((struct s_140003c30_33 *)(a3)), ((struct s_144ddf260_1 *)(local_68)));
        v7 = *(uint32_u *)&local_68[32];
        if (v7 < 1) {
            return 0;
        }
        v8 = 88;
        for (;;) {
            v9 = v8 << 3;
            v10 = ((struct s_1452b3fe0_32 *)(*(ptr_u *)(local_98 + v9 - 656)));
            v11 = v10->f0x4_8;
            if (v11 > 14 || !(((uint32_t)0x7880 >> ((uint32_t)v11 & 0x1f)) & 1)) {
                v12 = local_6c;
                v13 = 8;
                if (v12 == 2) {
                    v14 = ((char *)((void *)a1)) + v8;
                    *(uint8_t *)v14 = *(uint8_t *)v14 | v13;
                } else if (v12 == 4) {
                    v15 = ((char *)((void *)a1)) + v8;
                    *(uint8_t *)v15 = *(uint8_t *)v15 | v13;
                }
            } else {
                v16 = a2->vt->vf9(a2, v10->f0xa_32, 1, 0);
                *(uint64_u *)(((char *)((void *)a1)) + v9 - 680) = v16;
                if (v16 == 0) {
                    if (sub_144f22d40(v10->f0xa_32) == 0) {
                        if ((int8_t)a2->f0x7f_8 >= 0) {
                            return 2;
                        }
                    } else {
                        v17 = 16;
                        v18 = ((char *)((void *)a1)) + v8;
                        *(uint8_t *)v18 = *(uint8_t *)v18 | v17;
                    }
                }
            }
            v19 = v8 - v7;
            v20 = ((char *)((void *)a1)) + (v8 << 2);
            *(uint32_u *)(((char *)(v20)) - 296) = 0;
            *(uint32_u *)(((char *)(v20)) - 280) = 0;
            v8 = v8 + 1;
            if (v19 == 87) {
                return 0;
            }
        }
    }
    a1->f0x5c_8 = (v5 & 0xbf) | ((v4 == 7) << 6);
    if (v6) {
        return 3;
    }
    *(uint32_u *)&local_68[32] = 0;
    *(uint128_u *)&local_68[40] = 0;
    sub_144ddf260(((struct s_140003c30_33 *)(a3)), ((struct s_144ddf260_1 *)(local_68)));
    v21 = *(uint32_u *)&local_68[32];
    if (v21 < 1) {
        return 0;
    }
    v22 = 0;
    v23 = __clobbered_rcx;
    for (;;) {
        v24 = v22 << 3;
        v25 = ((struct s_1452b3fe0_32 *)(*(ptr_u *)(local_98 + v24 + 48)));
        v26 = v25->f0x4_8;
        if (v26 > 14 || !(((uint32_t)0x7880 >> ((uint32_t)v26 & 0x1f)) & 1)) {
            v27 = local_6c;
            v23 = 8;
            if (v27 == 2) {
                v28 = (uint64_t)a1 + v22 + 88;
                *(uint8_t *)v28 = *(uint8_t *)v28 | v23;
            } else if (v27 == 4) {
                v29 = (uint64_t)a1 + v22 + 88;
                *(uint8_t *)v29 = *(uint8_t *)v29 | v23;
            }
        } else {
            v30 = a2->vt->vf9(a2, v25->f0xa_32, 1, 0);
            *(uint64_u *)(((char *)((void *)a1)) + v24 + 24) = v30;
            if (v30 != 0) {
                v23 = __clobbered_rcx;
            } else {
                v31 = ((uint64_t)(sub_144f22d40(v25->f0xa_32)));
                v23 = 16;
                if (v31 == 0) {
                    if ((int8_t)a2->f0x7f_8 >= 0) break;
                } else {
                    v32 = (uint64_t)a1 + v22 + 88;
                    *(uint8_t *)v32 = *(uint8_t *)v32 | v23;
                }
            }
        }
        v33 = ((char *)((void *)a1)) + (v22 << 2);
        *(uint32_u *)(((char *)(v33)) + 56) = 0;
        *(uint32_u *)(((char *)(v33)) + 72) = 0;
        v22 = v22 + 1;
        if ((uint64_t)v21 == v22) {
            return 0;
        }
    }
    return 2;
}

void sub_1452b4260(struct s_1452b4260_0 *a1, struct s_144ddf260_0 *a2)
{
    uint8_t v1;
    uint64_t v2, v3;
    uint8_t local_68[32];
    uint8_t local_48[56];

    a1->f0x8_64 = (uint64_t)a2;
    *(uint32_u *)&local_48[32] = 0;
    *(uint128_u *)&local_48[40] = 0;
    sub_144ddf260(a2, ((struct s_144ddf260_1 *)(local_48)));
    v1 = (uint8_t)*(uint32_u *)&local_48[32] & 0x1f;
    a1->f0x5c_8 = (a1->f0x5c_8 & 0xe0) | v1;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = (uint64_t)a1 + v2 + 88;
            *(uint8_t *)v3 = (*(uint8_t *)v3 & 0xf7) | ((*(uint8_t *)(*(uint64_u *)(local_68 + (v2 << 3) + 32) + 5) != 0) << 3);
            v2 = v2 + 1;
        } while (v2 < ((uint32_t)a1->f0x5c_8 & 0x1f));
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140202a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400087f0.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_140110880.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/audio/audio_140198950.h"
#include "americas/src/sub_story/game/network/network_14054fc90.h"
#include "americas/src/sub_story/game/network/network_14054fcb0.h"
#include "americas/src/sub_story/game/task/ai_1406ab8d0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/camera/camera_144d9e230.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/audio/audio_144dcc370.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/animation/animation_144ff8080.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/camera/camera_1450c1380.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"
#include "americas/src/sub_story/game/audio/audio_1455cd470.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1465f86b0::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140202a70_3 *a4, uint64_t a5)
{
    uint32_t v1, v2, v3, v6, v30, v31, v49, v56;
    void *v4, *v5, *v20, *v21, *v27, *v28, *v33, *v36, *v40, *v41, *v44, *v51, *v53, *v54, *v55;
    uint8_t v7, v8, v9, v14, v15, v16, v25, v26, v38, v48;
    float v10, v45;
    uint64_t v11, v17, v19, v22, v34, v37, v39, v42, v43, v46, v47, v50, v52, v57, v58;
    int32_t v12, v13, v18, v23, v24, v35;
    struct s_140202a70_34 *v29;
    struct s_140202a70_35 *v32;
    uint8_t local_164[36];
    uint8_t local_140[44];
    uint8_t local_114[80];
    uint8_t local_c4[21];
    uint8_t local_a8[48];

    v1 = (uint32_t)((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, ((struct s_140140740_3 *)(a4)));
    *(uint32_u *)local_164 = v1;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v4 = (void *)this->f0x18_64;
        v3 = this->f0xfc_16;
        *(uint64_u *)local_a8 = 0;
        *(uint32_u *)&local_a8[8] = 0;
        *(uint64_u *)&local_a8[16] = 0;
        *(uint32_u *)&local_a8[24] = 0;
        *(uint128_u *)&local_a8[32] = 0;
        v5 = ((char *)(v4)) + (v3 & 0x1ff);
        sub_140203360(((struct s_14006c4f0_35 *)(v5)), ((struct s_140198950_1 *)(local_a8)));
        this->f0x104_32 = *(uint32_u *)v5;
        v6 = *(uint32_u *)(((char *)(v5)) + 4);
        this->f0x108_32 = v6;
        v7 = *(uint8_t *)(((char *)(v5)) + 16);
        if (__builtin_expect(!!(v7 != 1), 1)) {
            if (v7 == 2) {
                v8 = 4;
                a4->f0x8f_8 = a4->f0x8f_8 | v8;
            }
        } else {
            v9 = 8;
            a4->f0x8f_8 = a4->f0x8f_8 | v9;
        }
        v10 = *(float_u *)(((char *)(v5)) + 12);
        v11 = a5;
        this->f0x100_32 = !(0.0f >= v10) ? (uint32_t)f32_to_i64_trunc(v10 * 1000.0f) : 0xffffffff;
        if (__builtin_expect(!!(a4->f0x89_8 != 255), 0)) {
            v12 = a4->f0x28_32;
            *(uint32_u *)&local_140[40] = v12;
            if (v12 != 0) {
                memcpy(local_140, a4, (int64_t)v12 << 2);
            }
            v13 = a4->f0x44_32;
            *(uint32_u *)&local_114[24] = v13;
            if (v13 != 0) {
                memcpy(local_114, ((char *)((void *)a4)) + 44, (int64_t)v13 << 2);
            }
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v14 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)&local_114[28] = a4->f0x48_64;
                if (v14 != 0) {
                    *(uint64_u *)&local_114[36] = a4->f0x50_64;
                } else {
                    sub_1455db994();
                    v15 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint64_u *)&local_114[36] = a4->f0x50_64;
                    if (v15 == 0) {
                        sub_1455db994();
                    }
                }
            } else {
                *(uint64_u *)&local_114[28] = a4->f0x48_64;
                *(uint64_u *)&local_114[36] = a4->f0x50_64;
            }
            *(uint8_t *)&local_114[44] = a4->f0x58_8;
            *(v256_u *)&local_114[48] = *(v256_u *)(((char *)((void *)a4)) + 92);
            sub_14520fcb0(local_c4, ((char *)((void *)a4)) + 124);
            *(uint32_u *)&local_c4[17] = a4->f0x8d_32;
            *(uint128_u *)&local_c4[2] = *(uint128_u *)(((char *)((void *)a4)) + 126);
            *(uint8_t *)&local_c4[16] = (*(uint8_t *)&local_c4[16] & 0x80) | (a4->f0x89_8 & 0x7f);
            *(uint8_t *)&local_c4[15] = a4->f0x8a_8;
            v16 = *(uint8_t *)&local_c4[20];
            *(uint8_t *)&local_c4[19] = *(uint8_t *)&local_c4[19] & 0xbf;
            *(uint8_t *)&local_c4[20] = (v16 & 0xdf) | ((v16 >> 1) & 0x20);
            v17 = ((struct class_1465f9120 *)(this))->sub_1450c1380(a3, ((struct s_140203450_3 *)(local_140)), ((void *)(v11)), ((uint64_t)(local_164)));
            sub_144ed3190(((struct class_1465f9850 *)(this)), this->f0x10c_32, ((void *)(v17)));
            v18 = this->f0x10c_32;
            if (*(uint16_u *)(((char *)((void *)this)) + ((int64_t)v18 << 1) + 180) == 0xffff) {
                v19 = (uint64_t)local_c4;
                v2 = *(uint32_u *)local_164;
                sub_144de1380(((void *)(v19)));
                return v2;
            }
            v20 = *(ptr_u *)&g_14ab73aa0;
            if (v20 == NULL) {
                v19 = (uint64_t)local_c4;
                v2 = *(uint32_u *)local_164;
                sub_144de1380(((void *)(v19)));
                return v2;
            }
            if (*(uint64_u *)(((char *)(v20)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8) == 0) {
                v19 = (uint64_t)local_c4;
                v2 = *(uint32_u *)local_164;
                sub_144de1380(((void *)(v19)));
                return v2;
            }
            this->f0x10c_32 = v18 + 1;
            sub_144de1380(local_c4);
        }
        v21 = ((char *)(v5)) + 20;
        if (__builtin_expect(!!(*(uint8_t *)v21 != 0), 0)) {
            *(ptr_u *)&local_164[28] = ((char *)((void *)a4)) + 92;
            *(ptr_u *)&local_164[4] = ((char *)((void *)a4)) + 44;
            *(ptr_u *)&local_164[20] = ((char *)((void *)a4)) + 124;
            *(ptr_u *)&local_164[12] = ((char *)((void *)a4)) + 126;
            v22 = 0;
            for (;;) {
                v23 = a4->f0x28_32;
                *(uint32_u *)&local_140[40] = v23;
                if (v23 != 0) {
                    memcpy(local_140, a4, (int64_t)v23 << 2);
                }
                v24 = a4->f0x44_32;
                *(uint32_u *)&local_114[24] = v24;
                if (v24 != 0) {
                    memcpy(local_114, ((void *)(*(uint64_u *)&local_164[4])), (int64_t)v24 << 2);
                }
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v25 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint64_u *)&local_114[28] = a4->f0x48_64;
                    if (v25 != 0) {
                        *(uint64_u *)&local_114[36] = a4->f0x50_64;
                    } else {
                        sub_1455db994();
                        v26 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint64_u *)&local_114[36] = a4->f0x50_64;
                        if (v26 == 0) {
                            sub_1455db994();
                        }
                    }
                } else {
                    *(uint64_u *)&local_114[28] = a4->f0x48_64;
                    *(uint64_u *)&local_114[36] = a4->f0x50_64;
                }
                v27 = *(ptr_u *)&local_164[28];
                v28 = *(ptr_u *)&local_164[20];
                *(uint8_t *)&local_114[44] = a4->f0x58_8;
                *(v256_u *)&local_114[48] = *(v256_u *)v27;
                sub_14520fcb0(local_c4, v28);
                v29 = ((struct s_140202a70_34 *)(*(ptr_u *)&local_164[12]));
                *(uint128_u *)&local_c4[2] = *(uint128_u *)v29;
                *(uint32_u *)&local_c4[17] = v29->f0xf_32;
                v30 = *(uint32_u *)(((char *)(v5)) + (v22 << 2) + 21);
                v31 = this->f0x10c_32;
                v32 = (struct s_140202a70_35 *)sub_14528e070((uint8_t)v30, ((struct class_1465f9120 *)(this)), a3, local_140, a5);
                if (v32 == NULL) {
                    v2 = sub_144ffdfb0(((struct s_144dd3390_0 *)(sub_144ddb100(1))), v30) != 0 ? (uint32_t)1 : 15;
                } else {
                    sub_144ed3190(((struct class_1465f9850 *)(this)), v31, v32);
                    if ((v32->f0xf9_8 & 1) != 0) {
                        if (v32->f0x9e_16 == 0 && v32->f0x8c_16 == 0 && v32->f0x84_32 == 0) {
                            sub_144dde560(((struct class_1465f76a0 *)(v32)));
                        }
                    }
                    v33 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8) + *(uint16_u *)(((char *)((void *)this)) + (v22 << 1) + 180) * *(uint32_u *)&g_14ab73a88 + 24);
                    if (v33 != NULL && *(uint8_t *)v33 == 17) {
                        this->f0x10c_32 = this->f0x10c_32 + 1;
                        sub_144de1380(local_c4);
                        v22 = v22 + 1;
                        if (v22 >= *(uint8_t *)v21) break;
                        continue;
                    }
                    v2 = 20;
                }
                v19 = (uint64_t)local_c4;
                sub_144de1380(((void *)(v19)));
                return v2;
            }
        } else {
            v34 = ((struct class_1465f9120 *)(this))->sub_1450c1380(a3, ((struct s_140203450_3 *)(a4)), ((void *)(v11)), ((uint64_t)(local_164)));
            sub_144ed3190(((struct class_1465f9850 *)(this)), this->f0x10c_32, ((void *)(v34)));
            v35 = this->f0x10c_32;
            if (*(uint16_u *)(((char *)((void *)this)) + ((int64_t)v35 << 1) + 180) == 0xffff) {
                return *(uint32_u *)local_164;
            }
            v36 = *(ptr_u *)&g_14ab73aa0;
            if (v36 == NULL || *(uint64_u *)(((char *)(v36)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8) == 0) {
                return *(uint32_u *)local_164;
            }
            this->f0x10c_32 = v35 + 1;
        }
        v37 = this->f0x38_64;
        this->f0x120_8 = (v37 & 0xc000000000) == 0x4000000000;
        this->f0x121_8 = (uint8_t)(((uint8_t)(v37 >> 40) & 3) - 1) < 2;
        v38 = *(uint32_u *)&local_a8[8];
        this->f0x11e_8 = v38;
        if (v38 != 0) {
            v39 = sub_140203350((uint64_t)((uint32_t)v38 << 3) * 3, this->f0x7e_8);
            if (__builtin_expect(!!(v39 == 0), 1)) {
                return 16;
            }
            this->f0x11a_16 = (v39 - *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ac0)) / *(uint32_u *)&g_14ab73a8c;
            if (this->f0x11e_8 != 0) {
                v40 = (void *)(*(uint64_u *)local_a8 + 12);
                v41 = (void *)(v39 + 20);
                v42 = 0;
                do {
                    *(uint32_u *)(((char *)(v41)) - 20) = *(uint32_u *)(((char *)(v40)) - 12);
                    v43 = this->vt->vf9(this, *(uint32_u *)(((char *)(v40)) - 8), 0, 0);
                    v44 = ((char *)(v41)) - 12;
                    *(uint64_u *)v44 = v43;
                    if (__builtin_expect(!!(v43 == 0), 0)) {
                        *(uint32_u *)v44 = *(uint32_u *)(((char *)(v40)) - 4);
                    } else {
                        *(uint8_t *)(((char *)(v41)) - 4) = 1;
                    }
                    v45 = *(float_u *)v40;
                    if (__builtin_expect(!!(!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v45) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))), 0)) {
                        v46 = *(uint64_u *)&g_14ab7ef38;
                        v47 = (uint64_t)(uint32_t)v46 * 0x5cdcfaa7 + (v46 >> 32);
                        *(uint64_u *)&g_14ab7ef38 = v47;
                        *(float_u *)v41 = f32_fma((float)(int32_t)((uint32_t)v47 & 0x7fffff), 2.3841858e-7f * v45, -v45);
                    }
                    v42 = v42 + 1;
                    v40 = ((char *)(v40)) + 16;
                    v41 = ((char *)(v41)) + 24;
                } while (v42 < this->f0x11e_8);
            }
        }
        v48 = *(uint32_u *)&local_a8[24];
        this->f0x11f_8 = v48;
        if (v48 != 0) {
            v49 = (uint32_t)v48 << 4;
            if (*(uint32_u *)&g_14ab73a88 < v49) {
                return 5;
            }
            v50 = sub_1406abbe0(v49, this->f0x7e_8);
            if (__builtin_expect(!!(v50 == 0), 1)) {
                return 6;
            }
            this->f0x11c_16 = (v50 - *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8)) / *(uint32_u *)&g_14ab73a88;
            if (this->f0x11f_8 != 0) {
                v51 = *(ptr_u *)&local_a8[16];
                v52 = 0;
                v53 = (void *)(v50 + 8);
                do {
                    v54 = ((char *)(v51)) + (v52 << 3);
                    *(uint32_u *)(((char *)(v53)) - 8) = *(uint32_u *)v54;
                    *(uint64_u *)v53 = this->vt->vf9(this, *(uint32_u *)(((char *)(v54)) + 4), 1, 0);
                    v52 = v52 + 1;
                    v53 = ((char *)(v53)) + 16;
                } while (v52 < this->f0x11f_8);
            }
        }
        v55 = ((char *)(v5)) + 8;
        v56 = *(uint32_u *)v55;
        if (v56 == 0) {
            v57 = sub_144e66270(this->f0x104_32);
            v58 = sub_140203740((uint32_t)v57);
            *(uint32_u *)v55 = v58;
        } else {
            v58 = v56;
        }
        this->f0x114_f32 = (float)(int32_t)(((uint32_t)v58 * 40) >> 5);
        v2 = 0;
    }
    return v2;
}

uint64_t sub_140203350(uint64_t a1, uint32_t a2)
{
    return sub_1402033c0(a1, a2);
}

void sub_140203360(struct s_140203360_0 *a1, struct s_140203360_1 *a2)
{
    void *v1, *v5;
    uint8_t v2, v4;
    uint64_t v3;
    uint32_t v6;

    a2->f0x20_64 = 37;
    v1 = ((char *)((void *)a1)) + 38;
    v2 = a1->f0x25_8;
    v3 = v2 == 0 ? (uint64_t)v1 : (uint64_t)a1 + ((uint32_t)v2 << 4) + 38;
    v4 = *(uint8_t *)v3;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v2;
    v5 = (void *)(v3 + 1);
    a2->f0x10_64 = (uint64_t)v5;
    v6 = *(uint8_t *)v3;
    a2->f0x18_32 = v6;
    a2->f0x28_64 = (v4 == 0 ? (uint64_t)v5 : v3 + ((uint64_t)v4 << 3) + 1) - (uint64_t)a1;
    return;
}

uint64_t sub_1402033c0(uint64_t a1, uint32_t a2)
{
    uint64_t v1;
    void *v2, *v3;
    uint32_t local_2c;

    sub_144dde7c0(&local_2c, a2);
    v1 = sub_14054fcb0(a1, a2);
    if (__builtin_expect(!!((uint16_t)v1 == 0xffff), 0)) {
        v2 = NULL;
    } else {
        v3 = (void *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a2 * 0x8ad0);
        v2 = (void *)((uint16_t)v1 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(((char *)(v3)) + 0x8ac0));
        memset(v2, 0, a1);
        sub_14054fc90(((struct s_14054fc90_0 *)(v3)), (uint16_t)v1);
    }
    sub_144dde7b0(local_2c);
    return (uint64_t)v2;
}

int32_t class_1465f7e20__vf11(struct class_1465f7e20 *self, uint64_t a2, struct s_140203450_2 *a3, struct s_140203450_3 *a4)
{
    uint64_t v1, v5, v6, v7, v10, v15;
    struct s_144dae210_0 *v2;
    void *v3, *v9, *v16;
    int32_t v4, v12, v14, v20;
    bool v8;
    uint16_t v11;
    struct s_140203450_33 *v13;
    uint64_t v17;
    uint32_t v18;
    struct s_140203450_35 *v19;

    v1 = ((struct class_1465f9120 *)((struct class_1465f9120 *)self))->vf11(a2 != 0 ? a2 : (uint64_t)&g_149c60d00, a3, ((struct s_140140740_3 *)(a4)));
    if (__builtin_expect(!!((uint32_t)v1 != 0), 0)) {
        return v1;
    }
    if (*(uint16_u *)&g_149c60e16 == 0) {
        v2 = (struct s_144dae210_0 *)self->f0x100_64;
    } else {
        v3 = *(ptr_u *)&g_149c60e18;
        v4 = *(uint32_u *)&g_149c60e24;
        v5 = *(uint64_u *)&g_149c60e10;
        if ((~v5 & 0xffff00000000) == 0) {
            v2 = NULL;
        } else {
            for (;;) {
                v2 = ((struct s_144dae210_0 *)(((char *)(v3)) + (uint16_t)(v5 >> 32) * v4));
                v6 = (uint32_t)(v5 + 1) | ((v5 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v2 << 32);
                v7 = atomic_cas64((uint64_t)&g_149c60e10, v5, v6);
                v8 = v5 == v7;
                v5 = v8 ? v5 : v7;
                if (v8) break;
                if ((~v5 & 0xffff00000000) == 0) {
                    v2 = NULL;
                    goto L_b8;
                }
            }
            sub_144dae210(v2);
            sub_144daf0d0(((struct s_140147450_32 *)(((char *)((void *)v2)) + 192)));
        }
    L_b8:
        self->f0x100_64 = (uint64_t)v2;
    }
    if (v2 == NULL) {
        v1 = 20;
    } else {
        v9 = (void *)self->f0x18_64;
        v10 = (uint32_t)self->f0xfc_16 & 0x1ff;
        if (a2 == 0) {
            v11 = 0;
        } else {
            v11 = *(uint8_t *)(((char *)(v9)) + v10);
        }
        self->f0x21e_16 = v11;
        v12 = *(uint32_u *)(((char *)(v9)) + v10 + 9);
        if (v12 != 0) {
            v13 = ((struct s_14003eee0_32 *)(*(ptr_u *)&g_14a924088));
            v14 = v13->f0x14_32;
            if (v14 != 0) {
                v15 = (uint64_t)v14 * 2080;
                v16 = (void *)v13->f0x18_64;
                v17 = 0;
                while (*(uint32_u *)(((char *)(v16)) + v17 + 2064) != v12) {
                    v17 = v17 + 2080;
                    if (v15 == (uint64_t)v17) goto L_b23;
                }
                if (v16 != NULL) {
                    v18 = (v17 >> 5) * 1135184250689818561;
                    if (v18 >= 0) {
                        a4->f0x85_8 = *(uint8_t *)(((char *)(v16)) + (uint64_t)((uint32_t)v18 & 0x7fffffff) * 2080 + 2004);
                    }
                }
            }
        }
    L_b23:
        self->f0x23a_8 = (self->f0x23a_8 & 0xf0) | (a4->f0x8b_8 & 0xf);
        sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)self)) + 264)), 1000.0f, 0);
        self->f0x23c_8 = self->f0x23c_8 & 0x7f;
        self->f0x23e_8 = (self->f0x23e_8 & 0xfe) | ((uint8_t)~*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4480) >> 7);
        sub_144ff8080(self, a4);
        self->f0x208_32 = (uint32_t)sub_1455cd470(self->f0x7e_8, self->f0xd6_16);
        self->f0x228_8 = a4->f0x86_8;
        self->f0x118_64 = self->vt->vf9(self, *(uint32_u *)(self->f0x18_64 + ((uint32_t)self->f0xfc_16 & 0x1ff) + 5), 1, 0);
        if (self->f0x226_16 != 0) {
            return 0;
        }
        if ((int8_t)a3->f0x7_8 < 0) {
            return 0;
        }
        v19 = ((struct s_140203450_35 *)(*(ptr_u *)&g_149e50650));
        v20 = (int16_t)self->f0x234_16;
        if ((uint8_t)sub_144dcd240(v19->f0x4c24_16, v20) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144dcd240(v19->f0x4c28_16, v20) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144dcd240(v19->f0x2994_16, v20) == 0) {
            if ((uint8_t)sub_144dcd240(v19->f0x2992_16, v20) == 0) {
                if ((uint8_t)sub_144d9e230(self->f0x239_8) != 0) {
                    return 8;
                }
            }
        }
        v1 = 0;
    }
    return v1;
}

int32_t sub_140203740(uint32_t a1)
{
    struct s_140203740_32 *v1;
    uint32_t v2;

    v1 = (struct s_140203740_32 *)sub_1408422e0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x21_32;
    }
    return v2;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411a4eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_1411a55c0.h"
#include "americas/src/sub_story/game/audio/audio_1425a2390.h"
#include "americas/src/sub_story/game/audio/audio_1425a2470.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/renderer/renderer_1450061f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145006230.h"
#include "americas/src/sub_story/game/scene/scene_145046910.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"
#include "americas/src/sub_story/game/task/ai_145368940.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1465f8020::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_1411a4eb0_3 *a4, uint64_t a5)
{
    uint32_t v1, v2, v5, v6, v7, v17, v22, v28, v30, v31, v33;
    uint64_t v3, v8, v13, v14;
    void *v4, *v9, *v10, *v16, *v25, *v26, *v34;
    uint8_t v11, v20, v21, v27;
    uint16_t v12, v24;
    struct s_1411a4eb0_33 *v15;
    int32_t v18, v19;
    struct s_1411a4eb0_3 *v23;
    struct s_1411a4eb0_36 *v29;
    struct s_1411a4eb0_35 *v32;
    uint8_t local_d8[44];
    uint8_t local_ac[80];
    uint8_t local_5c[21];

    v1 = (uint32_t)((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, ((struct s_140140740_3 *)(a4)));
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = v1;
    } else {
        v3 = this->f0x38_64;
        v4 = (void *)(((uint32_t)this->f0xfc_16 & 0x1ff) + this->f0x18_64);
        if ((v3 & 0x300000000000) == 0x100000000000) {
            v5 = (uint32_t)this->f0x7f_8 & 0x1f;
            this->f0x100_32 = v5;
            v6 = v5;
        } else {
            v6 = this->f0x100_32;
        }
        v7 = *(uint32_u *)(g_14aa31a7c + ((uint64_t)v6 << 5));
        v8 = sub_1411a5560(this);
        this->f0x104_32 = v8;
        this->f0x108_32 = (uint32_t)sub_1411a5540(this->f0x100_32, (uint32_t)v8);
        v9 = ((char *)(v4)) + 12;
        if (*(uint16_u *)v9 != 0) {
            v10 = ((char *)(v4)) + 8;
            if ((uint32_t)sub_144e66270(*(uint32_u *)v10) != 0) {
                if (__builtin_expect(!!((uint32_t)v8 > v7), 1)) {
                    v10 = v4;
                    v11 = 0;
                } else {
                    v12 = *(uint16_u *)v9;
                    if ((uint32_t)v8 + v12 <= v7) {
                        v10 = v4;
                        v11 = 0;
                    } else {
                        v11 = 1;
                    }
                }
                v13 = *(uint32_u *)v10;
                this->f0x10c_8 = v11;
                v14 = v13 | 0xffffffff00000000;
                v15 = (struct s_1411a4eb0_33 *)sub_1450061f0(v14, ((struct class_1465f9120 *)(this)), a3, a4, a5);
                if (v15 == NULL) {
                    v2 = sub_145368940(((struct s_144dd3390_0 *)(sub_144ddb100(1))), v14) != 0 ? (uint32_t)1 : 15;
                    goto L_b10;
                }
                sub_144ed3190(((struct class_1465f9850 *)(this)), 0, v15);
                if ((v15->f0xf9_8 & 1) == 0 || v15->f0x9e_16 != 0 || v15->f0x8c_16 != 0 || v15->f0x84_32 != 0) {
                    v2 = 0;
                    goto L_b10;
                }
                sub_144dde560(v15);
                v2 = 0;
                goto L_b10;
            }
        }
        if (__builtin_expect(!!((a3->f0x7_8 & 0x20) == 0), 1)) {
            v16 = ((char *)(v4)) + 8;
            v17 = (uint32_t)sub_144e66270(*(uint32_u *)v16);
            if (v17 != 0xe38fcf16 && v17 != 0) {
                v18 = a4->f0x28_32;
                *(uint32_u *)&local_d8[40] = v18;
                if (v18 != 0) {
                    memcpy(local_d8, a4, (int64_t)v18 << 2);
                }
                v19 = a4->f0x44_32;
                *(uint32_u *)&local_ac[24] = v19;
                if (v19 != 0) {
                    memcpy(local_ac, ((char *)((void *)a4)) + 44, (int64_t)v19 << 2);
                }
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v20 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint64_u *)&local_ac[28] = a4->f0x48_64;
                    if (v20 != 0) {
                        *(uint64_u *)&local_ac[36] = a4->f0x50_64;
                    } else {
                        sub_1455db994();
                        v21 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint64_u *)&local_ac[36] = a4->f0x50_64;
                        if (v21 == 0) {
                            sub_1455db994();
                        }
                    }
                } else {
                    *(uint64_u *)&local_ac[28] = a4->f0x48_64;
                    *(uint64_u *)&local_ac[36] = a4->f0x50_64;
                }
                *(uint8_t *)&local_ac[44] = a4->f0x58_8;
                *(v256_u *)&local_ac[48] = *(v256_u *)(((char *)((void *)a4)) + 92);
                sub_14520fcb0(local_5c, ((char *)((void *)a4)) + 124);
                *(uint128_u *)&local_5c[2] = *(uint128_u *)(((char *)((void *)a4)) + 126);
                *(uint32_u *)&local_5c[17] = a4->f0x8d_32;
                v22 = *(uint32_u *)v4;
                v23 = (struct s_1411a4eb0_3 *)sub_14528e070((uint8_t)v22, ((struct class_1465f9120 *)(this)), a3, a4, a5);
                if (__builtin_expect(!!(v23 == NULL), 0)) {
                    if (sub_144ffdfb0(((struct s_144dd3390_0 *)(sub_144ddb100(1))), v22) == 0) {
                        sub_144de1380(local_5c);
                        return 15;
                    }
                    v23 = a4;
                    v2 = 1;
                } else {
                    sub_144ed3190(((struct class_1465f9850 *)(this)), 0, v23);
                    if ((v23->f0xf9_8 & 1) != 0 && v23->f0x9e_16 == 0 && v23->f0x8c_16 == 0 && v23->f0x84_32 == 0) {
                        sub_144dde560(((struct class_1465f76a0 *)(v23)));
                        v2 = 0;
                    } else {
                        v2 = 0;
                    }
                }
                v24 = this->f0xb4_16;
                if (v24 != 0xffff) {
                    v25 = *(ptr_u *)&g_14ab73aa0;
                    if (v25 != NULL) {
                        v26 = *(ptr_u *)(((char *)(v25)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                        if (v26 != NULL) {
                            if ((uint32_t)sub_144de14c0(((struct class_1465f7e20 *)(((char *)(v26)) + v24 * *(uint32_u *)&g_14ab73a88)), 0, 0, 1, 0) == 1) {
                                v27 = 0;
                                goto L_b37;
                            }
                            sub_1411a55c0(((struct class_1465f9850 *)(this)), 0);
                            v23 = NULL;
                        }
                    }
                }
                v28 = *(uint32_u *)v16;
                v29 = (struct s_1411a4eb0_36 *)sub_14528e070((uint8_t)v28, ((struct class_1465f9120 *)(this)), a3, local_d8, a5);
                if (__builtin_expect(!!(v29 == NULL), 0)) {
                    v2 = sub_144ffdfb0(((struct s_144dd3390_0 *)(sub_144ddb100(1))), v28) != 0 ? (uint32_t)1 : 15;
                    v27 = 1;
                } else {
                    sub_144ed3190(((struct class_1465f9850 *)(this)), 0, v29);
                    v27 = 1;
                    if ((v29->f0xf9_8 & 1) == 0 || v29->f0x9e_16 != 0 || v29->f0x8c_16 != 0 || v29->f0x84_32 != 0) {
                        v2 = 0;
                    } else {
                        sub_144dde560(v29);
                        v2 = 0;
                    }
                }
            L_b37:
                this->f0x10c_8 = v27;
                sub_144de1380(local_5c);
                goto L_b10;
            }
        }
        v30 = (uint32_t)sub_144e66270(*(uint32_u *)v4);
        if (v30 == 0xe38fcf16 || v30 == 0) {
            v2 = 0;
        } else {
            v31 = *(uint32_u *)v4;
            v32 = (struct s_1411a4eb0_35 *)sub_14528e070((uint8_t)v31, ((struct class_1465f9120 *)(this)), a3, a4, a5);
            if (__builtin_expect(!!(v32 == NULL), 0)) {
                v2 = sub_144ffdfb0(((struct s_144dd3390_0 *)(sub_144ddb100(1))), v31) != 0 ? (uint32_t)1 : 15;
                this->f0x10c_8 = 0;
            } else {
                sub_144ed3190(((struct class_1465f9850 *)(this)), 0, v32);
                if (!(!((v32->f0xf9_8 & 1) != 0))) {
                    if (v32->f0x9e_16 != 0) {
                        v2 = 0;
                        this->f0x10c_8 = 0;
                    } else if (v32->f0x8c_16 != 0) {
                        v2 = 0;
                        this->f0x10c_8 = 0;
                    } else if (v32->f0x84_32 != 0) {
                        v2 = 0;
                        this->f0x10c_8 = 0;
                    } else {
                        sub_144dde560(v32);
                        v2 = 0;
                        this->f0x10c_8 = 0;
                    }
                } else {
                    v2 = 0;
                    this->f0x10c_8 = 0;
                }
            }
        }
    L_b10:
        if (this->f0x10c_8 != 1 || (this->f0x38_64 & 0x30000000000) == 0x10000000000) {
            if ((v3 & 0xc000000000) == 0x4000000000) {
                v33 = *(uint32_u *)(((char *)(v4)) + 4);
                sub_1425a2470(((struct s_140110880_33 *)(sub_145046be0(((struct s_1404a5170_0 *)(this))))), v33, v7);
            } else {
                *(uint32_u *)(((char *)(v4)) + 4) = v7;
            }
        }
        if (this->f0xb4_16 == 0xffff) {
            return v2;
        }
        v34 = *(ptr_u *)&g_14ab73aa0;
        if (v34 != NULL && *(uint64_u *)(((char *)(v34)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8) != 0 && (this->f0x3d_8 & 4) == 0) {
            sub_145006230(((struct class_1465f9850 *)(this)));
        }
    }
    return v2;
}

int32_t sub_1411a5540(uint32_t a1, uint32_t a2)
{
    return *(uint32_u *)(g_14aa31a7c + ((uint64_t)a1 << 5)) - a2;
}

int32_t sub_1411a5560(struct class_1465f8020 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(a1->f0x18_64 + ((uint32_t)a1->f0xfc_16 & 0x1ff) + 4);
    if (__builtin_expect(!!((a1->f0x38_64 & 0xc000000000) == 0x4000000000), 0)) {
        return sub_1425a2390(((struct s_140110880_33 *)(sub_145046be0(((struct s_1404a5170_0 *)(a1))))), v1);
    }
    return v1;
}

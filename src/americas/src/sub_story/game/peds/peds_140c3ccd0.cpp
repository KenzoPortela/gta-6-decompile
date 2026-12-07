#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c3ccd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/network/network_140266910.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f80.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/renderer/renderer_145006230.h"
#include "americas/src/sub_story/game/network/network_14512a360.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"
#include "americas/src/sub_story/game/audio/audio_145371150.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1465f9940::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140c3ccd0_3 *a4, uint64_t a5)
{
    uint32_t v1, v2, v7, v9, v18, v19, v21, v23, v24, v26, v27, v28, v32, v35, v36;
    void *v3, *v6, *v10, *v11, *v22, *v34;
    uint64_t v4, v12, v13, v31;
    uint8_t v5, v8, v16, v17;
    int32_t v14, v15;
    struct s_140c3ccd0_35 *v20;
    struct s_140c3ccd0_36 *v25;
    struct s_140c3ccd0_33 *v29;
    struct s_144dd3390_0 *v30;
    int64_t v33;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[44];
    uint8_t local_ac[80];
    uint8_t local_5c[21];

    v1 = (uint32_t)((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, ((struct s_140140740_3 *)(a4)));
    if (v1 != 0) {
        v2 = v1;
    } else {
        v4 = (uint32_t)this->f0xfc_16 & 0x1ff;
        v3 = (void *)this->f0x18_64;
        v5 = (uint8_t)(this->f0x38_64 >> 38) & 3;
        this->f0x120_8 = v5 == 1;
        this->f0x11c_32 = 2;
        v6 = ((char *)(v3)) + v4;
        v7 = *(uint32_u *)(((char *)(v6)) + 21);
        if (v7 != 0) {
            v8 = 1;
            v9 = v7;
        } else {
            v8 = 0;
            v9 = *(uint32_u *)(((char *)(v6)) + 13);
        }
        this->f0x121_8 = v8;
        this->f0x108_32 = v9;
        local_dc = 0;
        local_e0 = 0;
        v10 = ((char *)(v6)) + 17;
        this->f0x110_64 = this->vt->vf9(this, *(uint32_u *)v10, 0, &local_e0);
        v11 = ((char *)(v6)) + 8;
        v12 = this->vt->vf9(this, *(uint32_u *)v11, 0, &local_dc);
        this->f0x100_64 = v12;
        if (v12 == 0) {
            v2 = 3;
        } else {
            v13 = a5;
            if (v5 == 2) {
                if ((uint8_t)sub_145371150(this->f0x7e_8, this->f0xe0_16, *(uint32_u *)v11, local_dc, v13) != 0) {
                    if (this->f0x110_64 != 0) {
                        if ((uint8_t)sub_145371150(this->f0x7e_8, this->f0xe0_16, *(uint32_u *)v10, local_e0, v13) != 0) {
                            this->f0x120_8 = 1;
                        }
                    } else {
                        this->f0x120_8 = 1;
                    }
                }
            }
            this->f0x118_32 = *(uint8_t *)(((char *)(v6)) + 12);
            if (__builtin_expect(!!(this->f0x120_8 != 1), 1)) {
                v14 = a4->f0x28_32;
                *(uint32_u *)&local_d8[40] = v14;
                if (v14 != 0) {
                    memcpy(local_d8, a4, (int64_t)v14 << 2);
                }
                v15 = a4->f0x44_32;
                *(uint32_u *)&local_ac[24] = v15;
                if (v15 != 0) {
                    memcpy(local_ac, ((char *)((void *)a4)) + 44, (int64_t)v15 << 2);
                }
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v16 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint64_u *)&local_ac[28] = a4->f0x48_64;
                    if (v16 != 0) {
                        *(uint64_u *)&local_ac[36] = a4->f0x50_64;
                    } else {
                        sub_1455db994();
                        v17 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint64_u *)&local_ac[36] = a4->f0x50_64;
                        if (v17 == 0) {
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
                v18 = (uint32_t)sub_144e66270(*(uint32_u *)v6);
                if (v18 != 0xe38fcf16 && v18 != 0) {
                    v19 = *(uint32_u *)v6;
                    v20 = (struct s_140c3ccd0_35 *)sub_14528e070((uint8_t)v19, ((struct class_1465f9120 *)(this)), a3, a4, v13);
                    if (v20 == NULL) {
                        v21 = v19;
                        goto L_b55;
                    }
                    sub_144ed3190(((struct class_1465f9850 *)(this)), 0, v20);
                    if (__builtin_expect(!!((v20->f0xf9_8 & 1) != 0), 0)) {
                        if (v20->f0x9e_16 == 0 && v20->f0x8c_16 == 0 && v20->f0x84_32 == 0) {
                            sub_144dde560(v20);
                        }
                    }
                }
                v22 = ((char *)(v6)) + 4;
                v23 = (uint32_t)sub_144e66270(*(uint32_u *)v22);
                if (v23 != 0 && v23 != 0xe38fcf16) {
                    v24 = *(uint32_u *)v22;
                    v25 = (struct s_140c3ccd0_36 *)sub_14528e070((uint8_t)v24, ((struct class_1465f9120 *)(this)), a3, local_d8, v13);
                    if (v25 == NULL) {
                        v21 = v24;
                        goto L_b55;
                    }
                    sub_144ed3190(((struct class_1465f9850 *)(this)), 1, v25);
                    if ((v25->f0xf9_8 & 1) != 0) {
                        if (v25->f0x9e_16 == 0 && v25->f0x8c_16 == 0 && v25->f0x84_32 == 0) {
                            sub_144dde560(v25);
                        }
                    }
                }
                this->f0xf9_8 = this->f0xf9_8 | 4;
                sub_144de1380(local_5c);
                v2 = 0;
            } else {
                sub_140c3d200(this, __noarg, __noarg, __noarg);
                v26 = this->f0x11c_32;
                if (__builtin_expect(!!(v26 != 1), 0)) {
                    if (v26 != 0) {
                        return 0;
                    }
                    v27 = (uint32_t)sub_144e66270(*(uint32_u *)v6);
                    if (v27 == 0xe38fcf16 || v27 == 0) {
                        return 0;
                    }
                    v28 = *(uint32_u *)v6;
                    v29 = (struct s_140c3ccd0_33 *)sub_14528e070((uint8_t)v28, ((struct class_1465f9120 *)(this)), a3, a4, v13);
                    if (v29 == NULL) {
                        v30 = (struct s_144dd3390_0 *)sub_144ddb100(1);
                        v31 = v28;
                        v32 = 1;
                        v2 = sub_144ffdfb0(v30, v31) != 0 ? v32 : 15;
                        return v2;
                    }
                    v33 = 0;
                } else {
                    v34 = ((char *)(v6)) + 4;
                    v35 = (uint32_t)sub_144e66270(*(uint32_u *)v34);
                    if (v35 == 0 || v35 == 0xe38fcf16) {
                        return 0;
                    }
                    v36 = *(uint32_u *)v34;
                    v29 = (struct s_140c3ccd0_33 *)sub_14528e070((uint8_t)v36, ((struct class_1465f9120 *)(this)), a3, a4, v13);
                    if (v29 == NULL) {
                        v30 = (struct s_144dd3390_0 *)sub_144ddb100(1);
                        v31 = v36;
                        v32 = 1;
                        v2 = sub_144ffdfb0(v30, v31) != 0 ? v32 : 15;
                        return v2;
                    }
                    v33 = 1;
                }
                sub_144ed3190(((struct class_1465f9850 *)(this)), v33, v29);
                if ((v29->f0xf9_8 & 1) == 0) {
                    sub_145006230(((struct class_1465f9850 *)(this)));
                    return 0;
                }
                if (v29->f0x9e_16 == 0 && v29->f0x8c_16 == 0 && v29->f0x84_32 == 0) {
                    sub_144dde560(v29);
                }
                sub_145006230(((struct class_1465f9850 *)(this)));
                v2 = 0;
            }
        }
    }
    return v2;
L_b55:
    v2 = sub_144ffdfb0(((struct s_144dd3390_0 *)(sub_144ddb100(1))), v21) != 0 ? (uint32_t)1 : 15;
    sub_144de1380(local_5c);
    return v2;
}

void sub_140c3d200(struct class_1465f9940 *a1, uint64_t a2, uint8_t a3, uint128_t a4)
{
    uint128_t v1, v3;
    void *v2;
    uint64_t v4;

    v1 = sub_144ddfdc0(((struct s_1404a5170_0 *)(a1)), ((void *)(a1->f0x100_64)), a3, a4);
    v2 = (void *)a1->f0x110_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = sub_144ddfdc0(((struct s_1404a5170_0 *)(a1)), v2, __noarg, __noarg);
    } else {
        v3 = a1->f0x108_32;
    }
    if (a1->f0x121_8 == 1) {
        v4 = sub_140266910(a1->f0x118_32, (uint32_t)v1, (uint32_t)v3);
    } else {
        v4 = sub_14512a360(a1->f0x118_32, v1, v3);
    }
    a1->f0x11c_32 = (uint8_t)v4 ^ 1;
    return;
}

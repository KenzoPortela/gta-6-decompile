#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d5050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/audio/audio_140202a70.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/peds/peds_140c3ccd0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1465f8a70::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140c3ccd0_3 *a4, uint64_t a5)
{
    uint32_t v1, v21, v24, v35, v38, v39, v40, v41, v52;
    uint64_t v2, v10, v16, v29, v30, v34, v46, v47, v51;
    bool v3, v37;
    uint8_t v4, v5, v13, v15, v27, v28, v44, v45;
    uint16_t v6;
    void *v7, *v11, *v17, *v18, *v19, *v23, *v31, *v33, *v48, *v50;
    int32_t v8, v9, v25, v26, v42, v43;
    struct s_1420d5050_33 *v12;
    struct s_1420d5050_36 *v14;
    uint128_t v20;
    struct s_1420d5050_34 *v22;
    struct s_1420d5050_41 *v32;
    struct s_1420d5050_42 *v36;
    struct s_1420d5050_38 *v49;
    struct s_1420d5050_39 *v53;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[44];
    uint8_t local_ac[80];
    uint8_t local_5c[21];

    v1 = (uint32_t)((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, ((struct s_140140740_3 *)(a4)));
    if (v1 == 0) {
        v2 = this->f0x38_64 & 0xc000000000;
        v3 = v2 == 0x4000000000;
        this->f0x19b_8 = v3;
        if (v3) {
            v4 = 1;
        } else {
            this->vt->vf23(this, a4);
            v4 = this->f0x19b_8;
        }
        v5 = this->f0xf9_8 & 0xf7;
        this->f0xf9_8 = v5;
        v6 = this->f0xfc_16;
        if ((v4 & 1) == 0) {
            this->f0xf9_8 = v5 | 4;
        }
        if (this->f0x80_16 != 0xffff) {
            this->f0x80_16 = 0xffff;
        }
        v7 = (void *)this->f0x18_64;
        v8 = a4->f0x28_32;
        *(uint32_u *)&local_d8[40] = v8;
        if (v8 != 0) {
            memcpy(local_d8, a4, (int64_t)v8 << 2);
        }
        v9 = a4->f0x44_32;
        v10 = (uint32_t)v6 & 0x1ff;
        v11 = ((char *)((void *)a4)) + 44;
        *(uint32_u *)&local_ac[24] = v9;
        if (v9 != 0) {
            memcpy(local_ac, v11, (int64_t)v9 << 2);
        }
        v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_e0 = (uint64_t)v11;
        if (v12->f0x8_8 == 0) {
            sub_1455db994();
            v13 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_ac[28] = a4->f0x48_64;
            if (v13 == 0) {
                sub_1455db994();
                v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                local_100 = (uint64_t)&a4->f0x50_64;
                v15 = v14->f0x8_8;
                *(uint64_u *)&local_ac[36] = a4->f0x50_64;
                if (v15 != 0) goto L_b13;
                sub_1455db994();
                goto L_b13;
            }
        } else {
            *(uint64_u *)&local_ac[28] = a4->f0x48_64;
        }
        v16 = a4->f0x50_64;
        local_100 = (uint64_t)&a4->f0x50_64;
        *(uint64_u *)&local_ac[36] = v16;
    L_b13:
        v17 = ((char *)((void *)a4)) + 124;
        *(uint8_t *)&local_ac[44] = a4->f0x58_8;
        v18 = ((char *)((void *)a4)) + 92;
        *(v256_u *)&local_ac[48] = *(v256_u *)v18;
        sub_14520fcb0(local_5c, v17);
        v19 = ((char *)((void *)a4)) + 126;
        v20 = *(uint128_u *)v19;
        local_f8 = (uint64_t)v7;
        *(uint128_u *)&local_5c[2] = v20;
        *(uint32_u *)&local_5c[17] = a4->f0x8d_32;
        v21 = *(uint32_u *)(((char *)(v7)) + v10);
        v22 = (struct s_1420d5050_34 *)sub_14528e070((uint8_t)v21, ((struct class_1465f9120 *)(this)), a3, local_d8, a5);
        if (v22 != NULL) {
            sub_144ed3190(((struct class_1465f9850 *)(this)), 0, v22);
            if ((v22->f0xf9_8 & 1) != 0) {
                if (v22->f0x9e_16 == 0 && v22->f0x8c_16 == 0 && v22->f0x84_32 == 0) {
                    sub_144dde560(v22);
                }
            }
            sub_144de1380(local_5c);
            if (this->f0x19b_8 == 0) {
                return 0;
            }
            local_f0 = (uint64_t)v18;
            v23 = (void *)local_f8;
            local_e8 = (uint64_t)v19;
            v24 = (uint32_t)sub_144e66270(*(uint32_u *)(((char *)(v23)) + v10 + 4));
            if (v24 != 0xe38fcf16 && v24 != 0) {
                v25 = a4->f0x28_32;
                *(uint32_u *)&local_d8[40] = v25;
                if (v25 != 0) {
                    memcpy(local_d8, a4, (int64_t)v25 << 2);
                }
                v26 = a4->f0x44_32;
                *(uint32_u *)&local_ac[24] = v26;
                if (v26 != 0) {
                    memcpy(local_ac, ((void *)(local_e0)), (int64_t)v26 << 2);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v27 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint64_u *)&local_ac[28] = a4->f0x48_64;
                    if (v27 == 0) {
                        sub_1455db994();
                        v28 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint64_u *)&local_ac[36] = *(uint64_u *)local_100;
                        if (v28 == 0) {
                            sub_1455db994();
                        }
                    } else {
                        v29 = *(uint64_u *)local_100;
                        *(uint64_u *)&local_ac[36] = v29;
                    }
                } else {
                    *(uint64_u *)&local_ac[28] = a4->f0x48_64;
                    v30 = a4->f0x50_64;
                    *(uint64_u *)&local_ac[36] = v30;
                }
                v31 = (void *)local_f0;
                *(uint8_t *)&local_ac[44] = a4->f0x58_8;
                *(v256_u *)&local_ac[48] = *(v256_u *)v31;
                sub_14520fcb0(local_5c, v17);
                v32 = (struct s_1420d5050_41 *)local_e8;
                v33 = (void *)local_f8;
                v34 = a5;
                *(uint128_u *)&local_5c[2] = *(uint128_u *)v32;
                *(uint32_u *)&local_5c[17] = v32->f0xf_32;
                v35 = *(uint32_u *)(((char *)(v33)) + v10 + 4);
                v36 = (struct s_1420d5050_42 *)sub_14528e070((uint8_t)v35, ((struct class_1465f9120 *)(this)), a3, local_d8, v34);
                if (v36 == NULL) {
                    v37 = sub_144ffdfb0(((struct s_144dd3390_0 *)(sub_144ddb100(1))), v35) == 0;
                    v38 = 15;
                    v39 = 1;
                    v40 = v37 ? v38 : v39;
                    sub_144de1380(local_5c);
                    return v40;
                }
                sub_144ed3190(((struct class_1465f9850 *)(this)), 1, v36);
                if ((v36->f0xf9_8 & 1) != 0) {
                    if (v36->f0x9e_16 == 0 && v36->f0x8c_16 == 0 && v36->f0x84_32 == 0) {
                        sub_144dde560(v36);
                    }
                }
                sub_144de1380(local_5c);
            }
            v41 = (uint32_t)sub_144e66270(*(uint32_u *)(local_f8 + v10 + 8));
            if (v41 == 0xe38fcf16 || v41 == 0) {
                return 0;
            }
            v42 = a4->f0x28_32;
            *(uint32_u *)&local_d8[40] = v42;
            if (v42 != 0) {
                memcpy(local_d8, a4, (int64_t)v42 << 2);
            }
            v43 = a4->f0x44_32;
            *(uint32_u *)&local_ac[24] = v43;
            if (v43 != 0) {
                memcpy(local_ac, ((void *)(local_e0)), (int64_t)v43 << 2);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v44 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)&local_ac[28] = a4->f0x48_64;
                if (v44 == 0) {
                    sub_1455db994();
                    v45 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint64_u *)&local_ac[36] = *(uint64_u *)local_100;
                    if (v45 == 0) {
                        sub_1455db994();
                    }
                } else {
                    v46 = *(uint64_u *)local_100;
                    *(uint64_u *)&local_ac[36] = v46;
                }
            } else {
                *(uint64_u *)&local_ac[28] = a4->f0x48_64;
                v47 = a4->f0x50_64;
                *(uint64_u *)&local_ac[36] = v47;
            }
            v48 = (void *)local_f0;
            *(uint8_t *)&local_ac[44] = a4->f0x58_8;
            *(v256_u *)&local_ac[48] = *(v256_u *)v48;
            sub_14520fcb0(local_5c, v17);
            v49 = (struct s_1420d5050_38 *)local_e8;
            v50 = (void *)local_f8;
            v51 = a5;
            *(uint128_u *)&local_5c[2] = *(uint128_u *)v49;
            *(uint32_u *)&local_5c[17] = v49->f0xf_32;
            v52 = *(uint32_u *)(((char *)(v50)) + v10 + 8);
            v53 = (struct s_1420d5050_39 *)sub_14528e070((uint8_t)v52, ((struct class_1465f9120 *)(this)), a3, local_d8, v51);
            if (v53 == NULL) {
                v40 = sub_144ffdfb0(((struct s_144dd3390_0 *)(sub_144ddb100(1))), v52) != 0 ? (uint32_t)1 : 15;
            } else {
                sub_144ed3190(((struct class_1465f9850 *)(this)), 2, v53);
                if ((v53->f0xf9_8 & 1) == 0) {
                    v40 = 0;
                    sub_144de1380(local_5c);
                    return v40;
                }
                if (v53->f0x9e_16 != 0 || v53->f0x8c_16 != 0 || v53->f0x84_32 != 0) {
                    v40 = 0;
                } else {
                    sub_144dde560(v53);
                    v40 = 0;
                }
            }
            sub_144de1380(local_5c);
            return v40;
        }
        v37 = sub_144ffdfb0(((struct s_144dd3390_0 *)(sub_144ddb100(1))), v21) == 0;
        v38 = 15;
        v39 = 1;
        v40 = v37 ? v38 : v39;
        sub_144de1380(local_5c);
        return v40;
    }
    return v1;
}

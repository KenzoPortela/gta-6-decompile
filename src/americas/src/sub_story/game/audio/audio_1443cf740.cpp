#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443cf740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/audio/audio_140202a70.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/peds/peds_140c3ccd0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_144fb9a80.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1465f76a0::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140c3ccd0_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v15, v21, v23, v29, v30, v32, v36, v40, v41, v44;
    uint32_t v3, v4, v5, v6, v7, v8, v42;
    int32_t v9, v10, v25, v26, v33, v34, v37, v38;
    void *v11, *v16, *v17, *v18, *v28, *v43, *v45, *v46, *v47, *v48, *v49;
    struct s_1443cf740_33 *v12;
    uint8_t v13, v14, v19, v20, v22;
    bool v24;
    struct s_1443cf740_35 *v27;
    struct s_1443cf740_38 *v31;
    struct s_1443cf740_36 *v35;
    struct s_1443cf740_39 *v39;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[44];
    uint8_t local_ac[80];
    uint8_t local_5c[21];

    v1 = ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, ((struct s_140140740_3 *)(a4)));
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    v2 = this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff);
    this->f0x100_64 = *(uint64_u *)(v2 + 8);
    this->f0x130_32 = *(uint32_u *)(v2 + 36);
    this->f0x14c_8 = *(uint8_t *)(v2 + 44);
    v3 = *(uint32_u *)(v2 + 16);
    if (v3 != 0) {
        this->f0x108_64 = this->vt->vf9(this, v3, 0, 0);
    }
    v4 = *(uint32_u *)(v2 + 20);
    if (v4 != 0) {
        this->f0x110_64 = this->vt->vf9(this, v4, 0, 0);
    }
    v5 = *(uint32_u *)(v2 + 24);
    if (v5 != 0) {
        this->f0x118_64 = this->vt->vf9(this, v5, 0, 0);
    }
    v6 = *(uint32_u *)(v2 + 28);
    if (v6 != 0) {
        this->f0x120_64 = this->vt->vf9(this, v6, 0, 0);
    }
    v7 = *(uint32_u *)(v2 + 32);
    if (v7 != 0) {
        this->f0x128_64 = this->vt->vf9(this, v7, 0, 0);
    }
    v8 = *(uint32_u *)(v2 + 40);
    if (v8 != 0) {
        this->f0x138_64 = this->vt->vf9(this, v8, 0, 0);
    }
    v9 = a4->f0x28_32;
    *(uint32_u *)&local_d8[40] = v9;
    if (v9 != 0) {
        memcpy(local_d8, a4, (int64_t)v9 << 2);
    }
    v10 = a4->f0x44_32;
    v11 = ((char *)((void *)a4)) + 44;
    *(uint32_u *)&local_ac[24] = v10;
    if (v10 != 0) {
        memcpy(local_ac, v11, (int64_t)v10 << 2);
    }
    v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    local_e0 = (uint64_t)v11;
    if (v12->f0x8_8 == 0) {
        sub_1455db994();
        v13 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_ac[28] = a4->f0x48_64;
        if (v13 == 0) {
            sub_1455db994();
            v14 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_ac[36] = a4->f0x50_64;
            if (v14 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint64_u *)&local_ac[36] = a4->f0x50_64;
        }
    } else {
        *(uint64_u *)&local_ac[28] = a4->f0x48_64;
        *(uint64_u *)&local_ac[36] = a4->f0x50_64;
    }
    v15 = a5;
    v16 = ((char *)((void *)a4)) + 124;
    *(uint8_t *)&local_ac[44] = a4->f0x58_8;
    v17 = ((char *)((void *)a4)) + 92;
    *(v256_u *)&local_ac[48] = *(v256_u *)v17;
    sub_14520fcb0(local_5c, v16);
    *(uint32_u *)&local_5c[17] = a4->f0x8d_32;
    v18 = ((char *)((void *)a4)) + 126;
    *(uint128_u *)&local_5c[2] = *(uint128_u *)v18;
    v19 = this->f0x14c_8;
    if (v19 != 3) {
        v20 = (this->f0x110_64 == 0) & (this->f0x108_64 == 0) & (uint8_t)(v_fcmp_oeq32x4((uint128_t)this->f0x100_32, 0xbf800000) & v_fcmp_oeq32x4((uint128_t)this->f0x104_32, 0xbf800000));
        if (v20 != 1) {
            if (v19 == 0) {
                this->f0xf9_8 = this->f0xf9_8 | 4;
            }
        } else {
            this->f0x14c_8 = 0;
        }
        v21 = a5;
        v22 = *(uint32_u *)v2;
        local_e8 = (uint64_t)v18;
        local_f0 = (uint64_t)v17;
        v23 = sub_14528e070(v22, ((struct class_1465f9120 *)(this)), a3, a4, v21);
        sub_144ed3190(((struct class_1465f9850 *)(this)), 0, ((void *)(v23)));
        v24 = (void *)local_d8 == a4;
        if (!v24) {
            v25 = *(uint32_u *)&local_d8[40];
            a4->f0x28_32 = v25;
            if (v25 != 0) {
                memcpy(a4, local_d8, (int64_t)v25 << 2);
            }
            v26 = *(uint32_u *)&local_ac[24];
            a4->f0x44_32 = v26;
            if (v26 != 0) {
                memcpy(((void *)(local_e0)), local_ac, (int64_t)v26 << 2);
            }
        }
        *(uint128_u *)&a4->f0x48_64 = *(uint128_u *)&local_ac[28];
        a4->f0x58_8 = *(uint8_t *)&local_ac[44];
        *(v256_u *)local_f0 = *(v256_u *)&local_ac[48];
        sub_144fb9a80(v16, *(uint16_u *)local_5c);
        v27 = (struct s_1443cf740_35 *)local_e8;
        *(uint128_u *)v27 = *(uint128_u *)&local_5c[2];
        v27->f0xf_32 = *(uint32_u *)&local_5c[17];
        v28 = (void *)(v2 + 4);
        v29 = sub_14528e070((uint8_t)*(uint32_u *)v28, ((struct class_1465f9120 *)(this)), a3, a4, a5);
        sub_144ed3190(((struct class_1465f9850 *)(this)), 1, ((void *)(v29)));
        if (v20 != 0) {
            v30 = 2;
        } else {
            if (v24) {
                *(uint128_u *)&a4->f0x48_64 = *(uint128_u *)&local_ac[28];
                a4->f0x58_8 = *(uint8_t *)&local_ac[44];
                *(v256_u *)local_f0 = *(v256_u *)&local_ac[48];
                sub_144fb9a80(v16, *(uint16_u *)local_5c);
                v31 = (struct s_1443cf740_38 *)local_e8;
                *(uint128_u *)v31 = *(uint128_u *)&local_5c[2];
                v31->f0xf_32 = *(uint32_u *)&local_5c[17];
                v32 = sub_14528e070((uint8_t)*(uint32_u *)v2, ((struct class_1465f9120 *)(this)), a3, a4, a5);
                sub_144ed3190(((struct class_1465f9850 *)(this)), 2, ((void *)(v32)));
            } else {
                v33 = *(uint32_u *)&local_d8[40];
                a4->f0x28_32 = v33;
                if (v33 != 0) {
                    memcpy(a4, local_d8, (int64_t)v33 << 2);
                }
                v34 = *(uint32_u *)&local_ac[24];
                a4->f0x44_32 = v34;
                if (v34 != 0) {
                    memcpy(((void *)(local_e0)), local_ac, (int64_t)v34 << 2);
                }
                *(uint128_u *)&a4->f0x48_64 = *(uint128_u *)&local_ac[28];
                a4->f0x58_8 = *(uint8_t *)&local_ac[44];
                *(v256_u *)local_f0 = *(v256_u *)&local_ac[48];
                sub_144fb9a80(v16, *(uint16_u *)local_5c);
                v35 = (struct s_1443cf740_36 *)local_e8;
                *(uint128_u *)v35 = *(uint128_u *)&local_5c[2];
                v35->f0xf_32 = *(uint32_u *)&local_5c[17];
                v36 = sub_14528e070((uint8_t)*(uint32_u *)v2, ((struct class_1465f9120 *)(this)), a3, a4, a5);
                sub_144ed3190(((struct class_1465f9850 *)(this)), 2, ((void *)(v36)));
                v37 = *(uint32_u *)&local_d8[40];
                a4->f0x28_32 = v37;
                if (v37 != 0) {
                    memcpy(a4, local_d8, (int64_t)v37 << 2);
                }
                v38 = *(uint32_u *)&local_ac[24];
                a4->f0x44_32 = v38;
                if (v38 != 0) {
                    memcpy(((void *)(local_e0)), local_ac, (int64_t)v38 << 2);
                }
            }
            *(uint128_u *)&a4->f0x48_64 = *(uint128_u *)&local_ac[28];
            a4->f0x58_8 = *(uint8_t *)&local_ac[44];
            *(v256_u *)local_f0 = *(v256_u *)&local_ac[48];
            sub_144fb9a80(v16, *(uint16_u *)local_5c);
            v39 = (struct s_1443cf740_39 *)local_e8;
            *(uint128_u *)v39 = *(uint128_u *)&local_5c[2];
            v39->f0xf_32 = *(uint32_u *)&local_5c[17];
            v40 = sub_14528e070((uint8_t)*(uint32_u *)v28, ((struct class_1465f9120 *)(this)), a3, a4, a5);
            sub_144ed3190(((struct class_1465f9850 *)(this)), 3, ((void *)(v40)));
            v30 = 4;
        }
        v41 = 0;
        do {
            if (*(uint16_u *)(((char *)((void *)this)) + (v41 << 1) + 180) == 0xffff) {
                v42 = 1;
                sub_144de1380(local_5c);
                return (uint64_t)v42;
            }
            v41 = v41 + 1;
        } while (v30 != v41);
        if (this->f0x128_64 != 0) {
            v43 = (void *)this->f0x120_64;
            if (v43 != NULL) {
                this->f0x148_16 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(this)), v43, __noarg, __noarg)));
                this->f0x14a_16 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(this)), ((void *)(this->f0x128_64)), __noarg, __noarg)));
                v42 = 0;
                sub_144de1380(local_5c);
                return (uint64_t)v42;
            }
        }
        this->f0x148_32 = 0x5a010e;
        v42 = 0;
        sub_144de1380(local_5c);
        return (uint64_t)v42;
    }
    v44 = sub_14528e070((uint8_t)*(uint32_u *)v2, ((struct class_1465f9120 *)(this)), a3, a4, v15);
    sub_144ed3190(((struct class_1465f9850 *)(this)), 2, ((void *)(v44)));
    if (this->f0xb8_16 == 0xffff) {
        v42 = 1;
        sub_144de1380(local_5c);
        return (uint64_t)v42;
    }
    v45 = *(ptr_u *)&g_14ab73aa0;
    if (v45 == NULL) {
        v42 = 1;
    } else {
        v46 = ((char *)(v45)) + (uint64_t)this->f0x7e_8 * 0x8ad0;
        if (*(uint64_u *)(((char *)(v46)) + 0x8ab8) == 0) {
            v42 = 1;
        } else {
            v47 = *(ptr_u *)(((char *)(v46)) + 0x8ac0);
            if (v47 == NULL) {
                v42 = 0;
            } else {
                v48 = ((char *)(v47)) + this->f0xd6_16 * *(uint32_u *)&g_14ab73a8c;
                v49 = ((char *)(v48)) + 1595;
                *(uint8_t *)v49 = *(uint8_t *)v49 | 1;
                *(uint32_u *)(((char *)(v48)) + 1520) = 0x3f800000;
                v42 = 0;
            }
        }
    }
    sub_144de1380(local_5c);
    return (uint64_t)v42;
}

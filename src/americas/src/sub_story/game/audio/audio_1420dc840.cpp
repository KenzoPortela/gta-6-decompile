#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420dc840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1466216d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420dc840_33 *v1;
    struct s_1420dc840_34 *v2;
    struct s_1420dc840_35 *v3;
    struct s_1420dc840_36 *v4, *v6;
    struct s_1420dc840_37 *v5, *v7;
    uint8_t v8, v13;
    uint32_t v9, v10, v12, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28;
    float v11;
    uint64_t v15;

    v1 = (struct s_1420dc840_33 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420dc840_34 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1420dc840_35 *)sub_144e71260(v2->f0x1ea8_32, v2->f0x1eb0_64);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1420dc840_36 *)v3->f0x48_64;
    v5 = (struct s_1420dc840_37 *)v3->f0x50_64;
    if (this->f0x70_8 == 1) {
        v6 = (struct s_1420dc840_36 *)v3->f0x20_64;
        v7 = (struct s_1420dc840_37 *)v3->f0x78_64;
        if ((void *)v6 == v7 || v6 == NULL || v7 == NULL) {
            v8 = 0;
        } else {
            v5 = v7;
            v4 = v6;
            v8 = 1;
        }
    } else {
        v8 = 0;
    }
    if (v5 == NULL || v4 == NULL) {
        return 0;
    }
    v9 = v3->f0xfc_32;
    if (v9 == 0) {
        v10 = v3->f0x100_32;
    } else {
        v10 = v9;
    }
    v11 = v3->f0x3d8_f32;
    v12 = this->f0x74_32;
    if (v12 == 2) {
        v13 = 0;
    } else {
        v13 = (v10 == 0xe6dcf84c) | (v10 == 0x2a680852);
    }
    if ((v8 | v13 | ((v10 == 0x407ce5ef) & (v12 != 1) & (v11 >= 0.0f))) != 1) {
        return 0;
    }
    v14 = this->f0x14_32;
    if (v14 != 0) {
        if (v14 != 1) {
            v15 = 1;
        } else if ((~v4->f0x30_32 & this->f0x38_32) != 0) {
            v15 = 0;
        } else if ((~v4->f0x34_32 & this->f0x3c_32) != 0) {
            v15 = 0;
        } else {
            v15 = (~v4->f0x38_32 & this->f0x40_32) == 0;
        }
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v16 = this->f0x38_32;
        v17 = this->f0x3c_32;
        v18 = this->f0x40_32;
        v19 = v4->f0x34_32;
        v20 = v4->f0x38_32;
        if (v16 != 0) {
            v21 = (v17 & v19) | (v16 & v4->f0x30_32);
        } else {
            if (v17 == 0) {
                if (v18 == 0 || (v18 & v20) != 0) {
                    v15 = 1;
                    goto L_b18;
                }
                v15 = 0;
                goto L_b18;
            }
            v21 = v17 & v19;
        }
        if (((v18 & v20) | v21) != 0) {
            v15 = 1;
        } else {
            v15 = 0;
        }
    }
L_b18:
    v22 = this->f0x18_32;
    if (v22 != 0) {
        if (v22 != 1) {
            return v15;
        }
        if ((uint8_t)v15 != 0 && (~v5->f0x30_32 & this->f0x60_32) == 0 && (~v5->f0x34_32 & this->f0x64_32) == 0) {
            return (v15 & 0xffffffffffffff00) | (uint8_t)((~v5->f0x38_32 & this->f0x68_32) == 0);
        }
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((uint8_t)v15 == 0) {
            return 0;
        }
        v23 = this->f0x60_32;
        v24 = this->f0x64_32;
        v25 = this->f0x68_32;
        v26 = v5->f0x34_32;
        v27 = v5->f0x38_32;
        if (v23 != 0) {
            v28 = (v24 & v26) | (v23 & v5->f0x30_32);
        } else {
            if (v24 == 0) {
                v15 = (v15 & 0xffffffffffffff00) | 1;
                if (v25 == 0 || (v25 & v27) != 0) {
                    return v15;
                }
                return 0;
            }
            v28 = v24 & v26;
        }
        v15 = (v15 & 0xffffffffffffff00) | 1;
        if (((v25 & v27) | v28) != 0) {
            return v15;
        }
    }
    return 0;
}

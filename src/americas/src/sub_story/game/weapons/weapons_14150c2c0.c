#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14150c2c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/weapons/weapons_1408af940.h"
#include "americas/src/sub_story/game/stats/stats_140a28be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73e00.h"
#include "americas/src/sub_story/game/scene/scene_140b74ae0.h"
#include "americas/src/sub_story/game/camera/camera_140f0a6f0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150c860.h"
#include "americas/src/sub_story/game/peds/peds_142db6520.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e62f00.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ed28b0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/script/script_1453c6d40.h"

void sub_14150c2c0(void *a1, struct s_14150c2c0_1 *a2)
{
    struct s_14150c2c0_33 *v1;
    uint32_t v2, v9;
    struct s_14150c2c0_34 *v3;
    struct s_14150c2c0_35 *v4;
    bool v5;
    uint8_t v6, v8, v12, v13;
    struct s_14150c2c0_36 *v7;
    uint128_t v10, v11, v15;
    float v14, v16;
    uint128_t local_38;

    v1 = (struct s_14150c2c0_33 *)sub_1453c6d40(*(uint64_u *)(sub_144e62f40(a1) + 136));
    if (v1->f0x30_8 == 3) {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_144ed28b0(v2) != 0) {
            v3 = (struct s_14150c2c0_34 *)sub_144e63d10(v2);
            v4 = (struct s_14150c2c0_35 *)sub_144dd1230(v2);
            v5 = v4 == NULL;
            if (__builtin_expect(!!(v5), 0)) {
                v6 = 0;
            } else {
                v6 = v4->f0x10_8 & 1;
            }
            a2->f0x30_8 = v6;
            v7 = (struct s_14150c2c0_36 *)sub_144ef6280(v1->f0x9c_32);
            if (__builtin_expect(!!(v7 == NULL), 0)) {
                v8 = 0;
            } else if ((v7->f0x4b_8 & 0x20) != 0) {
                v8 = 1;
            } else {
                v9 = v7->f0xd4_32 >> 29;
                v8 = (uint8_t)v9 & 1;
            }
            a2->f0x31_8 = v8;
            v10 = *(uint128_t *)((void *)v1 + 112);
            v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_38 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
            v12 = (uint8_t)sub_140a28be0(&local_38, 203);
            a2->f0x32_8 = v12;
            if (v12 == 0) {
                if (__builtin_expect(!!((uint8_t)sub_14150c480((void *)v3 + 576) == 0), 0)) {
                    sub_1408afa50(a2); return;
                }
            }
            a2->f0x29_8 = (uint8_t)sub_14150c860(v1);
            if (__builtin_expect(!!(v5), 0)) {
                v13 = 0;
            } else {
                v14 = v4->f0x44_f32;
                v13 = v14 == 1.0f;
                a2->f0x24_f32 = v14;
            }
            a2->f0x2a_8 = v13;
            v15 = sub_140f0b590(v1, 0, 0);
            v16 = v3->f0x5ac_f32;
            a2->f0x28_8 = ((v3->f0x5e4_32 != 2) | (v16 > as_f32((uint32_t)v15))) & (v3->f0x5f0_f32 > as_f32((uint32_t)v15));
            a2->f0x0_32 = v3->f0x5b4_32;
            a2->f0x4_f32 = v16;
            *(uint128_t *)((void *)a2 + 16) = *(uint128_t *)((void *)v4 + 176);
            a2->f0x20_32 = v4->f0xc0_32;
            return;
        }
    }
    a2->f0x30_16 = 0;
    a2->f0x32_8 = 0;
    sub_1408afa50(a2); return;
}

int32_t sub_14150c480(struct s_14150c480_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v4;
    struct s_14150c480_33 *v2;
    uint64_t v3, v12;
    struct s_14150c480_34 *v5;
    struct s_14004d4a0_0 *v6;
    float v7, v10, v11;
    struct s_14150c480_36 *v8;
    void *v9;
    uint8_t local_48[12];

    v1 = *(uint32_u *)(a1->f0x360_64 + 156);
    v2 = (struct s_14150c480_33 *)sub_144dd1230(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x10_8 & 1) == 0) {
        return 0;
    }
    v3 = sub_144e6ea40(v1);
    if (v3 == 0) {
        return (rdi & 0xffffffffffffff00) | 1;
    }
    v4 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_144f8be40(v1, 1, 1) != 0) {
        return v4;
    }
    v5 = (struct s_14150c480_34 *)sub_144da10f0(v1);
    if (v5 != NULL) {
        if ((uint8_t)sub_14150c5e0(*(uint64_u *)(v5->f0x668_64 + 32)) != 0) {
            return v4;
        }
    }
    v6 = (struct s_14004d4a0_0 *)sub_144e6e9f0(v3);
    *(uint8_t *)local_48 = 0;
    sub_14004d4a0(v6, 0x345ee3a6, local_48);
    if (*(uint8_t *)local_48 != 0) {
        return 0;
    }
    v7 = v2->f0x44_f32;
    if (v7 == 1.0f) {
        return 0;
    }
    v8 = (struct s_14150c480_36 *)sub_144e63d10(*(uint32_u *)(a1->f0x360_64 + 156));
    if (v8 != NULL) {
        v9 = (void *)v8->f0x928_64;
        if (v9 != NULL) {
            v10 = a1->f0x36c_f32;
            v11 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v9, 5))(v9));
            if (v11 + v11 > v10) {
                return 0;
            }
        }
        sub_144e40a00(v8, local_48);
        if (*(float_u *)&local_48[8] > -5.0f) {
            return 0;
        }
    }
    v12 = sub_140b76130(a1, 0, -1.0f);
    return ((uint64_t)(uint32_t)v12 & 0xffffffffffffff00) | ((uint8_t)v12 ^ 1);
}

int32_t sub_14150c5e0(struct s_14150c640_0 *a1)
{
    uint64_t rax;
    struct s_14150c640_0 *v1;
    uint8_t local_29[1];
    uint8_t local_28[32];

    if (a1 == NULL) {
        v1 = a1;
    } else {
        *(ptr_u *)local_28 = local_29;
        *(ptr_u *)&local_28[8] = (void *)sub_142db6520;
        *(ptr_u *)&local_28[16] = (void *)sub_140004380;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        rax = sub_14150c640(a1, local_28);
        v1 = (struct s_14150c640_0 *)__clobbered_rcx;
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((a1 != NULL) & (uint8_t)rax);
}

int8_t sub_14150c640(struct s_14150c640_0 *a1, struct s_14150c640_1 *a2)
{
    uint64_t v1, v2, v3, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24;
    uint8_t v4;
    uint32_t v5, v7;
    uint8_t local_38[32];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = ((fn_t)v2)();
    } else {
        v3 = ((fn_t)v2)(v1, a1);
    }
    if (__builtin_expect(!!((uint8_t)v3 != 0), 1)) {
        v4 = 1;
    } else {
        v5 = a1->f0x68_32;
        if (v5 == 0) {
            return 0;
        }
        v6 = a1->f0x20_64;
        if (v6 == 0) {
            v7 = v5;
        } else {
            *(v256_u *)local_38 = *(v256_u *)a2;
            v8 = sub_14150c640(v6, local_38);
            if ((uint8_t)v8 != 0) {
                return 1;
            }
            v7 = a1->f0x68_32;
        }
        if (v7 < 2) {
            return 0;
        }
        v9 = a1->f0x28_64;
        if (v9 != 0) {
            *(v256_u *)local_38 = *(v256_u *)a2;
            v10 = sub_14150c640(v9, local_38);
            if ((uint8_t)v10 != 0) {
                return 1;
            }
            v7 = a1->f0x68_32;
        }
        if (v7 < 3) {
            return 0;
        }
        v11 = a1->f0x30_64;
        if (v11 != 0) {
            *(v256_u *)local_38 = *(v256_u *)a2;
            v12 = sub_14150c640(v11, local_38);
            if ((uint8_t)v12 != 0) {
                return 1;
            }
            v7 = a1->f0x68_32;
        }
        if (v7 < 4) {
            return 0;
        }
        v13 = a1->f0x38_64;
        if (v13 != 0) {
            *(v256_u *)local_38 = *(v256_u *)a2;
            v14 = sub_14150c640(v13, local_38);
            if ((uint8_t)v14 != 0) {
                return 1;
            }
            v7 = a1->f0x68_32;
        }
        if (v7 < 5) {
            return 0;
        }
        v15 = a1->f0x40_64;
        if (v15 != 0) {
            *(v256_u *)local_38 = *(v256_u *)a2;
            v16 = sub_14150c640(v15, local_38);
            if ((uint8_t)v16 != 0) {
                return 1;
            }
            v7 = a1->f0x68_32;
        }
        if (v7 < 6) {
            return 0;
        }
        v17 = a1->f0x48_64;
        if (v17 != 0) {
            *(v256_u *)local_38 = *(v256_u *)a2;
            v18 = sub_14150c640(v17, local_38);
            if ((uint8_t)v18 != 0) {
                return 1;
            }
            v7 = a1->f0x68_32;
        }
        if (v7 < 7) {
            return 0;
        }
        v19 = a1->f0x50_64;
        if (v19 != 0) {
            *(v256_u *)local_38 = *(v256_u *)a2;
            v20 = sub_14150c640(v19, local_38);
            if ((uint8_t)v20 != 0) {
                return 1;
            }
            v7 = a1->f0x68_32;
        }
        if (v7 < 8) {
            return 0;
        }
        v21 = a1->f0x58_64;
        if (v21 != 0) {
            *(v256_u *)local_38 = *(v256_u *)a2;
            v22 = sub_14150c640(v21, local_38);
            if ((uint8_t)v22 != 0) {
                return 1;
            }
            v7 = a1->f0x68_32;
        }
        if (v7 >= 9) {
            v23 = a1->f0x60_64;
            if (v23 != 0) {
                *(v256_u *)local_38 = *(v256_u *)a2;
                v24 = sub_14150c640(v23, local_38);
                if ((uint8_t)v24 != 0) {
                    return 1;
                }
            }
        }
        v4 = 0;
    }
    return v4;
}

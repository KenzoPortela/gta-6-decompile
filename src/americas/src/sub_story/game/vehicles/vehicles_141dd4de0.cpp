#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd4de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/system/system_14032b1e0.h"
#include "americas/src/sub_story/game/audio/audio_1406d1e00.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/task/ai_141ac2c20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd5030.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145301db0.h"

int8_t class_1465cc1b0::vf5()
{
    uint64_t v1, v7, v8, v13, v14, v16;
    struct s_141dd4de0_32 *v2;
    struct s_141dd4de0_33 *v3;
    struct s_141dd4de0_34 *v4;
    uint32_t v5, v15, v19, v20;
    void *v6, *v11, *v12;
    struct s_141dd4de0_35 *v9;
    float v10;
    struct s_141dd4de0_36 *v17;
    uint8_t v18;
    struct s_140264ac0_0 *v21;
    uint8_t local_79;
    uint8_t local_78[12];
    uint128_t local_68;

    ((int8_t (*)(FD_ANYARGS))class_14647da00__vf5)((struct class_14647da00 *)this,   &v1);
    if ((this->f0x48_8 & 1) == 0) {
        return 1;
    }
    v2 = (struct s_141dd4de0_32 *)this->f0x10_64;
    v3 = (struct s_141dd4de0_33 *)sub_144db7a60(v2);
    if (v3 == NULL || v2 == NULL) {
        return 0;
    }
    v4 = (struct s_141dd4de0_34 *)v2->f0x20_64;
    for (;;) {
        v5 = v4->f0xc_32;
        if (v5 == 0) goto continue_b9;
        v6 = (void *)v4->f0x10_64;
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        do {
            v9 = ((struct s_141dd4de0_35 *)(*(ptr_u *)(((char *)(v6)) + v8)));
            if (v9 == NULL) goto continue_b8;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0xadc84bc3)   == 0) goto continue_b8;
            v10 = v9->f0x24_f32;
            v11 = (void *)this->f0x8_64;
            v12 = ((char *)((void *)v9)) + 32;
            local_68 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            sub_144dc3790(&local_68, local_78);
            if (v9->f0x54_32 != 0) {
                v13 = ((uint64_t)local_78 & 0xffffffffffffff00) | 1;
                if (!(0.25f > as_f32((uint32_t)((uint128_t)as_u32(v10 - *(float_u *)&local_78[8]) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                    if (!(0.5f > as_f32((uint32_t)sub_1406d1ee0(*(uint32_u *)(this->f0x10_64 + 76))))) {
                        v13 = (v13 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v11)) + 36);
                    }
                }
            } else {
                v14 = (uint64_t)local_78;
                v13 = (v14 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v11)) + 36);
            }
            ((void (*)(FD_ANYARGS))sub_141dd5030)(v12, v13, ~v9->f0xc0_32 & 1, (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v11)) + 37),   &v1);
            if ((v9->f0x44_8 & 1) == 0) {
                return 1;
            }
            v1 = sub_144e6ea40(v3->f0x9c_32);
            if (v1 == 0) {
                return 1;
            }
            v15 = v9->f0xac_32;
            v16 = (uint64_t)v15 & 0x1ffff;
            if (v16 != 0x1ffff) {
                v17 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                if (v17 == NULL) {
                    v18 = 0;
                } else {
                    v19 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                    if (((v19 >> 17) & 0x3ff) != v15 >> 22) {
                        v18 = 0;
                    } else {
                        v20 = v17->f0x30_32;
                        if ((v19 & v20) != v20) {
                            v18 = 0;
                        } else if (v17->f0x0_64 == 0) {
                            v18 = 0;
                        } else {
                            v18 = *(uint8_t *)(((char *)(sub_140b961e0(v15))) + 48) == 2;
                        }
                    }
                }
            } else {
                v18 = 0;
            }
            *(uint8_t *)local_78 = v18;
            v21 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v1)));
            local_79 = 1;
            sub_140264ac0(v21, 0x3f33ec53, &local_79, 2);
            ((uint64_t (*)(FD_ANYARGS))sub_140264ac0)(v21, 0xdc3654a5, local_78, 2,   &v1);
            if (v18 == 0) {
                return 1;
            }
            ((void (*)(FD_ANYARGS))sub_14032b1e0)(v3, sub_140b961e0(v9->f0xac_32),   &v1);
            return 1;
        continue_b8:
            v8 = v8 + 8;
        } while (v7 != v8);
    continue_b9:
        v4 = (struct s_141dd4de0_34 *)v4->f0x28_64;
        if (v4 == NULL) {
            return 0;
        }
    }
}

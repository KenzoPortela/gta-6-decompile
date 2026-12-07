#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140e07b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_140674b20.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/control/control_144fc52b0.h"
#include "americas/src/sub_story/game/script/script_1450681d0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/peds/peds_145161000.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"

int32_t sub_140e07b60(struct s_140e07b60_0 *a1, struct s_14004dc20_0 *a2)
{
    struct s_140e07b60_32 *v1;
    uint32_t v2, v3, v12, v18;
    struct s_140e07b60_33 *v4;
    uint64_t v5, v6, v10, v13, v19, v20, v21;
    struct s_140e07b60_34 *v7;
    uint128_t v8, v11, v14, v15;
    struct s_140e07b60_35 *v9;
    struct s_144ef62d0_0 *v16;
    struct s_140e07b60_37 *v17;
    uint64_t local_90;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_140e07b60_32 *)a1->f0x20_64;
    if ((uint8_t)sub_144ead9e0(v1->f0x264_32) == 0) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    if ((uint8_t)sub_140e07e90(v1, v2) != 0) {
        if ((uint8_t)sub_140e07f10(v1, v2) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1450a0e20(a1, 0) != 0) {
        return 0;
    }
    v3 = a1->f0x9c_32;
    if ((uint8_t)sub_144e23920(v3) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144fc52b0(v3, 6) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144fc52b0(v3, 3) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144fc52b0(v3, 4) != 0) {
        return 0;
    }
    v4 = (struct s_140e07b60_33 *)sub_144eda700(v3);
    if (v4 == NULL || (int8_t)v4->f0x620_8 > -1) {
        v5 = sub_144ef6280(v3);
        if (v5 != 0) {
            if (__builtin_expect(!!((*(uint8_t *)(v5 + 79) & 4) != 0 || (*(uint8_t *)(v5 + 219) & 4) != 0), 0)) {
                return 0;
            }
        }
        if ((uint8_t)sub_140e07ec0(v3, 1) != 0) {
            return 0;
        }
        v6 = ((uint64_t)(sub_144ef6110(v3)));
        if (__builtin_expect(!!(v6 != 0), 0)) {
            if ((*(uint8_t *)(((char *)(sub_144ef6100(((void *)(v6))))) + 12) & 0x20) != 0) {
                return 0;
            }
        }
        if ((uint8_t)sub_144e2dfb0(v3) != 0) {
            return 0;
        }
        v7 = (struct s_140e07b60_34 *)sub_144e63d10(v3);
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            v8 = 0;
        } else {
            v9 = (struct s_140e07b60_35 *)v7->f0x860_64;
            if (__builtin_expect(!!(v9 == NULL), 1)) {
                sub_144e40a00(v7, local_88);
                v8 = v_fsub32x4(*(uint128_t *)local_88, *(uint128_u *)(((char *)((void *)v7)) + 2096));
            } else if ((v9->f0x1d_8 & 2) != 0) {
                v10 = v7->f0x688_64;
                local_90 = 0xffffffff00000000;
                *(uint64_u *)local_88 = v10;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v11);
                v12 = (uint32_t)(uint16_t)v11 | 0x10000;
                if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v7))->vf47(local_88, &local_90, v12) == 0) {
                    sub_144e40a00(v7, local_88);
                    v8 = v_fsub32x4(*(uint128_t *)local_88, *(uint128_u *)(((char *)((void *)v7)) + 2096));
                } else {
                    sub_144e40a00(v7, local_88);
                    local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                    sub_144dc3790(&local_68, &local_58);
                    v13 = local_90;
                    local_78 = local_58;
                    sub_14551dd20(v13, &local_48, &local_78, v12);
                    v8 = v_fsub32x4(*(uint128_t *)local_88, local_48);
                }
            } else {
                sub_144e40a00(v7, local_88);
                v8 = v_fsub32x4(*(uint128_t *)local_88, *(uint128_u *)(((char *)((void *)v7)) + 2096));
            }
        }
        v14 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) >= 12.25f) {
            return 0;
        }
        v16 = (struct s_144ef62d0_0 *)sub_144e59150(a1->f0x9c_32);
        if (__builtin_expect(!!(v16 != NULL), 0)) {
            if ((uint8_t)sub_144ef62d0(v16, 0) != 0) {
                v17 = (struct s_140e07b60_37 *)sub_144e6ea00(a2, 0);
                if (v17 != NULL) {
                    if ((uint8_t)sub_1454387b0(v17->f0x9c_32) != 0) {
                        return 0;
                    }
                }
            }
        }
        v18 = a1->f0x9c_32;
        v19 = sub_144f3aef0(v18);
        if (v19 != 0) {
            v20 = sub_14068e100(((void *)(v19 + 1232)), 31);
            if (__builtin_expect(!!((uint32_t)v20 != 0), 0)) {
                if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v20, 31)   <= 7000) {
                    return 0;
                }
            }
        }
        if ((uint8_t)sub_140ea2410(v18) == 0) {
            v21 = sub_140dcf180(v18);
            return ((uint64_t)(uint32_t)v21 & 0xffffffffffffff00) | ((uint8_t)v21 ^ 1);
        }
    }
    return 0;
}

int8_t sub_140e07e90(struct s_144ef66b0_0 *a1, uint32_t a2)
{
    struct s_140e07e90_32 *v1;
    void *v2;

    v1 = (struct s_140e07e90_32 *)sub_145161000(a1, a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (void *)v1->f0x10_64;
        if (*(int8_t *)(((char *)(v2)) + 849) > -1) {
            return (*(uint8_t *)(((char *)(v2)) + 847) & 0x20) == 0;
        }
    }
    return 0;
}

int8_t sub_140e07ec0(uint32_t a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t v2, v3;

    v1 = sub_144ef6280(a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        if (a2 == 0) {
            return 0;
        }
    } else {
        if (__builtin_expect(!!((*(uint8_t *)(v1 + 18) & 0x10) != 0), 0)) {
            return 1;
        }
        v2 = (*(uint8_t *)(v1 + 158) & 0x10) >> 4;
        v3 = v2;
        if (v2 != 0 || a2 == 0) {
            return v3;
        }
    }
    v1 = ((uint64_t)(sub_144eda700(a1)));
    if (v1 != 0 && (*(uint8_t *)(v1 + 21) & 8) != 0) {
        return 1;
    }
    return 0;
}

int32_t sub_140e07f10(struct s_144ef66b0_0 *a1, uint32_t a2)
{
    struct s_140e07f10_32 *v1;
    uint32_t v2;

    v1 = (struct s_140e07f10_32 *)sub_1450681d0(a1, a2, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (*(uint8_t *)(v1->f0x10_64 + 872) & 8) >> 3;
    }
    return v2;
}

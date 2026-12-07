#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c96fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_14095c500.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/control/control_1409f1ee0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/script/script_140c97310.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/renderer/renderer_145203a10.h"
#include "americas/src/sub_story/game/task/ai_1454387e0.h"

void sub_140c96fd0(struct s_140c96fd0_0 *a1, struct s_140c96fd0_1 *a2)
{
    uint32_t v1;
    struct s_140c96fd0_32 *v2;
    float v3, v7, v11;
    struct s_140c96fd0_33 *v4;
    struct s_140c96fd0_34 *v5;
    uint128_t v6, v8;
    struct s_140c96fd0_36 *v9;
    struct s_14089e730_0 *v10;

    v1 = a2->f0x9c_32;
    v2 = (struct s_140c96fd0_32 *)sub_144da10f0(v1);
    if (v2 == NULL) {
        v3 = 3.0f;
    } else {
        v4 = (struct s_140c96fd0_33 *)sub_145203a10(v2->f0x660_64, 14);
        if (v4 == NULL) {
            v3 = 3.0f;
        } else {
            v3 = v4->f0x49c_f32;
        }
    }
    v5 = (struct s_140c96fd0_34 *)sub_144d9f7c0(v1);
    if (v5 != NULL) {
        ((struct s_140c97140_16 * (*)(FD_ANYARGS))sub_140c97140)(*(uint32_u *)(v5->f0x14b0_64 + 156),   &v6);
        if (v3 > as_f32((uint32_t)v6)) {
            v3 = as_f32((uint32_t)v6);
        }
        v7 = v5->f0x14f0_f32;
        v8 = (uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000);
        v3 = f32_min_x86(as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v8), v7) < 1e-6f), 0, 32), u128(0x4040000040400000, 0x4040000040400000), (uint128_t)v5->f0x14ec_32)), v3);
    }
    if (v3 >= 2.001f) {
        v9 = (struct s_140c96fd0_36 *)sub_144da6540(v1);
        if (v9 == NULL) {
            if ((uint8_t)sub_140c97180(a2) == 0) {
                v3 = 2.0f;
            }
        } else {
            v10 = (struct s_14089e730_0 *)v9->f0x10a8_64;
            if ((uint8_t)sub_140c97180(a2) == 0) {
                v3 = 2.0f;
            } else if (v10 != NULL) {
                if ((uint8_t)sub_14089e730(v10, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 0, 1) != 0) {
                    v3 = 2.0f;
                }
            }
        }
    }
    v11 = f32_min_x86(3.0f, v3);
    a1->f0x0_f32 = v11;
    a1->f0x8_64 = 0x500000000;
    sub_1409c7a60(a1, insert128(0x40400000, as_u32(v11), 0, 32));
    a1->f0x4_32 = 0x3f000000;
    return;
}

struct s_140c97140_16 *sub_140c97140(uint32_t a1)
{
    struct s_140c97140_16 *v1;

    v1 = (struct s_140c97140_16 *)sub_144d9f7c0(a1);
    return v1;
}

int32_t sub_140c97180(struct s_140c97180_0 *a1)
{
    uint32_t v1, v10, v11, v12;
    struct s_140c97180_32 *v2;
    uint64_t v3, v7;
    struct s_140c97180_37 *v4;
    struct s_1454387e0_0 *v5;
    struct s_140c97180_33 *v6;
    struct s_140c97180_34 *v8;
    struct s_140c97180_35 *v9;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140c97180_32 *)sub_144e63d10(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else if ((v2->f0xb79_8 & 8) != 0) {
        v4 = (struct s_140c97180_37 *)sub_1450021b0(v2->f0x688_64);
        if (v4 == NULL) {
            v3 = v1;
        } else if (v4->f0x30_8 != 2 || (uint8_t)(v4->f0xfa_8 - 9) > 2) {
            v3 = v1;
        } else {
            if ((uint8_t)sub_14385aa00(v4) == 0) {
                return 0;
            }
            v3 = a1->f0x9c_32;
        }
    } else {
        v3 = v1;
    }
    v5 = (struct s_1454387e0_0 *)sub_144f68b80((uint32_t)v3);
    v6 = (struct s_140c97180_33 *)sub_144efb270((uint32_t)v3);
    v7 = sub_144ef6280((uint32_t)v3);
    v8 = (struct s_140c97180_34 *)sub_144da6540((uint32_t)v3);
    if (v8 == NULL) {
        v9 = NULL;
    } else {
        v9 = (struct s_140c97180_35 *)v8->f0x1078_64;
    }
    v10 = (v3 & 0xffffffffffffff00) | 1;
    if ((~a1->f0xa4_32 & 0x7ffe) == 0) {
        return v10;
    }
    v11 = a1->f0xa0_32;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v11, v11 >> 16) == 0 || (v7 != 0 && (*(int8_t *)(v7 + 82) < 0 || *(int8_t *)(v7 + 222) < 0))) {
        return v10;
    }
    if ((uint8_t)sub_1450a0e90(v9->f0x180_32) != 0) {
        return v10;
    }
    if (v5 == NULL) {
        v12 = v11;
    } else {
        if ((uint8_t)sub_1454387e0(v5) != 0) {
            return v10;
        }
        v12 = a1->f0xa0_32;
    }
    if ((uint8_t)sub_140c97310(v12) != 0) {
        return v10;
    }
    if (v6 != NULL) {
        if ((uint8_t)sub_140b8ef90(v6->f0x13c_32) != 0) {
            return v10;
        }
    }
    if (*(uint64_u *)(sub_144da6540(a1->f0x9c_32) + 4168) != 0) {
        return v10;
    }
    if ((uint8_t)sub_14095c500(a1) != 0) {
        return v10;
    }
    return (v3 & 0xffffffffffffff00) | (uint8_t)(v9->f0x1bc_32 != 0);
}

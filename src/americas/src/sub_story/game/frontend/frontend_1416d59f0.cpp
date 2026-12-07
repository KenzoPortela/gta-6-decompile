#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d59f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/physics/physics_140bf5ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d5c10.h"
#include "americas/src/sub_story/game/audio/audio_1422b9c20.h"
#include "americas/src/sub_story/game/frontend/frontend_1457b7330.h"

uint64_t class_1461a2120::vf31(struct s_14052fd40_0 *a2)
{
    struct s_1416d59f0_32 *v1;
    float v2, v4;
    bool v3;

    v1 = (struct s_1416d59f0_32 *)sub_140591980(((struct class_14619d520 *)(this)), a2);
    if (this->f0x155_8 != 1) {
        return (uint64_t)v1;
    }
    if (__builtin_expect(!!((this->f0x14d_8 & 2) == 0), 1)) {
        return (uint64_t)v1;
    }
    sub_140598d20(a2);
    v1 = (struct s_1416d59f0_32 *)this->sub_1416d5a70();
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1416d59f0_32 *)((struct class_146528770 *)((struct class_146528770 *)this))->sub_140593e30();
    v2 = v1->f0x0_f32;
    v3 = f32_unordered(v2, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v2, 0.0f) && !v3), 1)) {
        v4 = v1->f0x4_f32;
        if (v4 == 0.0f) {
            return (uint64_t)v1;
        }
    }
    return this->vt->vf63__purecall(this, a2);
}

uint64_t class_1461a2120::sub_1416d5a70()
{
    uint64_t v1, v4, v5;
    uint128_t v2, v3;

    v1 = ((int32_t (*)(FD_ANYARGS))sub_140591b00)(this,   &v2);
    v3 = insert128(v2, as_u32((float)(int32_t)(int8_t)v1), 0, 32);
    if ((int8_t)v1 <= -1) {
        v3 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (__builtin_expect(!!(1e-6f > as_f32((uint32_t)v3)), 0)) {
        v4 = 0;
    } else {
        v5 = sub_1416d5ae0(((struct s_140040120_33 *)(this->f0x88_64)), ((struct s_140001140_32 *)(this->f0x170_64)));
        if ((uint8_t)v5 == 0) {
            return sub_1416d5b90(((struct s_140040120_33 *)(this->f0x88_64)), ((struct s_1416d5b90_1 *)(this->f0x168_64)));
        }
        v4 = (v5 & 0xffffffffffffff00) | 1;
    }
    return v4;
}

uint64_t sub_1416d5ae0(struct s_14066b190_0 *a1, struct s_1416d5ae0_1 *a2)
{
    uint8_t local_14[4];

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        a2 = (struct s_1416d5ae0_1 *)sub_140299090(a1);
        if ((uint8_t)(uint64_t)a2 != 0) {
            sub_140bf5ef0(local_14);
            a2 = (struct s_1416d5ae0_1 *)sub_14066b190(a1, local_14);
            if (a2 != NULL) {
                return sub_1416d5b30(((void *)(a2->f0x8_64)));
            }
        }
        return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    }
    return sub_1416d5b30(((void *)(a2->f0x8_64)));
}

uint64_t sub_1416d5b30(void *a1)
{
    uint64_t rax;
    uint64_t v1;
    uint8_t v2;
    struct s_1416d5b30_32 *v3;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1);
        if (__builtin_expect(!!(v2 != 1), 0)) {
            if (v2 == 2) {
                return sub_1457b7330(a1);
            }
            if (v2 == 3) {
                return sub_1422b9d00(a1);
            }
        } else {
            v3 = (struct s_1416d5b30_32 *)sub_1416d5f10(a1);
            if (__builtin_expect(!!(v3 != NULL), 1)) {
                return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((int8_t)v3->f0xc_8 > 0);
            }
        }
        v1 = 0;
    }
    return v1;
}

uint64_t sub_1416d5b90(struct s_14066b190_0 *a1, struct s_1416d5b90_1 *a2)
{
    uint8_t local_14[4];

    if (a2 == NULL) {
        if ((uint8_t)sub_140299090(a1) != 0) {
            sub_1416d60e0(local_14);
            a2 = (struct s_1416d5b90_1 *)sub_14066b190(a1, local_14);
            if (a2 != NULL) {
                return sub_1416d5bf0(((void *)(a2->f0x8_64)), a2->f0x10_32);
            }
        }
        return 0;
    }
    return sub_1416d5bf0(((void *)(a2->f0x8_64)), a2->f0x10_32);
}

uint64_t sub_1416d5bf0(void *a1, float a2)
{
    if (a2 > 0.0f) {
        return sub_1416d5b30(a1);
    }
    return 0;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141052c50.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/scene/scene_14097a890.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"
#include "americas/src/sub_story/game/peds/peds_1453163a0.h"

int32_t class_1465f7c40::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v6;
    void *v3, *v5;
    uint16_t v4;

    v1 = a5;
    v2 = ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, a4);
    if ((uint32_t)v2 != 0) {
        return v2;
    }
    v3 = (void *)(((uint32_t)this->f0xfc_16 & 0x1ff) + this->f0x18_64);
    sub_141052d10(this, ((struct s_141052d10_1 *)(v3)), __noarg);
    v4 = this->f0xd4_16;
    if (__builtin_expect(!!(v4 != 0xffff), 0)) {
        v5 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ac0);
        if (v5 != NULL) {
            sub_1453163a0(((struct s_1453163a0_0 *)(((char *)(v5)) + v4 * *(uint32_u *)&g_14ab73a8c)), 1);
        }
    }
    v6 = sub_14528e070((uint8_t)*(uint32_u *)v3, ((struct class_1465f9120 *)(this)), a3, a4, v1);
    sub_144ed3190(((struct class_1465f9850 *)(this)), 0, ((void *)(v6)));
    return v2;
}

void sub_141052d10(struct class_1465f7c40 *a1, struct s_141052d10_1 *a2, uint64_t a3)
{
    float v1, v3;
    uint128_t v2, v4, v5, v6, v7;
    int32_t v8, v9;
    uint64_t v10;
    uint128_t local_68;

    a1->f0x160_64 = a1->vt->vf9(a1, a2->f0x1c_32, 1, 0);
    a1->f0x168_64 = a1->vt->vf9(a1, a2->f0x2a_32, 0, 0);
    v1 = 0.017453292f * a2->f0x10_f32;
    v2 = sinf(v1);
    v3 = 0.017453292f * a2->f0x14_f32;
    v4 = cosf(v3);
    v5 = insert128(v4, as_u32(as_f32((uint32_t)v4) * as_f32((uint32_t)v2)), 0, 32);
    v6 = insert128(v4, as_u32(as_f32((uint32_t)v4) * as_f32((uint32_t)as_u128(cosf(v1)))), 0, 32);
    v7 = sinf(v3);
    v8 = a2->f0x4_32;
    v9 = a2->f0x8_32;
    local_68 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v5, v6, 0, 4, 2, 3), v7, 0, 1, 4, 3), v5, 0, 1, 2, 4);
    sub_14097af20(((struct s_14097abc0_0 *)(((char *)((void *)a1)) + 256)), &local_68, v8, v9);
    a1->f0x150_64 = a2->f0x20_64;
    v10 = a1->f0x38_64 & 0xc000000000;
    a1->f0x159_8 = v10 == 0x4000000000;
    return;
}

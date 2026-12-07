#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427103e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_1426a1e40.h"
#include "americas/src/sub_story/game/control/control_1426b9210.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

struct class_14628bfd0 *class_14628bfd0::ctor_2(struct s_1400016d0_33 *a2, struct s_14003d350_38 *a3, struct s_1400016d0_33 *a4, uint8_t a5)
{
    uint8_t v1, v5;
    uint128_t v2;
    uint64_t v3;
    uint32_t v4, v7;
    struct s_1427103e0_32 *v6;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a5;
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14628bfd0_vtbl *)((void *)&g_14628bfd0));
    this->f0x130_64 = 0x1ffff0001ffff;
    this->f0x138_32 = (uint32_t)sub_1426a2860(a4);
    sub_1426a2840(((char *)((void *)this)) + 316, a4);
    this->f0x140_8 = v1;
    this->f0x141_8 = (uint8_t)sub_1426a2960(a4);
    this->f0x142_8 = (uint8_t)sub_1426a29e0(a4);
    if (a4 == NULL) {
        this->f0x143_8 = 1;
        this->f0x10_32 = 189;
        local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_58, &local_68);
        v2 = local_68;
        v3 = (uint64_t)local_78;
        a4 = NULL;
    } else {
        this->f0x143_8 = (uint8_t)sub_142710550(a4);
        this->f0x10_32 = 189;
        local_48 = *(uint128_t *)(((char *)((void *)a4)) + 112);
        sub_144dc3790(&local_48, &local_68);
        v2 = local_68;
        v3 = (uint64_t)local_78;
    }
    *(uint128_t *)v3 = v2;
    sub_140872830(((struct class_14625c0a0 *)(this)), ((void *)(v3)), a2, a4);
    if (a3 == NULL) {
        v4 = 0x1ffff;
    } else {
        v5 = a3->f0x30_8;
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
        v7 = (uint32_t)(((uint64_t)a3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v4 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    }
    this->f0x130_32 = v4;
    return this;
}

int8_t sub_142710550(struct s_142710550_0 *a1)
{
    uint32_t v1;
    uint128_t v2;
    uint8_t local_38[32];

    if (a1->f0x30_8 != 4) {
        return 0;
    }
    v1 = (uint32_t)sub_1426a2860(a1);
    if (v1 == 85 || v1 == 0) {
        if ((uint8_t)sub_1426a2960(a1) == 0) {
            if ((uint8_t)sub_1426a29e0(a1) == 0) {
                class_1462e6510__vf70((struct class_1462e6510 *)a1, local_38);
                v2 = v_fsub32x4(*(uint128_t *)&local_38[16], *(uint128_u *)local_38);
                return !(as_f32((uint32_t)v2) * as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2)) > 0.0025f);
            }
        }
    }
    return 0;
}

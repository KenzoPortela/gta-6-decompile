#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144a46130.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_140fb8c20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

int32_t class_1465304f0::class_1466ca4b0__vf1_off256(struct s_140003340_34 *a2, uint64_t a3, uint128_t a4)
{
    struct s_144a46130_32 *v1;
    struct s_144a46130_33 *v2;
    uint128_t v3, v6, v8;
    float v4;
    uint32_t v5;
    void *v7;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = ((struct s_144a46130_32 *)(*(ptr_u *)(((char *)((void *)this)) - 240)));
    v2 = (struct s_144a46130_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 7;
    }
    if ((uint8_t)sub_144eada70(v2->f0x14_32, v2->f0x40_8, 4) != 0 && (*(uint32_u *)(((char *)((void *)this)) - 48) & 0x1f80000) == 0x80000 && a2->f0x10_32 == 260) {
        v3 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        local_78 = v3;
        ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_78, local_58, 4);
        v4 = *(float_u *)&local_58[8];
        v5 = *(uint32_u *)(v1->f0x20_64 + 612);
        local_88 = *(uint128_t *)local_58;
        ((void (*)(FD_ANYARGS))sub_140483de0)(v5, &local_88, 4, a4,   &v6);
        if (v4 > as_f32((uint32_t)v6)) {
            v7 = ((char *)((void *)this)) + 192;
            local_98 = v3;
            sub_144dc3790(&local_98, &local_68);
            v8 = local_68;
            local_b8 = 0;
            local_a8 = v8;
            sub_140fb96d0(((struct class_1462a8ca0 *)(a2)), &local_a8, v7, &local_b8);
            this->f0xf0_8 = 1;
        }
    }
    return 7;
}

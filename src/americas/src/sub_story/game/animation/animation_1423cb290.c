#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423cb290.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/camera/camera_140b98390.h"
#include "americas/src/sub_story/game/scene/scene_1454832e0.h"

void sub_1423cb290(struct class_1461ced80 *a1, uint32_t a2, struct s_1423cb290_2 *a3, struct s_1423cb350_2 *a4, uint64_t a5)
{
    void *v1;
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = (void *)a5;
    *(uint64_u *)local_58 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_58[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)local_78 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_78[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_58[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_58[24] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_78[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_78[24] = 0xff7fffffff7fffff;
    sub_1423cb350(a3, a2, a4, local_58, local_78);
    sub_1454832e0((void *)a1 + 200, a2, local_58, local_78);
    if ((a3->f0x28_8 & 8) != 0) {
        VCALL(v1, 12)(v1, a3, a4, a2); return;
    }
    return;
}

void sub_1423cb350(struct s_140b984a0_0 *a1, uint32_t a2, struct s_1423cb350_2 *a3, void *a4, uint64_t a5)
{
    uint32_t v1, v2, v4, v7;
    void *v3, *v6;
    uint64_t v5;
    uint8_t local_98[32];
    uint128_t local_48;

    v1 = a3->f0x80_32;
    v2 = a3->f0x84_32;
    v3 = (void *)a5;
    local_48 = 0;
    v4 = a3->f0x50_32;
    v5 = a3->f0x48_64;
    v6 = (void *)a3->f0x20_64;
    v7 = a3->f0x1c_32;
    *(v256_u *)local_98 = *(v256_u *)((void *)a3 + 40);
    sub_140b984a0(a1, a2, v6, v7, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), v5, ((v2 & 0x800) | (v1 & 1)) == 0, v2, (uint8_t)((v1 & 2) >> 1), v4, &local_48);
    *(v256_u *)a4 = *(v256_u *)((void *)a3 + 176);
    *(v256_u *)v3 = *(v256_u *)((void *)a3 + 144);
    return;
}

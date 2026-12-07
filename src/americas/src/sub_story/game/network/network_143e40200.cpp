#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e40200.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/network/network_143e3fdf0.h"

uint64_t class_146558760::vf19(void *a2, struct s_143e40210_2 *a3)
{
    return sub_143e40210(this, a2, a3);
}

uint64_t sub_143e40210(struct class_146558760 *a1, void *a2, struct s_143e40210_2 *a3)
{
    void *v1, *v3;
    uint64_t v2, v4, v6;
    double v5, v7;

    v1 = (void *)a1->f0x28_64;
    v2 = sub_143e3fdf0(a1, ((struct s_144fcd060_0 *)(VCALL(v1, 1)(v1))), v1);
    v3 = (void *)a1->f0x30_64;
    v4 = sub_143e3fdf0(a1, ((struct s_144fcd060_0 *)(VCALL(v3, 1)(v3))), v3);
    v5 = *(double_u *)a2;
    v6 = *(uint64_u *)(a3->f0x8_64 + 16);
    v7 = *(double_u *)(v2 + v6);
    *(uint64_u *)a2 = v_select64x2((uint128_t)(uint64_t)-(int32_t)(v5 < v7), (uint128_t)as_u64(v7), (uint128_t)as_u64(f64_min_x86(*(double_u *)(v4 + v6), v5)));
    return v4;
}

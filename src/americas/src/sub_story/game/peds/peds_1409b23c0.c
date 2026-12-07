#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1409b23c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450498e0.h"

void sub_1409b23c0(struct s_1409b24e0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint16_t a9, uint32_t a10, uint8_t a11, uint8_t a12, uint8_t a13)
{
    uint16_t v1;
    uint8_t v2;
    uint32_t v3, v4;
    void *v5, *v6;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a9;
    v2 = a11;
    v3 = a8;
    v4 = a10;
    v5 = (void *)a5;
    local_98 = *(uint128_t *)a3;
    sub_1409b2510(a1, a2, &local_98);
    local_58 = *(uint128_t *)a4;
    sub_1409b25a0(a1, a2, &local_58);
    local_68 = *(uint128_t *)v5;
    sub_1409b26c0(a1, a2, &local_68);
    sub_1409b2550(a1, a2, v3, v4);
    sub_1409b24e0(a1, a2, (a13 == 0 ? (uint32_t)0 : 0xff0000) | (((uint32_t)a12 << 25) | ((uint32_t)v2 << 24) | v1));
    v6 = (void *)a6;
    local_78 = *(uint128_t *)a7;
    local_88 = *(uint128_t *)v6;
    sub_1409b2630(a1, a2, &local_88, &local_78);
    return;
}

void sub_1409b24e0(struct s_1409b24e0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)a1->f0x18_64;
    *(uint32_u *)(v1 + (uint32_t)sub_1450498e0(a1, 25, a2)) = a3;
    return;
}

void sub_1409b2510(struct s_1409b2510_0 *a1, uint32_t a2, void *a3)
{
    uint128_t v1;
    void *v2, *v3;

    v1 = *(uint128_t *)a3;
    v2 = (void *)a1->f0x18_64;
    v3 = v2 + (uint32_t)sub_1450498e0(a1, 0, a2);
    *(uint32_u *)(v3 + 8) = (uint32_t)(v1 >> 64);
    *(uint64_u *)v3 = v1;
    return;
}

void sub_1409b2550(struct s_1409b2550_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x18_64;
    *(uint32_u *)(v1 + (uint32_t)sub_1450498e0(a1, 24, a2)) = a3;
    v2 = (void *)a1->f0x18_64;
    *(uint32_u *)(v2 + (uint32_t)sub_1450498e0(a1, 26, a2)) = a4;
    return;
}

void sub_1409b25a0(struct s_1409b25a0_0 *a1, uint32_t a2, struct s_1409b25a0_2 *a3)
{
    void *v1;
    float v2, v3, v4;

    v1 = (void *)a1->f0x18_64;
    v2 = f32_fma(a3->f0x0_f32, 511.5f, 512.0f);
    v3 = f32_fma(a3->f0x4_f32, 511.5f, 512.0f);
    v4 = f32_fma(511.5f, a3->f0x8_f32, 512.0f);
    *(uint32_u *)(v1 + (uint32_t)sub_1450498e0(a1, 4, a2)) = ((uint32_t)f32_to_i64_trunc(v4) << 20) | (((uint32_t)f32_to_i64_trunc(v3) << 10) | (uint32_t)f32_to_i64_trunc(v2));
    return;
}

void sub_1409b2630(struct s_1409b2630_0 *a1, uint32_t a2, struct s_1409b2630_2 *a3, struct s_1409b2630_3 *a4)
{
    void *v1, *v3, *v5, *v7;
    uint64_t v2, v4, v6, v8;

    v1 = (void *)a1->f0x18_64;
    v2 = a3->f0x0_64;
    *(uint64_u *)(v1 + (uint32_t)sub_1450498e0(a1, 28, a2)) = v2;
    v3 = (void *)a1->f0x18_64;
    v4 = a3->f0x8_64;
    *(uint64_u *)(v3 + (uint32_t)sub_1450498e0(a1, 29, a2)) = v4;
    v5 = (void *)a1->f0x18_64;
    v6 = a4->f0x0_64;
    *(uint64_u *)(v5 + (uint32_t)sub_1450498e0(a1, 30, a2)) = v6;
    v7 = (void *)a1->f0x18_64;
    v8 = a4->f0x8_64;
    *(uint64_u *)(v7 + (uint32_t)sub_1450498e0(a1, 31, a2)) = v8;
    return;
}

void sub_1409b26c0(struct s_1409b26c0_0 *a1, uint32_t a2, struct s_1409b26c0_2 *a3)
{
    float v1, v3, v4, v5;
    void *v2;

    v1 = a3->f0xc_f32;
    v2 = (void *)a1->f0x18_64;
    v3 = f32_fma(a3->f0x0_f32, 511.5f, 512.0f);
    v4 = f32_fma(a3->f0x4_f32, 511.5f, 512.0f);
    v5 = f32_fma(511.5f, a3->f0x8_f32, 512.0f);
    *(uint32_u *)(v2 + (uint32_t)sub_1450498e0(a1, 8, a2)) = (((uint32_t)!(v1 > 0.0f) << 30) + 0xc0000000) | (uint32_t)f32_to_i64_trunc(v3) | ((uint32_t)f32_to_i64_trunc(v4) << 10) | ((uint32_t)f32_to_i64_trunc(v5) << 20);
    return;
}

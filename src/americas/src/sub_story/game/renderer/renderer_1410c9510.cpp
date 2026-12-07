#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c9510.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/renderer/renderer_140115aa0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14572ef80.h"

struct s_1400b2010_0 *class_1465a9830::vf29()
{
    struct s_1410c9510_16 *v1;

    sub_1410c95e0(this);
    sub_1410c97a0(this);
    sub_1410c98c0(this);
    sub_1410c96c0(this);
    sub_1410c9550(this);
    v1 = (struct s_1410c9510_16 *)this->f0x48_64;
    v1->f0x1e_16 = v1->f0x1e_16 | 0x200;
    return v1;
}

uint64_t sub_1410c9550(struct class_1465a9830 *a1)
{
    uint32_t v1, v3;
    struct s_1410c9550_36 *v2;

    a1->f0xd4_32 = *(uint32_u *)(g_1499fa348 + ((uint64_t)*(uint8_t *)&g_1499fa354 << 2));
    v1 = *(uint32_u *)(*(uint64_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 32) + 612);
    v2 = (struct s_1410c9550_36 *)sub_144ead9e0(v1);
    if ((uint8_t)(uint64_t)v2 == 0) {
        v3 = *(uint32_u *)(*(uint64_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 32) + 392);
        v2 = (struct s_1410c9550_36 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), v3, 76);
        if (v2 != NULL) {
            a1->f0xd4_32 = v2->f0x35_32;
        }
    }
    return (uint64_t)v2;
}

void sub_1410c95e0(struct class_1465a9830 *a1)
{
    void *v1;
    uint32_t v2, v5;
    struct s_1410c95e0_34 *v3;
    uint64_t v4;
    uint8_t local_28[24];

    a1->f0x118_64 = *(uint64_u *)&g_1499f9f40;
    v1 = ((char *)((void *)a1)) + 264;
    *(uint128_u *)v1 = *(uint128_u *)&g_1499f9f30;
    v2 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    if ((uint8_t)sub_144e72530(v2) == 0) {
        return;
    }
    v3 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)(a1->f0x40_64 + 680)));
    if (v3 == NULL) {
        v4 = 5;
    } else {
        v4 = v3->f0x10_8;
    }
    v5 = sub_140115aa0(sub_14572ef80(v4), 0x8d7d6d87) * 9;
    *(uint64_u *)local_28 = 0;
    *(uint64_u *)&local_28[8] = 0xffffffff00000000;
    *(uint32_u *)&local_28[16] = 0;
    sub_14132ad80(((struct s_14132ad80_0 *)(local_28)), ((v5 >> 11) ^ v5) * 0x8001);
    if (*(uint64_u *)local_28 != 0) {
        a1->f0x118_64 = *(uint64_u *)&local_28[16];
        *(uint128_u *)v1 = *(uint128_u *)local_28;
    }
    return;
}

void sub_1410c96c0(struct class_1465a9830 *a1)
{
    void *v1;
    uint32_t v2, v5;
    struct s_1410c96c0_34 *v3;
    uint64_t v4;
    uint8_t local_28[24];

    a1->f0x100_64 = *(uint64_u *)&g_1499f9f10;
    v1 = ((char *)((void *)a1)) + 240;
    *(uint128_u *)v1 = *(uint128_u *)&g_1499f9f00;
    v2 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    if ((uint8_t)sub_144e72530(v2) == 0) {
        return;
    }
    v3 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)(a1->f0x40_64 + 680)));
    if (v3 == NULL) {
        v4 = 5;
    } else {
        v4 = v3->f0x10_8;
    }
    v5 = sub_140115aa0(sub_14572ef80(v4), 0x5bc50578) * 9;
    *(uint64_u *)local_28 = 0;
    *(uint64_u *)&local_28[8] = 0xffffffff00000000;
    *(uint32_u *)&local_28[16] = 0;
    sub_14132ad80(((struct s_14132ad80_0 *)(local_28)), ((v5 >> 11) ^ v5) * 0x8001);
    if (*(uint64_u *)local_28 != 0) {
        a1->f0x100_64 = *(uint64_u *)&local_28[16];
        *(uint128_u *)v1 = *(uint128_u *)local_28;
    }
    return;
}

void sub_1410c97a0(struct class_1465a9830 *a1)
{
    struct s_1410c97a0_33 *v1;
    uint64_t v2, v4, v6, v8, v9;
    void *v3;
    struct s_1410c97a0_34 *v5;
    uint32_t v7, v10, v11, v12, v13;

    v1 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)(a1->f0x40_64 + 680)));
    if (v1 == NULL) {
        v2 = 5;
    } else {
        v2 = v1->f0x10_8;
    }
    v3 = ((char *)((void *)a1)) + 288;
    v4 = sub_1410c98a0(v2);
    v5 = ((struct s_140014c20_0 *)(*(ptr_u *)&g_1499f9f98));
    if (v5 == NULL) {
        v6 = 0xffffffff;
    } else {
        v7 = v5->f0x8_32;
        if (v7 == 0) {
            v6 = 0xffffffff;
        } else if ((int32_t)v7 < 1) {
            v6 = 0xffffffff;
        } else {
            v8 = v7 - 1;
            if ((uint32_t)v4 != 0) {
                v9 = 0;
                for (;;) {
                    v10 = (uint32_t)(v9 + v8) >> 1;
                    if (v7 > v10) {
                        v11 = *(uint32_u *)(((char *)((void *)v5)) + ((uint64_t)v10 << 3) + 12);
                        if (v11 >= (uint32_t)v4) {
                            if (v11 <= (uint32_t)v4) {
                                v12 = v10;
                                break;
                            }
                            v8 = v10 - 1;
                            goto continue_b16;
                        }
                    }
                    v9 = v10 + 1;
                continue_b16:
                    if ((int32_t)v9 > (int32_t)v8) {
                        v6 = 0xffffffff;
                        goto L_b20;
                    }
                }
            } else {
                for (;;) {
                    v13 = (uint32_t)v8 >> 1;
                    if (v7 <= v13 || *(uint32_u *)(((char *)((void *)v5)) + ((uint64_t)v13 << 3) + 12) == 0) {
                        v12 = v13;
                        break;
                    }
                    if ((uint32_t)v8 <= 1) {
                        v6 = 0xffffffff;
                        goto L_b20;
                    }
                    v8 = v13 - 1;
                }
            }
            if (v7 <= v12) {
                v6 = 0xffffffff;
            } else {
                v6 = *(uint32_u *)(((char *)((void *)v5)) + ((uint64_t)v12 << 3) + 16);
            }
        }
    }
L_b20:
    sub_144f86e10(((struct s_140004c80_0 *)(v3)), v6);
    if (a1->f0x140_64 == 0) {
        *(v256_u *)(((char *)((void *)a1)) + 312) = *(v256_u *)&g_1499f9f78;
        *(v256_u *)v3 = *(v256_u *)&g_1499f9f60;
    }
    return;
}

int32_t sub_1410c98a0(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 6) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1461df9b0 + ((uint64_t)a1 << 2));
    }
    return v1;
}

void sub_1410c98c0(struct class_1465a9830 *a1)
{
    uint32_t v1, v3, v6;
    struct s_1410c98c0_34 *v2;
    uint64_t v4, v5;
    uint8_t v7;

    a1->f0xa0_32 = 26;
    a1->f0x9c_8 = a1->f0x9c_8 & 0xfb;
    a1->f0xa4_32 = f32_to_i32_trunc(*(float_u *)(g_1499fa338 + ((uint64_t)*(uint8_t *)&g_1499fa344 << 2)));
    v1 = *(uint32_u *)(*(uint64_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 32) + 392);
    v2 = (struct s_1410c98c0_34 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), v1, 76);
    if (v2 != NULL) {
        a1->f0xa0_32 = 0;
        v3 = ((uint32_t)v2->f0x34_8 >> 1) & 2;
        a1->f0xa0_32 = v3;
        v4 = v3 + ((uint64_t)((uint32_t)v2->f0x34_8 & 4) << 1);
        a1->f0xa0_32 = v4;
        v5 = v4 + ((uint64_t)((uint32_t)v2->f0x34_8 & 4) << 2);
        a1->f0xa0_32 = v5;
        v6 = v5 + ((uint64_t)((uint32_t)v2->f0x34_8 & 2) << 1);
        a1->f0xa0_32 = v6;
        a1->f0xa0_32 = (((uint32_t)v2->f0x34_8 >> 3) & 1) | v6;
        v7 = a1->f0x9c_8;
        if ((int32_t)v2->f0x39_32 > 0) {
            a1->f0x9c_8 = v7 | 4;
            a1->f0xa4_32 = v2->f0x39_32;
        } else {
            a1->f0x9c_8 = v7 & 0xfb;
        }
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417aa7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/system/system_140324490.h"
#include "americas/src/sub_story/game/system/system_140324570.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/camera/camera_140466270.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecc50.h"
#include "americas/src/sub_story/game/frontend/frontend_140b86c00.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/audio/audio_140d858d0.h"
#include "americas/src/sub_story/game/animation/animation_141043640.h"
#include "americas/src/sub_story/game/task/ai_1412fce60.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/script/script_1416a5620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_1453e3eb0.h"
#include "americas/src/sub_story/game/scene/scene_145428ae0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1417aa7d0(uint64_t a1, void *a2)
{
    struct s_1417aa7d0_34 *v1;
    struct class_1463245e0 *v2;
    struct class_1466cdac0 *v3;
    uint32_t v4;
    void *v5;
    uint128_t v6;
    struct s_1417aa7d0_40 *v7;
    struct s_1417aa7d0_41 *v8;
    struct class_146625d90 *v9;
    uint32_t local_12c;
    uint8_t local_128[120];
    uint8_t local_b0[120];

    v1 = (struct s_1417aa7d0_34 *)sub_1406ecc50(*(uint32_u *)(*(uint64_u *)a2 + 16));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct class_1463245e0 *)sub_144f97130(224);
    if (v2 != NULL) {
        ((struct class_1463245e0 *)(v2))->ctor();
    }
    v3 = (struct class_1466cdac0 *)sub_144f97130(48);
    if (v3 != NULL) {
        v4 = v1->f0x88_32;
        v5 = (void *)v1->f0x18_64;
        if (v5 == NULL) {
            *(uint128_t *)local_128 = 0;
        } else {
            VCALL(v5, 4)(v5, local_128);
        }
        v6 = *(uint128_t *)local_128;
        v3->vt = ((struct class_1466cdac0_vtbl *)((void *)&g_1466cdac0));
        *(uint128_t *)(((char *)((void *)v3)) + 16) = v6;
        v3->f0x20_32 = v4;
    }
    v2->f0x18_64 = (uint64_t)v3;
    v2->f0x14_32 = (uint32_t)sub_1417aaca0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            *(uint32_u *)local_128 = 0;
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                *(uint32_u *)local_128 = 0;
            } else {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    *(uint32_u *)local_128 = 0;
                } else {
                    sub_1455db994();
                    v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    *(uint32_u *)local_128 = 0;
                    if (v7->f0x8_8 == 0) {
                        sub_1455db994();
                        v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        *(uint32_u *)&local_128[8] = 0;
                        *(uint128_u *)&local_128[16] = 0;
                        *(uint32_u *)&local_128[32] = 0;
                        *(v256_u *)&local_128[72] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_128[88] = v256(0, 0, 0, 0);
                        if (v8->f0x8_8 != 0) goto L_b10;
                        ((void (*)(FD_ANYARGS))sub_1455db994)(0);
                        goto L_b10;
                    }
                }
            }
        }
    } else {
        *(uint32_u *)local_128 = 0;
    }
    *(uint32_u *)&local_128[8] = 0;
    *(uint128_u *)&local_128[16] = 0;
    *(uint32_u *)&local_128[32] = 0;
    *(v256_u *)&local_128[72] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[88] = v256(0, 0, 0, 0);
L_b10:
    *(uint32_u *)&local_128[4] = 0x40200;
    v9 = (struct class_146625d90 *)sub_144f97130(144);
    if (v9 != NULL) {
        sub_141043640(((struct s_1403d4aa0_0 *)(local_b0)), ((struct s_141043640_1 *)(local_128)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_12c = 0;
        ((struct class_146625d90 *)(v9))->ctor(&local_12c, ((struct s_141043640_1 *)(local_b0)));
    }
    sub_1417aabd0(v2, v9);
    sub_1417aaa90(v2);
    v1 = (struct s_1417aa7d0_34 *)sub_1417aad10(((struct s_1417aad10_0 *)(*(uint64_u *)a2)), v2->f0x14_32);
    return (uint64_t)v1;
}

uint64_t sub_1417aaa90(struct s_140b86c00_0 *a1)
{
    sub_1417aaab0(a1);
    return sub_140b86c00(a1, 1);
}

struct s_1417aaab0_0 *sub_1417aaab0(struct s_1417aaab0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v12;
    uint64_t v6, v7, v11, v14;
    uint8_t v9, v13;
    void *v10, *v16;
    struct s_145428ae0_0 *v15;
    uint8_t local_30[17];

    v1 = *(uint32_u *)&g_14ab5d1c0;
    if (v1 != 0) {
        v2 = a1->f0x14_32;
        if (v2 != 0) {
            v3 = v1 - 1;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = *(uint64_u *)&g_14ab5d1c8;
            v7 = ((v5 >> 16) ^ v5) & v3;
            v8 = *(uint32_u *)(v6 + (v7 << 4));
            if (((v8 == v2) | (v8 == 0)) != 0) {
                v9 = v8 != 0;
            } else {
                v10 = (void *)(v6 + 16);
                do {
                    v7 = (uint32_t)(((v7 << 4) + (uint64_t)v10 - v6) >> 4) & v3;
                    v11 = v7 << 4;
                    v12 = *(uint32_u *)(v6 + v11);
                    v13 = v12 != 0;
                } while ((v13 & (v12 != v2)) != 0);
                v9 = v13;
            }
            if (v9 != 0) {
                v14 = v6 + (v7 << 4) + 8;
                v15 = ((struct class_1463245e0 *)(*(ptr_u *)v14));
                if ((void *)v15 == a1) {
                    return a1;
                }
                sub_145428ae0(v15);
                v16 = *(ptr_u *)v14;
                if (v16 != NULL) {
                    VCALL(v16, 0)(v16, 1);
                }
                *(ptr_u *)v14 = a1;
                a1->f0x40_8 = a1->f0x40_8 | 2;
                return a1;
            }
        }
    }
    sub_1453e3eb0(((struct s_1453e3eb0_0 *)(&g_14ab5d1c0)), ((struct s_1453e3eb0_1 *)(local_30)), ((char *)((void *)a1)) + 20);
    if (*(uint8_t *)&local_30[16] != 1) {
        a1->f0x40_8 = a1->f0x40_8 | 2;
        return a1;
    }
    *(ptr_u *)(*(uint64_u *)local_30 + ((uint64_t)*(uint32_u *)&local_30[12] << 4) + 8) = a1;
    a1->f0x40_8 = a1->f0x40_8 | 2;
    return a1;
}

void sub_1417aabd0(struct s_1417aabd0_0 *a1, void *a2)
{
    void *v1, *v4;
    uint32_t v2, v5, v6;
    uint64_t v3, v7;
    uint8_t local_78[88];

    v1 = (void *)a1->f0xc8_64;
    sub_140324570(((struct s_140324570_0 *)(local_78)), v1, v1 != NULL);
    v2 = a1->f0x24_32;
    if (v2 != a1->f0x20_32) {
        v3 = v2;
        v4 = (void *)a1->f0x28_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v6 = a1->f0x24_32;
        if (v6 != 0) {
            memcpy(v4, ((void *)(a1->f0x28_64)), (uint64_t)v6 << 3);
        }
        v7 = a1->f0x28_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x28_64 = (uint64_t)v4;
        a1->f0x20_32 = v5;
        v3 = a1->f0x24_32;
    }
    a1->f0x24_32 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = a2;
    ((void (*)(FD_ANYARGS))sub_140324490)(local_78, __noarg);
    return;
}

int32_t sub_1417aaca0(void)
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = *(uint64_u *)&g_14ab6c818;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_14ab6c818 = v2;
    v3 = 100;
    for (;;) {
        if ((uint32_t)v2 != 0) {
            if (sub_144f1f810((uint32_t)v2) == 0) break;
        }
        v2 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_14ab6c818 = v2;
        if (v3 == 1) {
            v2 = 0;
            break;
        }
        v3 = v3 - 1;
    }
    return v2;
}

int32_t sub_1417aad10(struct s_1417aad10_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;

    v1 = a1->f0xdc_32;
    if (v1 != a1->f0xd8_32) {
        v2 = v1;
        v3 = (void *)a1->f0xe0_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v4 << 2);
        v5 = a1->f0xdc_32;
        if (v5 != 0) {
            memcpy(v3, ((void *)(a1->f0xe0_64)), (uint64_t)v5 << 2);
        }
        v6 = a1->f0xe0_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0xe0_64 = (uint64_t)v3;
        a1->f0xd8_32 = v4;
        v2 = a1->f0xdc_32;
    }
    a1->f0xdc_32 = v2 + 1;
    *(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 2)) = a2;
    return v2;
}

struct class_1463245e0 *class_1463245e0::ctor()
{
    uint64_t v1, v2;

    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_1463245e0_vtbl *)((void *)&g_1463245e0));
    this->f0x38_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x30_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x40_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint128_u *)(((char *)((void *)this)) + 68) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
        *(uint128_u *)(((char *)((void *)this)) + 84) = 0;
    }
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    this->f0x88_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 200) = 0;
    return this;
}

struct class_146625d90 *class_146625d90::ctor(void *a2, struct s_141043640_1 *a3)
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_146625d90_vtbl *)((void *)&g_146625d90));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x8_32 = 0;
    }
    this->f0x8_32 = *(uint32_u *)a2;
    sub_141043640(((struct s_1403d4aa0_0 *)(((char *)((void *)this)) + 16)), a3);
    this->f0x88_8 = 0;
    this->f0x8c_32 = 0x1ffff;
    a3->f0x64_32 = 0;
    v1 = a3->f0x68_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x60_32 = 0;
    a3->f0x68_64 = 0;
    a3->f0x4c_32 = 0;
    v2 = a3->f0x50_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a3->f0x48_32 = 0;
    a3->f0x50_64 = 0;
    a3->f0x2c_32 = 0;
    v3 = a3->f0x30_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a3->f0x28_32 = 0;
    a3->f0x30_64 = 0;
    a3->f0x14_32 = 0;
    v4 = a3->f0x18_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a3->f0x10_32 = 0;
    a3->f0x18_64 = 0;
    return this;
}

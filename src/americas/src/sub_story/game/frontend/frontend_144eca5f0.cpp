#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/control/control_14006f490.h"
#include "americas/src/sub_story/game/control/control_14006f500.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/audio/audio_14013f4b0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/peds/peds_140435830.h"
#include "americas/src/sub_story/game/control/control_140def060.h"
#include "americas/src/sub_story/game/camera/camera_142bdbe50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144f65d90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

__regs_t class_14633bb40::vf3(uint8_t a2, uint8_t a3)
{
    uint128_t xmm0;

    if (__builtin_expect(!!(a2 == 2), 1)) {
        if (a3 != 0) {
            if (a3 != 3) {
                return __regs(  a3,   xmm0);
            }
        }
        sub_144eca740(this);
        return __tailcall(sub_144eca690(this, a3));
    }
    if (a2 == 5) {
        sub_144eca740(this);
        return __tailcall(sub_144eca730(((struct class_1465fb190 *)(((char *)((void *)this)) + 56))));
    }
    if (a2 == 6) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_147c17c70)));
        sub_14006f500(this);
        sub_14006f490(this);
        return __tailcall(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c17c70))));
    }
    return __regs(  a2,   xmm0);
}

uint64_t sub_144eca690(struct class_14633bb40 *a1, uint8_t a2)
{
    struct s_144eca690_32 *v1;
    uint64_t v2, v6;
    int8_t v3;
    struct s_144eca690_33 *v4;
    uint32_t v5;
    struct s_144eca690_34 *v7;

    if (__builtin_expect(!!(a2 != 3), 1)) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_144eca730)(((struct class_1465fb190 *)(((char *)((void *)a1)) + 56)))));
    }
    v1 = ((struct s_14003d350_38 *)(*(ptr_u *)a1->f0x8_64));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0x1ffff;
    } else {
        v3 = v1->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    v6 = sub_14505d3b0(v2);
    v7 = (struct s_144eca690_34 *)sub_144eca8c0(((struct s_144eca8c0_0 *)(*(uint64_u *)&g_14ab7ef10 + 640)), (uint32_t)v6);
    if (v7 != NULL && (int32_t)v7->f0x4_32 >= 2) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140def190)(((struct class_1465fb190 *)(((char *)((void *)a1)) + 56)), v7)));
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_144eca730)(((struct class_1465fb190 *)(((char *)((void *)a1)) + 56)))));
}

void sub_144eca730(struct s_144eca730_0 *a1)
{
    a1->f0xb0_64 = 0;
    return;
}

void sub_144eca740(struct class_14633bb40 *a1)
{
    uint16_t v1;
    int64_t v2, v3;
    struct s_144eca740_32 *v4;
    int32_t v5;
    uint64_t v6, v7;

    if (__builtin_expect(!!(a1->f0x20_16 == 0), 1)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147c17c70)));
    v1 = a1->f0x20_16;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c17c70))); return;
    }
    v2 = v1;
    for (;;) {
        v3 = v2 - 1;
        v4 = ((struct s_142bdbe50_1 *)(*(ptr_u *)(a1->f0x18_64 + (v2 << 3) - 8)));
        if (v4->f0x8_64 != 0) goto continue_b5;
        sub_144eca850(v4);
        if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_147c17ca8)), ((uint64_t)(v4))) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(v4)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_147c17ca8)), v4);
        }
        v5 = (uint32_t)a1->f0x20_16 - 1;
        if (v5 > (uint16_t)v3) {
            v6 = (uint16_t)v3;
            do {
                v7 = a1->f0x18_64 + (v6 << 3);
                *(uint64_u *)v7 = *(uint64_u *)(v7 + 8);
                v6 = v6 + 1;
            } while (v6 < (uint32_t)v5);
        }
        a1->f0x20_16 = v5;
    continue_b5:
        if (v2 > 1) {
            v2 = v3;
        } else {
            break;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c17c70))); return;
}

uint64_t sub_144eca830(struct s_144eca830_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x8_64;
    v2 = a1->f0x14_32 * a1->f0x10_32 + v1;
    if (v1 > a2) {
        v3 = 0;
    } else {
        v3 = (v2 & 0xffffffffffffff00) | (uint8_t)(v2 > a2);
    }
    return v3;
}

void sub_144eca850(struct s_144f65e60_0 *a1)
{
    sub_144f65e60(a1); return;
}

void sub_144eca860(struct s_144eca860_0 *a1, void *a2)
{
    uint64_t v1, v2, v3;
    bool v4;

    if (a2 != NULL) {
        v1 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)a2 - a1->f0x8_32) / a1->f0x14_32) << 32;
        v2 = a1->f0x0_64;
        for (;;) {
            *(uint16_u *)a2 = (uint16_t)(v2 >> 32);
            v3 = atomic_cas64((uint64_t)a1, v2, (uint32_t)(v2 + 1) | (((v2 & 0xffff000000000000) | v1) + 0x1000000000000));
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? v2 : v3;
            } else {
                break;
            }
        }
    }
    return;
}

void *sub_144eca8c0(struct s_144eca8c0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16, v19, v20, v21;
    void *v2, *v10, *v18;
    uint128_t v7, v11;
    uint64_t v17;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0x10_64;
    } else {
        v3 = v1 - 1;
        v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v2 = (void *)a1->f0x10_64;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & v3;
            v10 = ((char *)(v2)) + (uint64_t)v9 * 144;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                for (;;) {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 3) + 16) == a2) {
                        v15 = v14 | (v9 << 4);
                        if (__builtin_expect(!!(v15 == -1), 1)) {
                            v16 = v1 << 4;
                            v17 = (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3);
                            if (v17 != (uint64_t)(v1 << 4) * 9) {
                                v18 = (void *)((uint64_t)*(uint32_u *)(((char *)(v2)) + (v17 + 16) + 4) * 72 + a1->f0x148_64);
                            } else {
                                v18 = NULL;
                            }
                            return v18;
                        }
                        v19 = v1 << 4;
                        if (__builtin_expect(!!(v15 == v19), 0)) {
                            v16 = v15;
                            v17 = (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3);
                            if (v17 != (uint64_t)(v1 << 4) * 9) {
                                v18 = (void *)((uint64_t)*(uint32_u *)(((char *)(v2)) + (v17 + 16) + 4) * 72 + a1->f0x148_64);
                            } else {
                                v18 = NULL;
                            }
                            return v18;
                        }
                        v16 = v15;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v16 >> 4) * 144 + (v16 & 0xf)))) goto continue_144eca9bf;
                            v17 = (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3);
                            if (v17 != (uint64_t)(v1 << 4) * 9) {
                                v18 = (void *)((uint64_t)*(uint32_u *)(((char *)(v2)) + (v17 + 16) + 4) * 72 + a1->f0x148_64);
                            } else {
                                v18 = NULL;
                            }
                            return v18;
                        continue_144eca9bf:
                            v20 = v16 + 1;
                            v16 = v20;
                        } while (v19 != v16);
                        v16 = v19;
                        v17 = (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3);
                        if (v17 != (uint64_t)(v1 << 4) * 9) {
                            v18 = (void *)((uint64_t)*(uint32_u *)(((char *)(v2)) + (v17 + 16) + 4) * 72 + a1->f0x148_64);
                        } else {
                            v18 = NULL;
                        }
                        return v18;
                    }
                    v21 = (v13 - 1) & v13;
                    if (v21 == 0) break;
                    v13 = v21;
                }
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
    v16 = v1 << 4;
    v17 = (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3);
    if (v17 != (uint64_t)(v1 << 4) * 9) {
        v18 = (void *)((uint64_t)*(uint32_u *)(((char *)(v2)) + (v17 + 16) + 4) * 72 + a1->f0x148_64);
    } else {
        v18 = NULL;
    }
    return v18;
}

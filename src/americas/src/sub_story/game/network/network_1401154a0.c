#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1401154a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/script/script_1400c7b00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/system/system_1408c6cc0.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/network/network_14135a200.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f7c90.h"
#include "americas/src/sub_story/game/physics/physics_1420aca30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_144e95360.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/physics/physics_144ed3720.h"
#include "americas/src/sub_story/game/text/text_144fc1290.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"

int32_t sub_1401154a0(struct s_140115800_0 *a1, struct s_140115720_0 *a2, void *a3, void *a4)
{
    uint64_t v1, v5, v7;
    struct s_1420aca30_1 *v2;
    bool v3, v10, v14;
    uint32_t v4;
    struct s_1401154a0_34 *v6, *v8, *v12, *v13;
    struct s_1401154a0_33 *v9;
    void *v11;
    uint8_t local_148[264];

    if (__builtin_expect(!!((uint8_t)sub_140115670(a2) != 0), 0)) {
        v1 = sub_14128b870("unavailable", local_148);
        v2 = (struct s_1420aca30_1 *)sub_1419f7c90(a2, (__clobbered_rdx & 0xffffffffffffff00) | 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
        v3 = v2 == NULL;
        if (v3) {
            v4 = 0;
        } else {
            v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
            v6 = *(ptr_u *)v5;
            v7 = sub_1420aca30(a1, v2, a3, a4, !((*(uint32_u *)((v6 != NULL ? (uint64_t)v6 : (uint64_t)a1 + 104) + 16) >> 18) & 1));
            v8 = *(ptr_u *)v5;
            v4 = v7;
            if ((*(uint8_t *)((v8 != NULL ? (uint64_t)v8 : *(uint64_u *)&g_14abcd240 + 104) + 18) & 0x10) != 0) {
                sub_144ec6720();
                sub_1401086f0(v2);
                sub_144ec6670();
            } else {
                sub_1401086f0(v2);
            }
        }
        if ((uint8_t)v1 != 0) {
            sub_14128b850();
        }
        if (__builtin_expect(!!(!v3), 0)) {
            return v4;
        }
    } else {
        v4 = 0;
    }
    v9 = (struct s_1401154a0_33 *)sub_140115900(a1, a2);
    v10 = v9 == NULL;
    if (!v10) {
        v11 = (void *)v9->f0x0_64;
        if (v11 != NULL) {
            v12 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696);
            v4 = (uint32_t)sub_140115800(a1, v11, a3, a4, !((*(uint32_u *)((v12 != NULL ? (uint64_t)v12 : (uint64_t)a1 + 104) + 16) >> 18) & 1));
        }
    }
    v13 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696);
    v14 = (*(uint64_u *)((v13 != NULL ? (uint64_t)v13 : *(uint64_u *)&g_14abcd240 + 104) + 16) >> 20) & 1;
    if (__builtin_expect(!!(v14), 0)) {
        sub_144ec6720();
    }
    if (!v10) {
        sub_140115780(v9);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 40);
    }
    if (__builtin_expect(!!(v14), 0)) {
        sub_144ec6670();
    }
    return v4;
}

int8_t sub_140115670(struct s_140115720_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_14135a200_0 *v3;
    uint8_t local_19;
    uint32_t local_18;
    uint32_t local_14;

    local_19 = 0;
    v1 = sub_1408c6d60(&local_19);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = local_19;
    } else {
        v3 = *(ptr_u *)&g_14abcd240;
        local_14 = 0xffffffff;
        local_18 = 0;
        sub_1401156d0(v3, a1, &local_14, &local_18);
        sub_140115720(a1, 0);
        v2 = local_14 == 1;
    }
    return v2;
}

void sub_1401156d0(struct s_14135a200_0 *a1, struct s_1451d2260_0 *a2, void *a3, void *a4)
{
    uint64_t v1;

    if ((int32_t)sub_1451d2260(a2, a4, 4) < 4) {
        v1 = 0xffffffff;
    } else {
        v1 = sub_14135a200(a1, *(uint32_u *)a4);
    }
    *(uint32_u *)a3 = v1;
    return;
}

uint64_t sub_140115720(struct s_140115720_0 *a1, int32_t a2)
{
    uint64_t v1, v2, v4;
    void *v3;

    v1 = a2;
    v2 = a1->f0x18_64;
    if (v2 <= v1) {
        if ((int32_t)a1->f0x24_32 + v2 > v1) {
            a1->f0x20_32 = a2 - (uint32_t)v2;
            return (uint32_t)a2;
        }
    }
    if (__builtin_expect(!!((int32_t)sub_140006410(a1) < 0), 1)) {
        return 0xffffffff;
    }
    a1->f0x18_64 = v1;
    v3 = (void *)a1->f0x0_64;
    v4 = VCALL(v3, 16)(v3, a1->f0x8_64, v1, 0);
    return v4;
}

void sub_140115780(struct s_140115780_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v4, v6;
    struct s_144ed3780_0 *v5;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(uint64_u *)(a1->f0x8_64 + (v2 << 3));
            if (v4 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 1);
                v3 = a1->f0x10_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = (struct s_144ed3780_0 *)a1->f0x0_64;
    if (v5 != NULL) {
        sub_144ed3780(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 104);
    }
    if (a1->f0x12_16 != 0) {
        v6 = a1->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}

int8_t sub_140115800(struct s_140115800_0 *a1, void *a2, void *a3, void *a4, uint8_t a5)
{
    uint8_t v1, v3;
    struct s_140115800_32 *v2, *v5, *v8;
    void *v4;
    uint64_t v6, v7;

    v1 = a5;
    v2 = *(ptr_u *)a3;
    v3 = v1 ^ 1;
    if (__builtin_expect(!!(((v2 != NULL) | v3) == 0), 0)) {
        *(uint64_u *)a4 = 0;
        return 0;
    }
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        *(uint64_u *)a4 = 0;
    } else {
        v4 = *(ptr_u *)a2;
        if (v4 == NULL) {
            if (__builtin_expect(!!(v2 == NULL), 0)) {
                v5 = (struct s_140115800_32 *)sub_144e95f70(a1->f0x48_32, a1->f0x50_64, 0);
                goto L_b4;
            }
            v5 = (struct s_140115800_32 *)sub_144e95f70(a1->f0x48_32, a1->f0x50_64, v2->f0x68_32);
        } else {
            v6 = sub_144fc1290(30, v4);
            v2 = *(ptr_u *)a3;
            v5 = (struct s_140115800_32 *)sub_144e95f70(a1->f0x48_32, a1->f0x50_64, (uint32_t)v6);
            if (v2 == NULL) goto L_b4;
        }
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            if ((uint8_t)sub_144d9f880(v5, v2) != 0) goto L_b5;
        }
        if (__builtin_expect(!!(v1 == 0), 1)) {
            v5 = v2;
        } else {
            *(uint64_u *)a3 = 0;
            *(uint64_u *)a4 = 0;
            return 0;
        L_b4:
            if (v5 == NULL) {
                *(uint64_u *)a4 = 0;
                return 0;
            }
        L_b5:
            *(ptr_u *)a3 = v5;
        }
        v7 = sub_140264850(v5);
        *(uint64_u *)a4 = v7;
        v8 = *(ptr_u *)a3;
        VCALL(v8, 3)(v8, a2, v7);
    }
    return 1;
}

void *sub_140115900(struct s_140115900_0 *a1, struct s_1451d2260_0 *a2)
{
    uint64_t v1, v5, v10, v11, v16, v17, v19;
    struct s_140115900_34 *v2, *v9, *v12, *v13, *v15, *v18;
    bool v3;
    uint32_t v4, v6;
    void *v7, *v14;
    struct s_140115900_35 *v8;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v2 = *(ptr_u *)v1;
    v3 = (*(uint64_u *)((v2 != NULL ? (uint64_t)v2 : *(uint64_u *)&g_14abcd240 + 104) + 16) >> 20) & 1;
    if (v3) {
        sub_144ec6720();
    }
    local_3c = 0xffffffff;
    local_40 = 0;
    sub_1401156d0(a1, a2, &local_3c, &local_40);
    v4 = local_3c;
    if (v4 == -1 || v4 == 4) {
        v5 = 0;
    } else {
        v6 = a1->f0x20_32;
        if (v6 == 0) {
            v5 = 0;
        } else {
            v7 = (void *)a1->f0x18_64;
            v8 = *(ptr_u *)(v7 + ((uint64_t)(v4 % v6) << 3));
            if (v8 == NULL) {
                v5 = 0;
            } else {
                while (v4 != v8->f0x0_32) {
                    v8 = (struct s_140115900_35 *)v8->f0x40_64;
                    if (v8 == NULL) {
                        v5 = 0;
                        goto L_b20;
                    }
                }
                v9 = *(ptr_u *)v1;
                v10 = v8->f0x18_64;
                v11 = v8->f0x20_64;
                v12 = (void *)a1 + 104;
                v13 = v9 == NULL ? v12 : v9;
                if (v10 == 0) {
                    v14 = (void *)((fn_t)v11)(a2, v13, v13, v7);
                } else {
                    v14 = (void *)((fn_t)v11)(v10, a2, v13, v7);
                }
                if (v14 == NULL) {
                    v15 = *(ptr_u *)v1;
                    v16 = local_40;
                    v18 = v15 != NULL ? v15 : v12;
                    v17 = v8->f0x28_64;
                    v19 = v8->f0x30_64;
                    if (v17 == 0) {
                        v5 = ((fn_t)v19)(a2, v18, v16);
                    } else {
                        v5 = ((fn_t)v19)(v17, a2, v18, v16);
                    }
                } else {
                    VCALL(v14, 1)(v14, local_40);
                    v5 = sub_14128b5a0(v14);
                    VCALL(v14, 0)(v14, 1);
                }
            }
        }
    }
L_b20:
    if (v3) {
        sub_144ec6670();
    }
    return (void *)v5;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450ad140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/network/network_1406aff30.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad3b10.h"
#include "americas/src/sub_story/game/physics/physics_140c5cec0.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/stats/stats_142961200.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

float sub_1450ad140(struct s_1450ad140_0 *a1, struct s_1450ad1d0_1 *a2)
{
    int32_t v1;
    uint32_t v2;
    float v3, v7;
    uint64_t v4, v5;
    void *v6;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0x3f800000;
    } else {
        if (v1 < 1) {
            v3 = 0.0f;
        } else {
            v4 = (uint64_t)(uint32_t)v1 * 52;
            v5 = 0;
            v3 = 0.0f;
            do {
                v6 = (void *)(a1->f0x8_64 + v5);
                if ((uint32_t)sub_1450ad1d0(v6, a2) == 0) {
                    v3 = v3 + *(float_u *)(v6 + 48);
                }
                v5 = v5 + 52;
            } while (v4 != v5);
        }
        v7 = a1->f0x10_f32;
        if (v7 > v3) {
            sub_1401ec970();
            v7 = a1->f0x10_f32;
        }
        v2 = as_u32(v3 / v7);
    }
    return as_f32(v2);
}

uint64_t sub_1450ad1d0(struct s_1450ad1d0_0 *a1, struct s_1450ad1d0_1 *a2)
{
    float v1, v2, v3, v4;
    uint32_t v5, v6, v8, v9, v10, v11, v12, v13, v14, v18, v19, v20, v26, v27, v28, v32, v33, v34, v40,
        v41, v42;
    bool v7;
    void *v15, *v16, *v24, *v29, *v30, *v38;
    uint64_t v17, v23, v25, v31, v37, v39;
    struct s_1450ad1d0_40 *v21;
    uint16_t v22, v36;
    struct s_1450ad1d0_36 *v35;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = a1->f0x0_f32;
    v2 = a1->f0x4_f32;
    v4 = 0.017453292f * a2->f0x14_f32;
    v3 = 0.017453292f * a2->f0x10_f32;
    if ((!(v3 > v1) || !(v2 > v3)) && (!(v4 > v1) || !(v2 > v4))) {
        if (!(v1 >= v3)) {
            return 1;
        }
        if (!(v4 >= v2)) {
            return 1;
        }
    }
    v5 = a1->f0xc_32;
    if (__builtin_expect(!!(v5 != 6), 0)) {
        if (__builtin_expect(!!(v5 > 9), 1)) {
            return 0;
        }
        switch ((uint64_t)v5) {
        case 0:
            if ((~a2->f0x30_32 & a1->f0x18_32) != 0 || (~a2->f0x34_32 & a1->f0x1c_32) != 0) {
                return 2;
            }
            return (uint32_t)((~a2->f0x38_32 & a1->f0x20_32) != 0) << 1;
        case 1:
            if ((a1->f0x18_32 & a2->f0x30_32) != 0 || (a1->f0x1c_32 & a2->f0x34_32) != 0) {
                return 0;
            }
            return (uint64_t)((a1->f0x20_32 & a2->f0x38_32) == 0) * 3;
        case 2:
            v6 = a2->f0x30_32;
            if ((a1->f0x18_32 & v6) != 0 || (a1->f0x1c_32 & a2->f0x34_32) != 0 || (a1->f0x20_32 & a2->f0x38_32) != 0) {
                if ((~v6 & a1->f0x24_32) != 0 || (~a2->f0x34_32 & a1->f0x28_32) != 0) {
                    return 4;
                }
                v7 = (~a2->f0x38_32 & a1->f0x2c_32) == 0;
                return (uint32_t)!v7 << 2;
            }
            break;
        case 3:
            v8 = ~a2->f0x30_32;
            if ((v8 & a1->f0x18_32) != 0) {
                return 2;
            }
            v9 = ~a2->f0x34_32;
            if ((v9 & a1->f0x1c_32) != 0) {
                return 2;
            }
            v10 = ~a2->f0x38_32;
            if ((v10 & a1->f0x20_32) != 0) {
                return 2;
            }
            if ((v8 & a1->f0x24_32) != 0 || (v9 & a1->f0x28_32) != 0) {
                return 4;
            }
            v7 = (v10 & a1->f0x2c_32) == 0;
            return (uint32_t)!v7 << 2;
        case 4:
            v11 = a2->f0x30_32;
            if ((a1->f0x18_32 & v11) != 0 || (a1->f0x1c_32 & a2->f0x34_32) != 0 || (a1->f0x20_32 & a2->f0x38_32) != 0) {
                if ((a1->f0x24_32 & v11) != 0) {
                    return 0;
                }
                if ((a1->f0x28_32 & a2->f0x34_32) != 0) {
                    return 0;
                }
                return (uint64_t)((a1->f0x2c_32 & a2->f0x38_32) == 0) * 5;
            }
            break;
        case 5:
            v12 = a2->f0x30_32;
            if ((~v12 & a1->f0x18_32) != 0) {
                return 2;
            }
            v13 = a2->f0x34_32;
            if ((~v13 & a1->f0x1c_32) != 0) {
                return 2;
            }
            v14 = a2->f0x38_32;
            if ((~v14 & a1->f0x20_32) != 0) {
                return 2;
            }
            if ((a1->f0x24_32 & v12) != 0) {
                return 0;
            }
            if ((a1->f0x28_32 & v13) != 0) {
                return 0;
            }
            return (uint64_t)((a1->f0x2c_32 & v14) == 0) * 5;
        case 6:
            return 0;
        case 7:
            v15 = (void *)a1 + 24;
            v16 = (void *)a2 + 48;
            v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v18 = 0;
            do {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v17 == 0) {
                    *(uint32_u *)local_4c = 0;
                }
                sub_1450ad790(v15, local_4c, v18);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v17 == 0) {
                    local_50 = 0;
                }
                sub_1450ad790(v16, &local_50, v18);
                v19 = *(uint32_u *)local_4c;
                v20 = local_50;
                if (((v20 != 0) & (v19 != 0)) != 1) goto continue_b41;
                v21 = (struct s_1450ad1d0_40 *)sub_1450ad7e0(v18);
                if (v21 == NULL) goto continue_b41;
                v22 = v21->f0x8_16;
                if (v22 == 0) goto continue_b41;
                v23 = (uint32_t)v22 << 2;
                v24 = (void *)v21->f0x0_64;
                v25 = 0;
                for (;;) {
                    v26 = *(uint32_u *)(v24 + v25);
                    v27 = v26 & v19;
                    if (__builtin_expect(!!(v27 != 0 && (v26 & v20) != 0), 1)) {
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                            *(ptr_u *)&local_4c[4] = v24;
                            sub_1455db994();
                            v24 = *(ptr_u *)&local_4c[4];
                            v28 = *(uint32_u *)(v24 + v25) & v19;
                        } else {
                            v28 = v27;
                        }
                        if ((v28 & v20) == 0) {
                            return 7;
                        }
                    }
                    v25 = v25 + 4;
                    if (v23 == v25) break;
                }
            continue_b41:
                v18 = v18 + 1;
            } while (v18 != 8);
            return 0;
        case 8:
            if ((~a2->f0x30_32 & a1->f0x18_32) != 0 || (~a2->f0x34_32 & a1->f0x1c_32) != 0) {
                return 0;
            }
            return (uint32_t)((~a2->f0x38_32 & a1->f0x20_32) == 0) << 3;
        case 9:
            if ((a1->f0x18_32 & a2->f0x30_32) != 0 || (a1->f0x1c_32 & a2->f0x34_32) != 0) {
                return 9;
            }
            return (uint64_t)((a1->f0x20_32 & a2->f0x38_32) != 0) * 9;
        default:
            __unreachable();
        }
        return 3;
    }
    v29 = (void *)a1 + 24;
    v30 = (void *)a2 + 48;
    v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v32 = 0;
    do {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v31 == 0) {
            *(uint32_u *)local_4c = 0;
        }
        sub_1450ad790(v29, local_4c, v32);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v31 == 0) {
            local_50 = 0;
        }
        sub_1450ad790(v30, &local_50, v32);
        v34 = local_50;
        v33 = *(uint32_u *)local_4c;
        if (((v34 != 0) & (v33 != 0)) != 1) goto continue_b11;
        v35 = (struct s_1450ad1d0_36 *)sub_1450ad7e0(v32);
        if (v35 == NULL) goto continue_b11;
        v36 = v35->f0x8_16;
        if (v36 == 0) goto continue_b11;
        v37 = (uint32_t)v36 << 2;
        v38 = (void *)v35->f0x0_64;
        v39 = 0;
        do {
            v40 = *(uint32_u *)(v38 + v39);
            v41 = v40 & v33;
            if ((((v40 & v34) == 0) | (v41 == 0)) != 0) goto continue_b17;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                *(ptr_u *)&local_4c[4] = v38;
                sub_1455db994();
                v38 = *(ptr_u *)&local_4c[4];
                v42 = *(uint32_u *)(v38 + v39) & v33;
            } else {
                v42 = v41;
            }
            if (__builtin_expect(!!((~v34 & v42) != 0), 1)) {
                return 6;
            }
        continue_b17:
            v39 = v39 + 4;
        } while (v37 != v39);
    continue_b11:
        v32 = v32 + 1;
    } while (v32 != 8);
    return 0;
}

void sub_1450ad790(void *a1, void *a2, uint32_t a3)
{
    if (a3 > 7) {
        __trap("bp");
    }
    switch ((uint64_t)a3) {
    case 0:
        sub_1450ad9f0(a1, a2); return;
    case 1:
        sub_1450ad8d0(a1, a2); return;
    case 2:
        sub_1450ad7f0(a1, a2); return;
    case 3:
        sub_1450ad960(a1, a2); return;
    case 4:
        sub_1450ad850(a1, a2); return;
    case 5:
        sub_1450ada80(a1, a2); return;
    case 6:
        sub_1450adb10(a1, a2); return;
    case 7:
        sub_1450adba0(a1, a2); return;
    default:
        __unreachable();
    }
}

void sub_1450ad7d2(void)
{
    return;
}

uint64_t sub_1450ad7e0(uint32_t a1)
{
    return sub_1450adc30(a1);
}

void sub_1450ad7f0(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v6;
    uint8_t v4;

    *(uint32_u *)a2 = 0;
    v1 = *(uint32_u *)&g_147c24d28;
    v2 = v1 >> 5;
    v3 = (v1 + 31) >> 5;
    v4 = v1 & 0x1f;
    v5 = lshr32(*(uint32_u *)(a1 + ((uint64_t)v2 << 2)), v4);
    if (v2 == v3) {
        v6 = v5;
    } else {
        if (v2 >= v3) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994(); return;
            }
            return;
        }
        v6 = v5 | (*(uint32_u *)(a1 + ((uint64_t)v3 << 2)) << (-v4 & 0x1f));
    }
    *(uint32_u *)a2 = v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994(); return;
    }
    return;
}

void sub_1450ad850(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v6;
    uint8_t v4;

    *(uint32_u *)a2 = 0;
    v1 = *(uint32_u *)&g_147c24d30;
    v2 = v1 >> 5;
    v3 = (v1 + 3) >> 5;
    v4 = v1 & 0x1f;
    v5 = lshr32(*(uint32_u *)(a1 + ((uint64_t)v2 << 2)), v4);
    if (v2 == v3) {
        v6 = v5;
        *(uint32_u *)a2 = v6;
    } else if (v2 >= v3) {
        v6 = 0;
    } else {
        v6 = v5 | (*(uint32_u *)(a1 + ((uint64_t)v3 << 2)) << (-v4 & 0x1f));
        *(uint32_u *)a2 = v6;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = *(uint32_u *)a2;
    }
    *(uint32_u *)a2 = v6 & 0xf;
    return;
}

void sub_1450ad8d0(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8;
    uint8_t v4;

    v1 = *(uint32_u *)&g_147c24d24;
    *(uint32_u *)a2 = 0;
    v2 = v1 >> 5;
    v3 = (v1 + 10) >> 5;
    v4 = v1 & 0x1f;
    v5 = lshr32(*(uint32_u *)(a1 + ((uint64_t)v2 << 2)), v4);
    if (__builtin_expect(!!(v2 != v3), 0)) {
        if (v2 >= v3) {
            v6 = 0;
        } else {
            v7 = v5 | (*(uint32_u *)(a1 + ((uint64_t)v3 << 2)) << (-v4 & 0x1f));
            *(uint32_u *)a2 = v7;
            v6 = v7;
        }
    } else {
        v8 = v5;
        *(uint32_u *)a2 = v8;
        v6 = v8;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = *(uint32_u *)a2;
    }
    *(uint32_u *)a2 = v6 & 0x7ff;
    return;
}

void sub_1450ad960(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8;
    uint8_t v4;

    v1 = *(uint32_u *)&g_147c24d2c;
    *(uint32_u *)a2 = 0;
    v2 = v1 >> 5;
    v3 = (v1 + 4) >> 5;
    v4 = v1 & 0x1f;
    v5 = lshr32(*(uint32_u *)(a1 + ((uint64_t)v2 << 2)), v4);
    if (__builtin_expect(!!(v2 != v3), 0)) {
        if (v2 >= v3) {
            v6 = 0;
        } else {
            v7 = v5 | (*(uint32_u *)(a1 + ((uint64_t)v3 << 2)) << (-v4 & 0x1f));
            *(uint32_u *)a2 = v7;
            v6 = v7;
        }
    } else {
        v8 = v5;
        *(uint32_u *)a2 = v8;
        v6 = v8;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = *(uint32_u *)a2;
    }
    *(uint32_u *)a2 = v6 & 0x1f;
    return;
}

void sub_1450ad9f0(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8;
    uint8_t v4;

    v1 = *(uint32_u *)&g_147c24d20;
    *(uint32_u *)a2 = 0;
    v2 = v1 >> 5;
    v3 = (v1 + 13) >> 5;
    v4 = v1 & 0x1f;
    v5 = lshr32(*(uint32_u *)(a1 + ((uint64_t)v2 << 2)), v4);
    if (__builtin_expect(!!(v2 != v3), 0)) {
        if (v2 >= v3) {
            v6 = 0;
        } else {
            v7 = v5 | (*(uint32_u *)(a1 + ((uint64_t)v3 << 2)) << (-v4 & 0x1f));
            *(uint32_u *)a2 = v7;
            v6 = v7;
        }
    } else {
        v8 = v5;
        *(uint32_u *)a2 = v8;
        v6 = v8;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = *(uint32_u *)a2;
    }
    *(uint32_u *)a2 = v6 & 0x3fff;
    return;
}

void sub_1450ada80(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8;
    uint8_t v4;

    v1 = *(uint32_u *)&g_147c24d34;
    *(uint32_u *)a2 = 0;
    v2 = v1 >> 5;
    v3 = (v1 + 5) >> 5;
    v4 = v1 & 0x1f;
    v5 = lshr32(*(uint32_u *)(a1 + ((uint64_t)v2 << 2)), v4);
    if (__builtin_expect(!!(v2 != v3), 0)) {
        if (v2 >= v3) {
            v6 = 0;
        } else {
            v7 = v5 | (*(uint32_u *)(a1 + ((uint64_t)v3 << 2)) << (-v4 & 0x1f));
            *(uint32_u *)a2 = v7;
            v6 = v7;
        }
    } else {
        v8 = v5;
        *(uint32_u *)a2 = v8;
        v6 = v8;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = *(uint32_u *)a2;
    }
    *(uint32_u *)a2 = v6 & 0x3f;
    return;
}

void sub_1450adb10(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8;
    uint8_t v4;

    v1 = *(uint32_u *)&g_147c24d38;
    *(uint32_u *)a2 = 0;
    v2 = v1 >> 5;
    v3 = (v1 + 2) >> 5;
    v4 = v1 & 0x1f;
    v5 = lshr32(*(uint32_u *)(a1 + ((uint64_t)v2 << 2)), v4);
    if (__builtin_expect(!!(v2 != v3), 0)) {
        if (v2 >= v3) {
            v6 = 0;
        } else {
            v7 = v5 | (*(uint32_u *)(a1 + ((uint64_t)v3 << 2)) << (-v4 & 0x1f));
            *(uint32_u *)a2 = v7;
            v6 = v7;
        }
    } else {
        v8 = v5;
        *(uint32_u *)a2 = v8;
        v6 = v8;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = *(uint32_u *)a2;
    }
    *(uint32_u *)a2 = v6 & 7;
    return;
}

void sub_1450adba0(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8;
    uint8_t v4;

    v1 = *(uint32_u *)&g_147c24d3c;
    *(uint32_u *)a2 = 0;
    v2 = v1 >> 5;
    v3 = (v1 + 1) >> 5;
    v4 = v1 & 0x1f;
    v5 = lshr32(*(uint32_u *)(a1 + ((uint64_t)v2 << 2)), v4);
    if (__builtin_expect(!!(v2 != v3), 0)) {
        if (v2 >= v3) {
            v6 = 0;
        } else {
            v7 = v5 | (*(uint32_u *)(a1 + ((uint64_t)v3 << 2)) << (-v4 & 0x1f));
            *(uint32_u *)a2 = v7;
            v6 = v7;
        }
    } else {
        v8 = v5;
        *(uint32_u *)a2 = v8;
        v6 = v8;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = *(uint32_u *)a2;
    }
    *(uint32_u *)a2 = v6 & 3;
    return;
}

uint64_t sub_1450adc30(uint32_t a1)
{
    if (a1 > 7) {
        return 0;
    }
    switch ((uint64_t)a1) {
    case 0:
        return *(uint64_u *)&g_147c26480 + 32;
    case 1:
        return ((void * (*)(FD_ANYARGS))sub_14073b020)(*(uint64_u *)&g_147c26480 + 32, 160);
    case 2:
        return ((void * (*)(FD_ANYARGS))sub_1403744e0)(*(uint64_u *)&g_147c26480 + 32, 160);
    case 3:
        return ((void * (*)(FD_ANYARGS))sub_1401ec990)(*(uint64_u *)&g_147c26480 + 32, 160);
    case 4:
        return ((void * (*)(FD_ANYARGS))sub_144e6e9f0)(*(uint64_u *)&g_147c26480 + 32, 160);
    case 5:
        return ((void * (*)(FD_ANYARGS))sub_1401ec9a0)(*(uint64_u *)&g_147c26480 + 32, 160);
    case 6:
        return ((void * (*)(FD_ANYARGS))sub_140c5d260)(*(uint64_u *)&g_147c26480 + 32, 160);
    case 7:
        return ((void * (*)(FD_ANYARGS))sub_1406aff30)(*(uint64_u *)&g_147c26480 + 32, 160);
    default:
        __unreachable();
    }
}

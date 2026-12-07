#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc1670.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_1400678d0.h"
#include "americas/src/sub_story/game/task/ai_14013ca70.h"
#include "americas/src/sub_story/game/task/ai_1403024b0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/stats/stats_1404e2000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140543a00.h"
#include "americas/src/sub_story/game/task/ai_14072fa90.h"
#include "americas/src/sub_story/game/task/ai_140bdfc70.h"
#include "americas/src/sub_story/game/task/ai_140f17c50.h"
#include "americas/src/sub_story/game/physics/physics_141244ad0.h"
#include "americas/src/sub_story/game/audio/audio_1412658c0.h"
#include "americas/src/sub_story/game/task/ai_142d619b0.h"
#include "americas/src/sub_story/game/task/ai_1454fead0.h"
#include "americas/src/sub_story/game/streaming/streaming_145852dd0.h"

void sub_140fc1670(void *a1)
{
    sub_140fc1680(((struct s_1403024b0_0 *)(((char *)(a1)) + 0x7680))); return;
}

void sub_140fc1680(struct s_140fc1680_0 *a1)
{
    uint8_t local_28[25];

    if (__builtin_expect(!!((uint8_t)sub_140fc1740(((struct s_140fc1740_0 *)(a1))) != 0), 0)) {
        *(uint64_u *)local_28 = a1->f0x340_64;
        *(ptr_u *)&local_28[8] = ((char *)((void *)a1)) + 688;
        *(uint64_u *)&local_28[16] = 0;
        *(uint8_t *)&local_28[24] = 1;
        sub_140fc1d30(a1, ((struct s_1404e2000_1 *)(local_28)));
        sub_140fc1960(a1);
    }
    if (a1->f0x227a8_32 != 0) {
        sub_140fc1700(((struct s_14013ca70_0 *)(((char *)((void *)a1)) + 0xb290)));
        if (__builtin_expect(!!(a1->f0x227a8_32 == 6), 0)) {
            sub_140fc1ba0(a1);
        }
    }
    return;
}

void sub_140fc1700(struct s_140fc1700_0 *a1)
{
    int32_t v1;

    v1 = a1->f0x17518_32 - 1;
    if (__builtin_expect(!!(v1 > 4), 0)) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        ((void (*)(FD_ANYARGS))sub_140f17c50)(a1, 28); return;
    case 1:
        ((void (*)(FD_ANYARGS))sub_142d65430)(a1, 28); return;
    case 2:
        ((void (*)(FD_ANYARGS))sub_142d65cb0)(a1, 28); return;
    case 3:
        ((void (*)(FD_ANYARGS))sub_14013ca70)(a1, 28); return;
    case 4:
        ((void (*)(FD_ANYARGS))sub_1454fead0)(a1, 28); return;
    default:
        __unreachable();
    }
}

int32_t sub_140fc1740(struct s_140fc1740_0 *a1)
{
    uint64_t rdi;
    uint64_t v1;
    uint32_t v2;
    struct s_140f17ca0_0 *v3;

    if (__builtin_expect(!!((uint8_t)sub_140fc17d0(a1) == 0), 1)) {
        return 0;
    }
    v1 = sub_140fc1890(((struct s_1400668b0_32 *)(a1->f0x2c8_64)), a1->f0x2d0_16);
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if (a1->f0x349_8 != 0) {
        return v2;
    }
    if ((uint8_t)sub_140fc18e0(a1->f0x22810_32) != 0) {
        return v2;
    }
    if ((uint8_t)sub_140fc18f0(a1) != 0) {
        return v2;
    }
    if ((uint8_t)sub_140fc1f70(((struct s_140fc1f70_0 *)(a1))) != 0) {
        return v2;
    }
    v3 = (struct s_140f17ca0_0 *)a1->f0x22740_64;
    if (v3 != NULL) {
        return sub_140f17ca0(v3, a1->f0x22758_8);
    }
    return 0;
}

int32_t sub_140fc17d0(struct s_140fc17d0_0 *a1)
{
    uint128_t local_28;

    if (__builtin_expect(!!(a1->f0x227a8_32 != 0), 1)) {
        return 0;
    }
    sub_140fc1870(((void *)(a1->f0x340_64)), &local_28, 0);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_28)) & 7) == 0 || a1->f0x227ec_32 != 0) {
        return 0;
    }
    if ((uint8_t)sub_140fc1880((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x227e0_8) != 0) {
        if ((uint8_t)sub_140fc1890(((struct s_1400668b0_32 *)(a1->f0x2c8_64)), a1->f0x2d0_16) != 0 || a1->f0x349_8 != 0) {
            return 1;
        }
        return (uint32_t)!(*(float_u *)&g_147c32478 > a1->f0x22810_f32);
    }
    return 0;
}

void sub_140fc1870(void *a1, void *a2, uint8_t a3)
{
    sub_140bdfe00(((char *)(a1)) + 0x2a020, a2, a3); return;
}

int8_t sub_140fc1880(uint32_t a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_140005970(a1) ^ 1;
    return v1;
}

int8_t sub_140fc1890(struct s_140fc1890_0 *a1, uint16_t a2)
{
    uint8_t v1;
    uint32_t v2, v5, v7;
    uint64_t v3, v6;
    void *v4;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = a1->f0x34_32;
        if (v2 == 0) {
            v1 = 1;
        } else {
            v3 = a2;
            v4 = ((char *)((void *)a1)) + 48;
            v5 = v2;
            v6 = 1;
            v1 = 1;
            do {
                if (*(uint32_u *)(((char *)(v4)) + 20) == 0 && v5 < *(uint32_u *)v4) {
                    return v1 & 1;
                }
                v1 = v6 < v3;
                if (v6 == v3) {
                    return v1 & 1;
                }
                v7 = *(uint32_u *)(((char *)(v4)) + 84);
                v4 = ((char *)(v4)) + 80;
                v5 = v7;
                v6 = v6 + 1;
            } while (v5 != 0);
        }
    }
    return v1 & 1;
}

int8_t sub_140fc18e0(float a1)
{
    return a1 > *(float_u *)&g_147c32474;
}

int8_t sub_140fc18f0(struct s_140fc18f0_0 *a1)
{
    uint128_t v1, v2, v4, v5;
    float v3;
    uint128_t local_28;

    sub_140fc1870(((void *)(a1->f0x340_64)), &local_28, 0);
    v1 = v_fsub32x4(local_28, *(uint128_u *)(((char *)((void *)a1)) + 0x22800));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = *(float_u *)&g_147c32470;
    v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v5 = (uint128_t)as_u32(v3 * v3);
    return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), v_shuffle32x4(v5, v5, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}

uint64_t sub_140fc1960(struct s_140fc1960_0 *a1)
{
    uint8_t v1, v11;
    uint64_t v2, v3, v5, v13;
    uint128_t v4, v7, v8, v9;
    void *v6;
    struct s_140fc1960_32 *v10, *v12;
    uint64_t local_78;
    uint8_t local_68[28];

    if (__builtin_expect(!!(a1->f0x30_16 == 0), 0)) {
        v1 = 0;
        v2 = 0x7f7fffff;
    } else {
        v3 = 0;
        v4 = 0x7f7fffff;
        v1 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(a1->f0x28_64 + v3);
            v7 = VCALL(v6, 15)(v6);
            v8 = v_shuffle32x4(v4, VCALL(v6, 16)(v6), 0, 4, 2, 3);
            v9 = v_fcmp_olt32x4(v8, v_shuffle32x4(v4, v7, 4, 1, 2, 3));
            v4 = v_select32x4(v9, v4, v_shuffle32x4(v8, v7, 4, 1, 2, 3));
            v1 = v1 | ((uint8_t (*)(FD_ANYARGS))VCALL(v6, 17))(v6, v9);
            v5 = v5 + 1;
            v3 = v3 + 64;
        } while (v5 < a1->f0x30_16);
        v2 = v4;
    }
    v10 = (struct s_140fc1960_32 *)a1->f0x340_64;
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        v11 = 0;
        v12 = NULL;
    } else {
        v13 = sub_14072fa90(((void *)(v10->f0x2a070_64)));
        v11 = (uint32_t)v13 == 0;
        v12 = (struct s_140fc1960_32 *)a1->f0x340_64;
    }
    sub_140fc1870(v12, local_68, (v1 | v11) & 1);
    *(uint32_u *)&local_68[16] = 128;
    *(uint64_u *)&local_68[20] = v2;
    local_78 = (uint64_t)a1;
    sub_140fc1af0(((struct s_14013ca70_0 *)(((char *)((void *)a1)) + 0xb290)), ((struct s_140fc1af0_1 *)(&local_78)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140fc1ae0)(((struct s_140544020_34 *)(a1)))));
}

float class_1463720d0__vf16(void)
{
    return *(float_u *)&g_147c32480;
}

float sub_140fc1aa0(struct s_140fc1aa0_0 *a1)
{
    return as_f32(a1->f0x38_32);
}

float class_1463720d0__vf15(void)
{
    return *(float_u *)&g_147c3247c;
}

float class_1463763a0::vf16()
{
    return f32_max_x86(this->f0x3c_f32, this->f0x40_f32);
}

int8_t class_1463763a0::vf17()
{
    return (this->f0x55_8 | this->f0x54_8) & 1;
}

void sub_140fc1ae0(struct s_140fc1ae0_0 *a1)
{
    a1->f0x349_8 = 0;
    return;
}

void sub_140fc1af0(struct s_140fc1af0_0 *a1, struct s_140fc1af0_1 *a2)
{
    uint16_t v1;

    if (__builtin_expect(!!(a1->f0x17518_32 == 0), 1)) {
        a1->f0x15000_32 = 0;
        a1->f0x16c10_32 = 0;
        a1->f0x16e18_32 = 0;
        a1->f0x17220_32 = 0;
        a1->f0x17428_32 = 0;
        a1->f0x16808_32 = 0;
        v1 = a1->f0x1752c_16;
        a1->f0x1752c_16 = v1 - (v1 < 0xfffe) + 2;
        *(uint128_t *)(((char *)((void *)a1)) + 0x174f0) = *(uint128_t *)(((char *)((void *)a2)) + 16);
        a1->f0x17500_32 = a2->f0x20_32;
        a1->f0x17504_64 = a2->f0x24_64;
        a1->f0x174e0_64 = a2->f0x0_64;
        a1->f0x17518_64 = 1;
        a1->f0x17520_32 = 0;
        a1->f0x1752e_8 = 1;
        a1->f0x17524_64 = 0;
    }
    return;
}

void sub_140fc1ba0(struct s_140fc1ba0_0 *a1)
{
    uint32_t v1, v2, v10, v12, v14;
    bool v3, v11, v16, v20;
    uint16_t v4;
    void *v5, *v7;
    uint64_t v6, v8, v9;
    uint64_t v13, v15, v17, v18, v19;
    uint64_t local_60;
    uint8_t local_58[25];

    sub_142d673a0(a1);
    *(uint128_t *)(((char *)((void *)a1)) + 0x22800) = *(uint128_t *)(((char *)((void *)a1)) + 0x22780);
    a1->f0x22810_32 = 0;
    sub_142d66a30(((struct s_14013ca70_0 *)(((char *)((void *)a1)) + 0xb290)));
    *(uint64_u *)local_58 = a1->f0x340_64;
    *(ptr_u *)&local_58[8] = ((char *)((void *)a1)) + 688;
    *(uint64_u *)&local_58[16] = 0;
    *(uint8_t *)&local_58[24] = 1;
    v1 = a1->f0x38_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x38_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x30_16;
            if (v4 != 0) {
                v5 = (void *)a1->f0x28_64;
                v6 = (uint32_t)v4 << 6;
                do {
                    v7 = *(ptr_u *)v5;
                    if (v7 != NULL) {
                        *(ptr_u *)&local_58[16] = v5;
                        *(uint8_t *)&local_58[24] = 0;
                        VCALL(v7, 21)(v7, local_58);
                    }
                    v5 = ((char *)(v5)) + 64;
                    v6 = v6 - 64;
                } while (v6 != 0);
            }
            v8 = a1->f0x340_64 + 0x2a096;
            *(uint8_t *)v8 = *(uint8_t *)v8 | 8;
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 56)));
            return;
        }
        v9 = v1;
        v10 = atomic_cas32((uint64_t)&a1->f0x38_32, v1, v1 + 256);
        v11 = v1 == v10;
        if (v1 != v10) {
            v1 = v11 ? v9 : (uint64_t)v10;
            continue;
        }
        v12 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        if (v12 != 0) {
            v13 = a1->f0x40_64;
            v14 = v12;
            for (;;) {
                if (__builtin_expect(!!(v13 < 4294967296), 0)) {
                    pause();
                    v13 = a1->f0x40_64;
                } else {
                    v15 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                    v16 = v13 == v15;
                    v17 = v16 ? v13 : v15;
                    if (v13 == v17) goto L_b17;
                    v13 = v17;
                }
                if (v14 == 1) break;
                v14 = v14 - 1;
            }
        }
        v18 = a1->f0x40_64;
        do {
            local_60 = v18;
            for (; v18 <= 4294967295; v18 = local_60) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, &local_60) != 0) goto L_b17;
            }
            v19 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
            v20 = v18 == v19;
            v18 = v20 ? v18 : v19;
        } while (local_60 != (uint64_t)v18);
    L_b17:
        v1 = v9;
    }
}

void sub_140fc1d30(struct s_140fc1d30_0 *a1, struct s_140fc1d30_1 *a2)
{
    uint32_t v1, v2, v5, v25, v27, v29;
    bool v3, v26, v31, v35;
    uint64_t v4, v6, v7, v12, v13, v15, v16, v21, v22, v24;
    void *v8, *v17, *v18;
    int32_t v9;
    struct s_140fc1d30_32 *v10, *v23;
    struct s_140fc1d30_33 *v11, *v20;
    int8_t v14, v19;
    uint64_t v28, v30, v32, v33, v34;
    uint64_t local_60;
    uint64_t local_58;

    if (a1->f0x22740_64 == 0) {
        return;
    }
    if ((a1->f0x22758_8 & 1) != 0) {
        return;
    }
    if (a1->f0x227a8_32 != 0) {
        return;
    }
    local_60 = (uint64_t)&a1->f0x22740_64;
    v1 = a1->f0x38_32;
    for (;;) {
    continue_b4:
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x38_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (a1->f0x30_16 != 0) {
                v4 = 0;
                v5 = 0;
                v6 = 0;
                do {
                    v7 = a1->f0x28_64 + v4;
                    a2->f0x10_64 = v7;
                    a2->f0x18_8 = 0;
                    v8 = *(ptr_u *)v7;
                    v9 = v5 + ((uint32_t (*)(FD_ANYARGS))VCALL(v8, 20))(v8);
                    v6 = v6 + 1;
                    v4 = v4 + 64;
                    v5 = v9;
                } while (v6 < a1->f0x30_16);
                if (v9 >= 1) {
                    v10 = (struct s_140fc1d30_32 *)local_60;
                    sub_141244ad0(v10, ((struct s_1418f6dd0_0 *)(&local_58)), (uint32_t)v9);
                    if (a1->f0x30_16 == 0) {
                        v11 = (struct s_140fc1d30_33 *)v10->f0x0_64;
                        v11->f0xa9f8_8 = v11->f0xa9f8_8 & 0xfe;
                        v12 = 0;
                        sub_142d68210(((struct s_1403024b0_32 *)(a1->f0x340_64)), v12);
                    } else {
                        v13 = 0;
                        v14 = 0;
                        v15 = 0;
                        do {
                            v16 = a1->f0x28_64 + v13;
                            a2->f0x10_64 = v16;
                            a2->f0x18_8 = 0;
                            v17 = *(ptr_u *)v16;
                            VCALL(v17, 19)(v17, a2, &local_58);
                            v18 = *(ptr_u *)(a1->f0x28_64 + v13);
                            v19 = v14 | ((uint8_t (*)(FD_ANYARGS))VCALL(v18, 25))(v18);
                            v15 = v15 + 1;
                            v13 = v13 + 64;
                            v14 = v19;
                        } while (v15 < a1->f0x30_16);
                        v10 = (struct s_140fc1d30_32 *)local_60;
                        v20 = (struct s_140fc1d30_33 *)v10->f0x0_64;
                        if (__builtin_expect(!!((v19 & 1) == 0), 0)) {
                            v20->f0xa9f8_8 = v20->f0xa9f8_8 & 0xfe;
                            v21 = 0;
                            sub_142d68210(((struct s_1403024b0_32 *)(a1->f0x340_64)), v21);
                            sub_1412658c0(v10);
                            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 56)));
                            return;
                        }
                        v20->f0xa9f8_8 = v20->f0xa9f8_8 | 1;
                        v22 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                        sub_142d68210(((struct s_1403024b0_32 *)(a1->f0x340_64)), v22);
                    }
                    sub_1412658c0(v10);
                    sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 56)));
                    return;
                }
            }
            v23 = (struct s_140fc1d30_32 *)local_60;
            if ((uint8_t)sub_145852eb0(*(uint32_u *)(v23->f0x0_64 + 20)) != 0) {
                sub_1412658c0(v23);
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 56)));
                return;
            }
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 56)));
            return;
        }
        v24 = v1;
        v25 = atomic_cas32((uint64_t)&a1->f0x38_32, v1, v1 + 256);
        v26 = v1 == v25;
        if (v1 != v25) {
            v1 = v26 ? v24 : (uint64_t)v25;
            continue;
        }
        v27 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        v28 = a1->f0x40_64;
        v29 = v27;
        while (v29 != 0) {
            if (__builtin_expect(!!(v28 < 4294967296), 0)) {
                pause();
                v28 = a1->f0x40_64;
            } else {
                v30 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                v31 = v28 == v30;
                v32 = v31 ? v28 : v30;
                if (v28 == v32) {
                    v1 = v24;
                    goto continue_b4;
                }
                v28 = v32;
            }
            v29 = v29 - 1;
        }
        v33 = a1->f0x40_64;
        do {
            local_58 = v33;
            for (; v33 <= 4294967295; v33 = local_58) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, &local_58) != 0) {
                    v1 = v24;
                    goto continue_b4;
                }
            }
            v34 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
            v35 = v33 == v34;
            v33 = v35 ? v33 : v34;
        } while (local_58 != (uint64_t)v33);
        v1 = v24;
    }
}

int32_t sub_140fc1f70(struct s_140fc1f70_0 *a1)
{
    uint32_t v1, v2, v5, v11, v13, v15;
    bool v3, v12, v17, v21;
    uint16_t v4;
    struct s_140fc1f70_32 *v6;
    uint64_t v7, v8, v10;
    void *v9;
    uint64_t v14, v16, v18, v19, v20;
    uint64_t local_40;

    v1 = a1->f0x38_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x38_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x30_16;
            if (v4 == 0) {
                v5 = 0;
            } else {
                v6 = (struct s_140fc1f70_32 *)a1->f0x28_64;
                if (v6->f0x1c_32 != 0) {
                    v5 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                    sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 56)));
                    return v5;
                }
                v7 = (uint64_t)v4 - 1;
                v8 = 0;
                v9 = ((char *)((void *)v6)) + 92;
                for (;;) {
                    if (__builtin_expect(!!(v7 == v8), 1)) {
                        v8 = v4;
                        break;
                    }
                    v8 = v8 + 1;
                    if (*(uint32_u *)v9 != 0) break;
                    v9 = ((char *)(v9)) + 64;
                }
                v5 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(v8 < v4);
            }
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 56)));
            return v5;
        }
        v10 = v1;
        v11 = atomic_cas32((uint64_t)&a1->f0x38_32, v1, v1 + 256);
        v12 = v1 == v11;
        if (v1 != v11) {
            v1 = v12 ? v10 : (uint64_t)v11;
            continue;
        }
        v13 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        if (v13 != 0) {
            v14 = a1->f0x40_64;
            v15 = v13;
            for (;;) {
                if (__builtin_expect(!!(v14 < 4294967296), 0)) {
                    pause();
                    v14 = a1->f0x40_64;
                } else {
                    v16 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v17 = v14 == v16;
                    v18 = v17 ? v14 : v16;
                    if (v14 == v18) goto L_b17;
                    v14 = v18;
                }
                if (v15 == 1) break;
                v15 = v15 - 1;
            }
        }
        v19 = a1->f0x40_64;
        do {
            local_40 = v19;
            for (; v19 <= 4294967295; v19 = local_40) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, &local_40) != 0) goto L_b17;
            }
            v20 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
            v21 = v19 == v20;
            v19 = v21 ? v19 : v20;
        } while (local_40 != (uint64_t)v19);
    L_b17:
        v1 = v10;
    }
}

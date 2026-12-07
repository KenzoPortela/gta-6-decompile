#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e95360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140059e60.h"
#include "americas/src/sub_story/game/audio/audio_140059f20.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/audio/audio_14005a2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/audio/audio_140272b90.h"
#include "americas/src/sub_story/game/peds/peds_140294a30.h"
#include "americas/src/sub_story/game/text/text_1403dfea0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/animation/animation_140cfe950.h"
#include "americas/src/sub_story/game/streaming/letterSpacing.h"
#include "americas/src/sub_story/game/physics/physics_14405b890.h"
#include "americas/src/sub_story/game/network/network_1440654c0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14407c850.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145223f50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144e95360(struct s_144e95360_0 *a1, void *a2, uint8_t a3)
{
    struct s_144e95360_33 *v1, *v18;
    uint64_t v2, v3, v9, v11, v14, v15;
    struct s_140059fe0_0 *v4;
    uint32_t v5, v6;
    void *v7, *v13, *v17;
    struct s_144e95360_34 *v8;
    struct s_144e95360_36 *v10;
    struct s_144e95360_37 *v12;
    uint8_t v16;
    uint8_t local_69;
    uint8_t local_68[16];
    uint8_t local_58[24];

    v1 = (struct s_144e95360_33 *)a1->f0x0_64;
    *(ptr_u *)&local_68[8] = a2;
    local_69 = a3;
    if (v1->f0x4c_16 != 0) {
        v2 = 0;
        do {
            v3 = v1->f0x38_64 + (v2 << 4);
            v4 = *(ptr_u *)(v3 + 8);
            v5 = *(uint32_u *)(v3 + 4);
            v6 = *(uint32_u *)v3;
            v7 = (void *)v4 + v5;
            if (__builtin_expect(!!(v6 < 256), 0)) {
                sub_144e96010(a1, (uint8_t)v6, v4, v7);
            } else {
                *(ptr_u *)&local_58[16] = a1;
                sub_144e95640(v1, local_68, v6);
                v8 = *(ptr_u *)local_68;
                *(ptr_u *)local_58 = v8;
                *(ptr_u *)&local_58[8] = v4;
                v9 = v8->f0x18_32;
                sub_144e95d00(local_68, a1, local_58);
                if (*(uint32_u *)(*(uint64_u *)local_68 + 4) == 0 || v5 == 0) goto continue_b9;
                do {
                    sub_144e95680(local_68, a1, v4);
                    v4 = (void *)v4 + v9;
                } while ((uint64_t)v4 < (uint64_t)v7);
            }
        continue_b9:
            v1 = (struct s_144e95360_33 *)a1->f0x0_64;
            v2 = v2 + 1;
        } while (v2 < v1->f0x4c_16);
    }
    v10 = *(ptr_u *)&local_68[8];
    sub_144e95c10(v10);
    *(uint128_u *)&v10->f0x18_64 = 0;
    v11 = v1->f0x20_64;
    if (v11 << 8 == 0) {
        v12 = *(ptr_u *)&g_14abcd240;
        v10->f0x8_64 = 0;
        v13 = (void *)&g_1499a6b88;
    } else {
        v14 = v1->f0x38_64 + (((uint32_t)v11 & 0xfffff) << 4);
        sub_144e95640(v1, local_58, *(uint32_u *)(v14 - 16));
        v15 = v1->f0x20_64;
        v12 = *(ptr_u *)&g_14abcd240;
        v10->f0x8_64 = ((v11 >> 20) & 0xfffffffff) + *(uint64_u *)(v14 - 8);
        if ((v15 & 0xffffffffffffff) == 0) {
            v13 = (void *)&g_1499a6b88;
        } else {
            sub_144e95640(v1, local_58, *(uint32_u *)(v1->f0x38_64 + (((uint32_t)v15 & 0xfffff) << 4) - 16));
            v13 = *(ptr_u *)local_58;
        }
    }
    v16 = local_69;
    v10->f0x10_64 = sub_144e95f70(v12->f0x48_32, v12->f0x50_64, *(uint32_u *)v13);
    v10->f0x0_32 = 1;
    if (__builtin_expect(!!(v16 == 0), 1)) {
        return;
    }
    if ((a1->f0x8_8 & 4) == 0) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v17 = (void *)sub_14005a070(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032), a1->f0x20_64);
    if (v17 != NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_140cfe950)(v17, a1->f0x20_64, a1->f0x28_64);
        v10->f0x18_64 = a1->f0x20_64;
        v10->f0x20_64 = a1->f0x28_64;
        v18 = (struct s_144e95360_33 *)a1->f0x0_64;
        if (v18 != NULL) {
            VCALL(v18, 0)(v18, 1);
        }
        a1->f0x0_64 = 0;
        a1->f0x10_64 = 0;
        a1->f0x18_32 = 0;
        a1->f0x70_64 = 0;
        a1->f0x78_32 = 0;
        a1->f0x80_64 = 0;
        a1->f0x88_32 = 0;
        a1->f0x90_64 = 0;
        a1->f0x98_32 = 0;
        a1->f0xa0_64 = 0;
        a1->f0xa8_32 = 0;
        a1->f0xb0_64 = 0;
        a1->f0xb8_32 = 0;
        a1->f0xc0_64 = 0;
        a1->f0xc8_32 = 0;
        a1->f0xd0_64 = 0;
        a1->f0xd8_32 = 0;
        a1->f0xe0_64 = 0;
        a1->f0xe8_32 = 0;
        *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    }
    return;
}

void sub_144e95640(struct s_144e95640_0 *a1, void *a2, uint32_t a3)
{
    int16_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x48_16;
    if (v1 == 0) {
        *(ptr_u *)a2 = (void *)&g_1499a6b88;
        return;
    }
    v2 = (void *)a1->f0x28_64;
    v3 = v1;
    while (*(uint32_u *)v2 != a3) {
        if (v3 == 1) {
            *(ptr_u *)a2 = (void *)&g_1499a6b88;
            return;
        }
        v2 = v2 + 32;
        v3 = v3 - 1;
    }
    *(ptr_u *)a2 = v2;
    return;
}

void sub_144e95680(void *a1, void *a2, struct s_140059fe0_0 *a3)
{
    struct s_144e95680_32 *v1, *v53;
    uint32_t v2, v6, v13;
    void *v3, *v4, *v7, *v22, *v26, *v30, *v33, *v36, *v40, *v49;
    uint64_t v5, v9, v11, v14, v16, v17, v18, v19, v21, v23, v24, v27, v29, v31, v35, v39, v43, v44, v45,
        v46, v47, v50, v51, v52;
    struct s_140059fe0_0 *v8;
    struct s_144e95680_33 *v10, *v12, *v15, *v20, *v25, *v28, *v32, *v34, *v37;
    uint32_t v38, v41, v42, v48;
    uint8_t local_468[32];
    uint8_t local_448[1028];

    *(uint32_u *)&local_448[1024] = 0;
    v1 = *(ptr_u *)a1;
    v2 = v1->f0x4_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = v3;
    v5 = v2;
    do {
        v6 = *(uint32_u *)v3;
        v7 = v3 + 4;
        if ((uint8_t)v6 > 15) {
            v3 = v7;
            goto continue_b8;
        }
        v8 = (void *)a3 + (v6 >> 8);
        switch ((uint64_t)(uint8_t)v6) {
        case 0:
            *(uint32_u *)v8 = *(uint32_u *)v7;
            v3 = v3 + 8;
            goto continue_b8;
        case 1:
            *(uint32_u *)v8 = *(uint32_u *)(v3 + 8);
            *(uint32_u *)((void *)v8 + 4) = *(uint32_u *)v7;
            v3 = v3 + 12;
            goto continue_b8;
        case 2:
            v9 = *(uint64_u *)v8;
            if ((v9 & 0xffffffffffffff) == 0) {
                *(uint64_u *)v8 = 0;
                v3 = v7;
                goto continue_b8;
            }
            v10 = *(ptr_u *)a2;
            if ((uint64_t)((uint32_t)v9 & 0xfffff) - 1 >= v10->f0x4c_16) {
                v3 = v7;
                goto continue_b8;
            }
            *(uint64_u *)v8 = sub_144e95b70(v10, v9);
            v3 = v7;
            goto continue_b8;
        case 3:
            v11 = *(uint64_u *)v8;
            if ((v11 & 0xffffffffffffff) == 0) {
                *(uint64_u *)v8 = 1;
                v3 = v7;
                goto continue_b8;
            }
            v12 = *(ptr_u *)a2;
            if ((uint64_t)((uint32_t)v11 & 0xfffff) - 1 >= v12->f0x4c_16) {
                v3 = v7;
                goto continue_b8;
            }
            *(uint64_u *)v8 = sub_144e95b70(v12, v11) - (uint64_t)v8;
            v3 = v7;
            goto continue_b8;
        case 4:
            v13 = *(uint32_u *)(v3 + 8);
            v3 = v3 + 12;
            *(uint64_u *)v8 = ((fn_t)(((uint64_t)*(uint32_u *)v7 << 32) | v13))(*(uint32_u *)v8, v13, v3);
            goto continue_b8;
        case 5:
            v14 = *(uint64_u *)v8;
            if ((v14 & 0xffffffffffffff) != 0) {
                v15 = *(ptr_u *)a2;
                if ((uint64_t)((uint32_t)v14 & 0xfffff) - 1 >= v15->f0x4c_16) {
                    *(uint16_u *)((void *)v8 + 10) = *(uint16_u *)((void *)v8 + 8);
                    v3 = v7;
                    goto continue_b8;
                }
                v16 = sub_144e95b70(v15, v14);
                *(uint64_u *)v8 = v16;
            } else {
                v17 = 0;
                *(uint64_u *)v8 = v17;
            }
            *(uint16_u *)((void *)v8 + 10) = *(uint16_u *)((void *)v8 + 8);
            v3 = v7;
            goto continue_b8;
        case 6:
            v18 = *(uint64_u *)v8;
            if ((v18 & 0xffffffffffffff) == 0) {
                v19 = 0;
                *(uint64_u *)v8 = v19;
            } else {
                v20 = *(ptr_u *)a2;
                if ((uint64_t)((uint32_t)v18 & 0xfffff) - 1 < v20->f0x4c_16) {
                    v21 = sub_144e95b70(v20, v18);
                    *(uint64_u *)v8 = v21;
                    *(uint32_u *)((void *)v8 + 12) = *(uint32_u *)((void *)v8 + 8);
                    v3 = v7;
                    goto continue_b8;
                }
            }
            *(uint32_u *)((void *)v8 + 12) = *(uint32_u *)((void *)v8 + 8);
            v3 = v7;
            goto continue_b8;
        case 7:
            v22 = (void *)v8 + 8;
            v23 = *(uint64_u *)v22;
            if ((v23 & 0xffffffffffffff) == 0) {
                v24 = 0;
            } else {
                v25 = *(ptr_u *)a2;
                if ((uint64_t)((uint32_t)v23 & 0xfffff) - 1 >= v25->f0x4c_16) {
                    *(uint32_u *)v8 = *(uint32_u *)((void *)v8 + 4);
                    v3 = v7;
                    goto continue_b8;
                }
                v24 = sub_144e95b70(v25, v23);
            }
            *(uint64_u *)v22 = v24;
            *(uint32_u *)v8 = *(uint32_u *)((void *)v8 + 4);
            v3 = v7;
            goto continue_b8;
        case 8:
            v26 = (void *)v8 + 8;
            v27 = *(uint64_u *)v26;
            if ((v27 & 0xffffffffffffff) != 0) {
                v28 = *(ptr_u *)a2;
                if ((uint64_t)((uint32_t)v27 & 0xfffff) - 1 >= v28->f0x4c_16) {
                    *(uint32_u *)v8 = *(uint32_u *)((void *)v8 + 4);
                    v3 = v7;
                    goto continue_b8;
                }
                v29 = sub_144e95b70(v28, v27) - (uint64_t)v26;
            } else {
                v29 = 1;
            }
            *(uint64_u *)v26 = v29;
            *(uint32_u *)v8 = *(uint32_u *)((void *)v8 + 4);
            v3 = v7;
            goto continue_b8;
        case 9:
            v30 = (void *)v8 + 8;
            v31 = *(uint64_u *)v30;
            if ((v31 & 0xffffffffffffff) == 0) {
                *(uint64_u *)v30 = 0;
                v3 = v7;
                goto continue_b8;
            }
            v32 = *(ptr_u *)a2;
            if (__builtin_expect(!!((uint64_t)((uint32_t)v31 & 0xfffff) - 1 >= v32->f0x4c_16), 0)) {
                v3 = v7;
                goto continue_b8;
            }
            *(uint64_u *)v30 = sub_144e95b70(v32, v31);
            v3 = v7;
            goto continue_b8;
        case 10:
            if (*(int8_t *)((void *)v8 + 15) < 0) {
                v3 = v7;
                goto continue_b8;
            }
            v33 = *(ptr_u *)v8;
            if (((uint64_t)v33 & 0xffffffffffffff) == 0) break;
            v34 = *(ptr_u *)a2;
            if ((uint64_t)((uint32_t)(uint64_t)v33 & 0xfffff) - 1 < v34->f0x4c_16) {
                v33 = (void *)sub_144e95b70(v34, v33);
                *(ptr_u *)v8 = v33;
            }
            v35 = strlen(v33);
            goto L_b51;
        case 11:
            if (*(int8_t *)((void *)v8 + 15) < 0) {
                v3 = v7;
                goto continue_b8;
            }
            v36 = *(ptr_u *)v8;
            if (((uint64_t)v36 & 0xffffffffffffff) == 0) break;
            v37 = *(ptr_u *)a2;
            if ((uint64_t)((uint32_t)(uint64_t)v36 & 0xfffff) - 1 < v37->f0x4c_16) {
                v36 = (void *)sub_144e95b70(v37, v36);
                *(ptr_u *)v8 = v36;
            }
            v35 = wcslen(v36);
            goto L_b51;
        case 12:
            v38 = *(uint32_u *)&local_448[1024];
            *(uint32_u *)&local_448[1024] = v38 + 1;
            v39 = (uint64_t)local_468 + ((int64_t)v38 << 5);
            *(ptr_u *)(v39 + 48) = a3;
            *(uint32_u *)(v39 + 32) = *(uint32_u *)v7;
            v40 = v3 + 12;
            *(uint32_u *)(v39 + 36) = *(uint32_u *)(v3 + 8);
            *(ptr_u *)(v39 + 56) = v40;
            v3 = v40;
            a3 = v8;
            goto continue_b8;
        case 13:
            v41 = *(uint32_u *)&local_448[1024];
            v3 = v3 + 8;
            if (__builtin_expect(!!(v41 == 0), 0)) {
                v42 = *(uint32_u *)v7;
                if (v42 != 4) {
                    v43 = memcmp(v8, &g_14659e630, (int64_t)v42);
                } else {
                    v43 = bswap32(*(uint32_u *)v8) != 0;
                }
                if ((uint32_t)v43 != 0) goto continue_b8;
            } else {
                v44 = ((int64_t)v41 << 5) + (uint64_t)local_448;
                if (!sub_overflow_s8(0, *(uint8_t *)(*(uint64_u *)(v44 - 16) - *(uint32_u *)(v44 - 32) + 16))) goto continue_b8;
            }
            v3 = (void *)sub_144e95ba0((uint32_t)v5, v4, v3);
            goto continue_b8;
        case 14:
            v45 = (int64_t)*(int32_u *)&local_448[1024] - 1;
            v46 = (uint64_t)local_468 + (v45 << 5);
            v47 = v46 + 32;
            v48 = *(uint32_u *)v47 - 1;
            *(uint32_u *)v47 = v48;
            if (v48 >= 1) {
                v3 = *(ptr_u *)(v46 + 56);
                a3 = (void *)a3 + *(uint32_u *)(v46 + 36);
                goto continue_b8;
            }
            a3 = *(ptr_u *)(v46 + 48);
            *(uint32_u *)&local_448[1024] = v45;
            v3 = v7;
            goto continue_b8;
        case 15:
            v49 = (void *)(uint64_t)*(uint32_u *)(v3 + 8);
            v3 = v3 + 12;
            v50 = ((uint64_t)*(uint32_u *)v7 << 32) + (uint64_t)v49;
            v51 = *(uint64_u *)v50;
            v52 = *(uint64_u *)(v50 + 8);
            if (__builtin_expect(!!(v51 != 0), 0)) {
                ((fn_t)v52)(v51, v8, v3);
                goto continue_b8;
            }
            if (v52 == (uint64_t)sub_144e95c00) {
                sub_144e95c00(v8);
                goto continue_b8;
            }
            if (__builtin_expect(!!(v52 != (uint64_t)sub_140059f20), 0)) {
                ((fn_t)v52)(v8, v49, v3);
                goto continue_b8;
            }
            sub_140059f20(v8);
            goto continue_b8;
        default:
            __unreachable();
        }
        *(uint32_u *)((void *)v8 + 8) = 0;
        v3 = v7;
        goto continue_b8;
    L_b51:
        *(uint16_u *)((void *)v8 + 8) = v35;
        *(uint16_u *)((void *)v8 + 10) = (uint32_t)v35 + 1;
        v3 = v7;
    continue_b8:
        v53 = *(ptr_u *)a1;
        v4 = (void *)v53->f0x8_64;
        v5 = v53->f0x4_32;
    } while ((uint64_t)v3 != (uint64_t)v4 + (v5 << 2));
    return;
}

void *sub_144e95b70(struct s_144e95b70_0 *a1, uint64_t a2)
{
    if (a2 << 8 == 0) {
        return NULL;
    }
    return (void *)(((a2 >> 20) & 0xfffffffff) + *(uint64_u *)(a1->f0x38_64 + (((uint32_t)a2 & 0xfffff) << 4) - 8));
}

void *sub_144e95ba0(uint32_t a1, void *a2, void *a3)
{
    void *v1;
    uint32_t v2;
    uint8_t v3;

    v1 = a2 + ((uint64_t)a1 << 2);
    if (v1 == a3) {
        return a3;
    }
    v2 = 0;
    do {
        v3 = *(uint8_t *)a3;
        if (v3 > 15) goto continue_b3;
        switch ((uint64_t)v3) {
        case 0:
            a3 = a3 + 4;
            break;
        case 1: case 4: case 15:
            a3 = a3 + 8;
            break;
        case 2: case 3: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 13:
            break;
        case 12:
            a3 = a3 + 4;
            v2 = v2 + 1;
            break;
        case 14:
            if (v2 == 0) {
                return a3;
            }
            v2 = v2 - 1;
            break;
        default:
            __unreachable();
        }
    continue_b3:
        a3 = a3 + 4;
    } while (a3 != v1);
    return a3;
}

uint64_t sub_144e95c00(struct s_144e95c30_0 *a1)
{
    return sub_144e95c30(a1);
}

void *sub_144e95c10(void *a1)
{
    *(uint32_u *)a1 = 0;
    *(v256_u *)(a1 + 8) = v256(0, 0, 0, 0);
    return a1;
}

uint64_t sub_144e95c30(struct s_144e95c30_0 *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1475287c0;
    if (v1 == 0) {
        return v1;
    }
    if (a1->f0x158_64 != 0) {
        return v1;
    }
    if (v1 != (uint64_t)sub_144e95c80) {
        v1 = ((fn_t)v1)();
    } else {
        v1 = sub_144e95c80(a1);
    }
    a1->f0x158_64 = v1;
    return v1;
}

uint64_t sub_144e95c80(struct s_144e95c80_0 *a1)
{
    uint16_t v1;
    struct s_140059f30_0 *v2;

    v1 = a1->f0x98_16;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = NULL;
    } else {
        v2 = (struct s_140059f30_0 *)sub_144f97130(24);
        sub_144e95ce0(v2);
        sub_140059f30(v2, a1->f0x90_64, v1, 64, a1->f0x20_64);
    }
    return (uint64_t)v2;
}

struct s_144e95ce0_0 *sub_144e95ce0(struct s_144e95ce0_0 *a1)
{
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    return a1;
}

void sub_144e95d00(void *a1, void *a2, void *a3)
{
    struct s_144e95d00_32 *v1;
    uint32_t v2, v6, v7, v9, v11, v12, v15, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34;
    uint64_t v3, v4, v5, v35, v36;
    uint8_t v8;
    void *v10, *v13, *v16, *v22;
    uint128_t v14;

    v1 = *(ptr_u *)a3;
    v2 = v1->f0x0_32;
    v3 = ((uint64_t)v2 << 32) | v1->f0x4_32;
    sub_140004b40(&g_1499a6af8);
    v4 = ((v2 >> 1) ^ v3) * 0xff51afd7ed558ccd;
    v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v8 = (uint8_t)v6 & 0x7f;
    v7 = v6 >> 7;
    for (;;) {
        v9 = *(uint32_u *)&g_1499a6ae8;
        if (__builtin_expect(!!(v9 != 0), 1)) {
            v10 = *(ptr_u *)&g_1499a6af0;
            v11 = v9 - 1;
            v12 = v11 & v7;
            for (;;) {
                v13 = v10 + (uint64_t)v12 * 272;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = v13 + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint64_u *)(v16 + (v18 << 4)) != v3) goto continue_144e95e5e;
                        v19 = v9 << 4;
                        v20 = v18 | (v12 << 4);
                        if (v20 == v19) {
                            v21 = v19;
                            v22 = a1;
                            a1 = v10 + (uint64_t)(v21 >> 4) * 272 + ((v21 & 0xf) << 4) + 24;
                            *(uint64_u *)v22 = *(uint64_u *)a1;
                            sub_144d9dab0(&g_1499a6af8); return;
                        }
                        v23 = v20;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v23 >> 4) * 272 + (v23 & 0xf)))) {
                                v21 = v23;
                                v22 = a1;
                                a1 = v10 + (uint64_t)(v21 >> 4) * 272 + ((v21 & 0xf) << 4) + 24;
                                *(uint64_u *)v22 = *(uint64_u *)a1;
                                sub_144d9dab0(&g_1499a6af8); return;
                            }
                            v24 = v23 + 1;
                            v23 = v24;
                        } while (v19 != v23);
                        v21 = v19;
                        v22 = a1;
                        a1 = v10 + (uint64_t)(v21 >> 4) * 272 + ((v21 & 0xf) << 4) + 24;
                        *(uint64_u *)v22 = *(uint64_u *)a1;
                        sub_144d9dab0(&g_1499a6af8); return;
                    continue_144e95e5e:
                        v25 = (v17 - 1) & v17;
                        v17 = v25;
                    } while (v17 != 0);
                }
                v26 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
                if (v26 != 0) break;
                v12 = (v12 + 1) & v11;
            }
            v27 = *(uint32_u *)&g_1499a6aec;
            if (v27 == v9 * 1392 / 100) {
                v28 = v27;
                goto continue_b24;
            }
            v29 = ctz32(v26);
            v30 = v9 << 4;
            v31 = (v12 << 4) | v29;
            *(uint8_t *)(v13 + v29) = v8;
            *(uint32_u *)&g_1499a6aec = v27 + 1;
            if (__builtin_expect(!!(v31 == v30), 1)) {
                v32 = v30;
            } else {
                v33 = v31;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v33 >> 4) * 272 + (v33 & 0xf)))) {
                        v32 = v33;
                        goto L_b20;
                    }
                    v34 = v33 + 1;
                    v33 = v34;
                } while (v30 != v33);
                v32 = v30;
            }
        L_b20:
            v35 = ((v32 & 0xf) << 4) + ((uint64_t)v10 + (uint64_t)(v32 >> 4) * 272);
            *(uint64_u *)(v35 + 16) = v3;
            v36 = sub_144f97130(16);
            if (v36 != 0) {
                *(uint128_u *)v36 = 0;
            }
            v22 = (void *)(v35 + 24);
            *(uint64_u *)a1 = v36;
            sub_140c0f450(a1, a2, a3, 0);
            break;
        }
        v28 = 0;
    continue_b24:
        sub_14005a2c0(v28 << 1);
    }
    *(uint64_u *)v22 = *(uint64_u *)a1;
    sub_144d9dab0(&g_1499a6af8); return;
}

void *sub_144e95f70(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v5, v9;
    uint64_t v4, v8;
    uint8_t v6, v10;
    void *v7;

    if (a3 == 0) {
        return NULL;
    }
    if (a1 == 0) {
        return NULL;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = ((v3 >> 16) ^ v3) & v1;
    v5 = *(uint32_u *)(a2 + (v4 << 4));
    v6 = v5 != 0;
    if (__builtin_expect(!!(v5 != 0 && v5 != a3), 1)) {
        v7 = a2 + 16;
        do {
            v4 = (uint32_t)(((v4 << 4) + (uint64_t)v7 - (uint64_t)a2) >> 4) & v1;
            v8 = v4 << 4;
            v9 = *(uint32_u *)(a2 + v8);
            v10 = v9 != 0;
        } while ((v10 & (v9 != a3)) != 0);
        v6 = v10;
    }
    if (v6 == 0) {
        return NULL;
    }
    return *(ptr_u *)(a2 + (v4 << 4) + 8);
}

void sub_144e96010(void *a1, uint8_t a2, struct s_144e96010_2 *a3, uint64_t a4)
{
    uint64_t v1, v3, v5, v6, v9, v11, v12, v14, v15, v16, v18, v19;
    int32_t v2, v8;
    int64_t v4, v7, v10;
    void *v13;
    uint16_t v17;

    v1 = sub_145223f50(a2);
    if (__builtin_expect(!!(a2 > 81), 0)) {
        if (__builtin_expect(!!(a2 > 85), 1)) {
            if (a2 > 112) {
                if (a2 == 113) {
                    while ((uint64_t)a3 < a4) {
                        a3->f0x8_64 = sub_144e95b70(*(uint64_u *)a1, a3->f0x8_64);
                        a3->f0x12_16 = a3->f0x10_16;
                        a3 = (void *)a3 + v1;
                    }
                } else if (a2 == 115) {
                    while ((uint64_t)a3 < a4) {
                        a3->f0x8_64 = sub_144e95b70(*(uint64_u *)a1, a3->f0x8_64);
                        a3 = (void *)a3 + v1;
                    }
                } else if (a2 == 117) {
                    while ((uint64_t)a3 < a4) {
                        a3->f0x8_64 = sub_144e95b70(*(uint64_u *)a1, a3->f0x8_64);
                        a3 = (void *)a3 + v1;
                    }
                }
            } else {
                v2 = (uint32_t)a2 - 86;
                if (v2 > 8) {
                    return;
                }
                switch ((uint64_t)v2) {
                case 0:
                    while ((uint64_t)a3 < a4) {
                        a3->f0x0_64 = sub_144e95b70(*(uint64_u *)a1, a3->f0x0_64);
                        a3->f0xc_32 = a3->f0x8_32;
                        a3 = (void *)a3 + v1;
                    }
                    break;
                case 1: case 3: case 4: case 5: case 7:
                    break;
                case 2:
                    while ((uint64_t)a3 < a4) {
                        a3->f0x0_64 = sub_144e95b70(*(uint64_u *)a1, a3->f0x0_64);
                        a3 = (void *)a3 + v1;
                    }
                    break;
                case 6:
                    while ((uint64_t)a3 < a4) {
                        a3->f0x8_64 = sub_144e95b70(*(uint64_u *)a1, a3->f0x8_64);
                        a3->f0x0_32 = a3->f0x4_32;
                        a3 = (void *)a3 + v1;
                    }
                    break;
                case 8:
                    v3 = 0xfffffffffffffff8 - (uint64_t)a3;
                    while ((uint64_t)a3 < a4) {
                        v4 = a3->f0x8_64;
                        v5 = sub_144e95b70(*(uint64_u *)a1, (v4 >> 63) & v4);
                        a3->f0x8_64 = v5 == 0 ? 1 : v3 + v5;
                        a3->f0x0_32 = a3->f0x4_32;
                        a3 = (void *)a3 + v1;
                        v3 = v3 - v1;
                    }
                    break;
                default:
                    __unreachable();
                }
            }
        } else {
            if (__builtin_expect(!!(a2 != 82), 1)) {
                return;
            }
            while ((uint64_t)a3 < a4) {
                a3->f0x0_64 = sub_144e95b70(*(uint64_u *)a1, a3->f0x0_64);
                a3->f0xa_16 = a3->f0x8_16;
                a3 = (void *)a3 + v1;
            }
        }
    } else if (a2 == 7) {
        while ((uint64_t)a3 < a4) {
            a3->f0x0_64 = sub_144e95b70(*(uint64_u *)a1, a3->f0x0_64);
            a3 = (void *)a3 + v1;
        }
    } else if (a2 == 10) {
        v6 = -(uint64_t)a3;
        while ((uint64_t)a3 < a4) {
            v7 = a3->f0x0_64;
            a3->f0x0_64 = sub_144e95b70(*(uint64_u *)a1, (v7 >> 63) & v7) + v6;
            a3 = (void *)a3 + v1;
            v6 = v6 - v1;
        }
    } else {
        v8 = (uint32_t)a2 - 66;
        if (v8 > 7) {
            return;
        }
        switch ((uint64_t)v8) {
        case 0:
            v9 = -(uint64_t)a3;
            while ((uint64_t)a3 < a4) {
                v10 = a3->f0x0_64;
                v11 = sub_144e95b70(*(uint64_u *)a1, v10);
                a3->f0x0_64 = v10 > -1 ? v11 : v9 + v11;
                a3 = (void *)a3 + v1;
                v9 = v9 - v1;
            }
            break;
        case 1: case 3: case 4: case 6:
            break;
        case 2:
            if ((uint64_t)a3 >= a4) {
                return;
            }
            do {
                if ((int8_t)a3->f0xf_8 < 0) goto continue_b10;
                v12 = a3->f0x0_64;
                if ((v12 & 0xffffffffffffff) == 0) {
                    a3->f0x8_32 = 0;
                    a3->f0x0_64 = 0;
                } else {
                    v13 = (void *)sub_144e95b70(*(uint64_u *)a1, v12);
                    v14 = strlen(v13);
                    a3->f0x0_64 = (uint64_t)v13;
                    a3->f0x8_16 = v14;
                    a3->f0xa_16 = (uint32_t)v14 + 1;
                }
            continue_b10:
                a3 = (void *)a3 + v1;
            } while ((uint64_t)a3 < a4);
            break;
        case 5:
            while ((uint64_t)a3 < a4) {
                a3->f0x0_64 = sub_14407cf50(*(uint64_u *)a1, a3->f0x0_64);
                a3 = (void *)a3 + v1;
            }
            break;
        case 7:
            if ((uint64_t)a3 >= a4) {
                return;
            }
            v15 = *(uint64_u *)wcslen;
            do {
                if ((int8_t)a3->f0xf_8 < 0) goto continue_b64;
                v16 = a3->f0x0_64;
                if ((v16 & 0xffffffffffffff) == 0) {
                    v17 = 0;
                    v18 = 0;
                    v19 = 0;
                } else {
                    v19 = sub_14407cf50(*(uint64_u *)a1, v16);
                    v18 = ((fn_t)v15)(v19, v16);
                    v17 = (uint32_t)v18 + 1;
                }
                a3->f0xa_16 = v17;
                a3->f0x8_16 = v18;
                a3->f0x0_64 = v19;
            continue_b64:
                a3 = (void *)a3 + v1;
            } while ((uint64_t)a3 < a4);
            break;
        default:
            __unreachable();
        }
    }
    return;
}

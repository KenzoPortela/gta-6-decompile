#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140037de0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcd70.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_140c13960.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a2030.h"
#include "americas/src/sub_story/game/stats/stats_141d73950.h"
#include "americas/src/sub_story/game/renderer/renderer_142079050.h"
#include "americas/src/sub_story/game/physics/physics_142079110.h"
#include "americas/src/sub_story/game/audio/audio_143b57190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144f240a0.h"
#include "americas/src/sub_story/game/audio/audio_144f24130.h"

void sub_140093d90(struct s_140093d90_0 *a1)
{
    uint128_t v1, v2;
    uint64_t v3, v7, v13, v18, v19;
    struct s_140093d90_32 *v4;
    void *v5, *v10, *v16;
    uint32_t v6, v9, v12, v14, v15, v17;
    struct s_142079110_1 *v8;
    struct s_140093d90_33 *v11;
    uint64_t local_50;
    uint128_t local_48;

    v1 = a1->f0x0_64;
    local_50 = 0;
    v2 = v_shl32x4(v1, 5);
    local_48 = insert128(v_sitof32x4(v2) ^ u128(0x8000000080000000, 0x8000000080000000), (uint64_t)v_sitof32x4(v_add32x4(v2, u128(0x2000000020, 0x2000000020))), 64, 64);
    v3 = sub_144f24130(&local_48, &local_50);
    v4 = (struct s_140093d90_32 *)local_50;
    a1->f0x2c_32 = 0;
    if (__builtin_expect(!!(a1->f0x28_32 < (uint32_t)v3), 0)) {
        v5 = (void *)sub_144d9c140(8, (uint64_t)(uint32_t)v3 << 3);
        v6 = a1->f0x2c_32;
        if (v6 != 0) {
            memcpy(v5, a1->f0x30_64, (uint64_t)v6 << 3);
        }
        v7 = a1->f0x30_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x30_64 = (uint64_t)v5;
        a1->f0x28_32 = v3;
    }
    if (v4 == NULL) {
        sub_140093f70(&local_50);
        return;
    }
    do {
        v8 = (struct s_142079110_1 *)v4->f0x0_64;
        if (v8 == NULL) goto continue_b10;
        v10 = (void *)a1->f0x30_64;
        v9 = a1->f0x2c_32;
        a1->f0x2c_32 = v9 + 1;
        *(ptr_u *)(v10 + ((uint64_t)v9 << 3)) = v8;
        v11 = *(ptr_u *)&g_149e576c8;
        v12 = ((uint64_t)v8 - v11->f0x0_64) / v11->f0x8_32;
        if (sub_144f240a0(a1->f0x1c_32, a1->f0x20_64, v12) != 0) goto continue_b10;
        if ((uint8_t)sub_140093fd0(v12) != 0) goto continue_b10;
        v13 = sub_1400940b0(v8);
        if (v13 == 0) goto continue_b10;
        v14 = a1->f0x1c_32;
        if (v14 == a1->f0x18_32) {
            v15 = (v14 < 2 ? 1 : v14 >> 1) + v14;
            v16 = (void *)sub_144d9c140(8, (uint64_t)v15 << 3);
            v17 = a1->f0x1c_32;
            if (v17 != 0) {
                memcpy(v16, a1->f0x20_64, (uint64_t)v17 << 3);
            }
            v18 = a1->f0x20_64;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            a1->f0x20_64 = (uint64_t)v16;
            a1->f0x18_32 = v15;
            v19 = a1->f0x1c_32;
        } else {
            v19 = v14;
            v16 = (void *)a1->f0x20_64;
        }
        a1->f0x1c_32 = v19 + 1;
        *(uint64_u *)(v16 + ((uint64_t)(uint32_t)v19 << 3)) = v13;
    continue_b10:
        v4 = (struct s_140093d90_32 *)v4->f0x8_64;
    } while (v4 != NULL);
    sub_140093f70(&local_50);
    return;
}

void sub_140093f70(void *a1)
{
    struct s_140093f70_32 *v1, *v2, *v3, *v4;
    void *v5, *v6;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = (struct s_140093f70_32 *)v1->f0x8_64;
        v3 = *(ptr_u *)a1;
        if (__builtin_expect(!!(v3 != v1), 0)) {
            while (v3 != NULL) {
                v4 = (struct s_140093f70_32 *)v3->f0x8_64;
                if (v4 == v1) {
                    v5 = (void *)v3 + 8;
                    *(ptr_u *)v5 = v2;
                    break;
                }
                v3 = v4;
            }
        } else {
            v6 = a1;
            *(ptr_u *)v6 = v2;
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
        v1 = v2;
    } while (v1 != NULL);
    return;
}

int32_t sub_140093fd0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v9, v12, v14, v15, v16;
    uint128_t v7, v11;
    uint64_t v10, v13;

    sub_140004b40(&g_149283b70);
    v1 = *(uint32_u *)&g_149287da0;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_149283b70);
        return v2;
    }
    v3 = v1 - 1;
    v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v3;
        v10 = (uint64_t)v9 * 720;
        v11 = *(uint128_t *)(g_149287db0 + v10);
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + (uint64_t)&g_149287dc0;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + (uint64_t)v15 * 44) == a1) {
                    v2 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)((v15 | (v9 << 4)) != -1);
                    sub_144d9dab0(&g_149283b70);
                    return v2;
                }
                v16 = (v14 - 1) & v14;
                v14 = v16;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    v2 = 0;
    sub_144d9dab0(&g_149283b70);
    return v2;
}

uint64_t sub_1400940b0(struct s_142079110_1 *a1)
{
    uint64_t v1, v21, v22, v23, v24, v27, v33, v35, v37, v40;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v19, v26, v30, v31, v32, v34, v36, v39;
    void *v7, *v11, *v14, *v28;
    uint128_t v8, v12;
    struct s_1413a2030_0 *v18;
    struct s_1400940b0_32 *v20;
    bool v25, v38;
    struct s_1400940b0_33 *v29;
    uint32_t local_34;
    uint8_t local_30[17];

    sub_140004b40(&g_14928d860);
    v1 = sub_142079050(a1);
    v2 = *(uint32_u *)&g_14928d840;
    local_34 = v1;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = (((uint32_t)v1 >> 16) ^ (uint32_t)v1) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = *(ptr_u *)&g_14928d848;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & v3;
            v11 = v7 + (uint64_t)v10 * 272;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v14 + (v16 << 4)) != (uint32_t)v1) goto continue_14009415c;
                    v17 = (v10 << 4) | v16;
                    if (v17 == -1) goto break_b11;
                    v18 = *(ptr_u *)(v7 + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 24);
                    sub_1400bcd70(v18);
                    sub_144d9dab0(&g_14928d860);
                    return (uint64_t)v18;
                continue_14009415c:
                    v19 = (v15 - 1) & v15;
                    v15 = v19;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b11:
    v20 = *(ptr_u *)&g_14928d880;
    if (v20->f0xc_32 == v20->f0x10_32) {
        v18 = NULL;
        sub_144d9dab0(&g_14928d860);
        return (uint64_t)v18;
    }
    v21 = v20->f0x20_64;
    for (;;) {
        if ((uint32_t)v21 == 0x1fffe) break;
        v22 = (uint64_t)(uint32_t)v21 << 2;
        v23 = (*(uint32_u *)(v20->f0x28_64 + v22) & 0x1ffff) | (v21 & 0xffffffff00000000);
        v24 = atomic_cas64((uint64_t)&v20->f0x20_64, v21, v23);
        v25 = v21 == v24;
        if (v21 == v24) {
            v26 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
            v27 = v20->f0x28_64 + v22;
            v28 = (void *)v20->f0x0_64;
            *(uint32_u *)v27 = *(uint32_u *)v27 | v20->f0x30_32;
            if (v28 == NULL) break;
            v18 = v28 + v20->f0x8_32 * (uint32_t)v21;
            if (v20->f0x18_64 != 0) {
                sub_14004c030(v20, v18);
            }
            sub_143b57500(v18, a1);
            if (*(uint64_u *)((void *)v18 + 16) == 0 || (*(uint32_u *)((void *)v18 + 68) == 0 && *(uint64_u *)((void *)v18 + 80) == 0)) {
                sub_1413a2030(v18);
                v29 = *(ptr_u *)&g_14928d880;
                v30 = ((uint64_t)v18 - v29->f0x0_64) / v29->f0x8_32;
                v31 = (*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
                v32 = v31 < 0xfffe0000 ? v31 + 0x20000 : (v30 & 0x1ffff) | 0x20000;
                v33 = v29->f0x20_64;
                v34 = atomic_add32((uint64_t)&v29->f0x10_32, 0xffffffff);
                v35 = v32 & 0x1ffff;
                v36 = v32 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v29->f0x28_64 + (v35 << 2)) = ((uint32_t)v33 & 0x1ffff) | v36;
                    v37 = atomic_cas64((uint64_t)&v29->f0x20_64, v33, (v33 & 0xffffffff00000000) + v35 + 0x100000000);
                    v38 = v33 == v37;
                    if (v33 != v37) {
                        v33 = v38 ? v33 : v37;
                    } else {
                        break;
                    }
                }
                if (v29->f0x18_64 == 0) {
                    v18 = NULL;
                    sub_144d9dab0(&g_14928d860);
                    return (uint64_t)v18;
                }
                sub_140189080(v29, v18);
                v18 = NULL;
                sub_144d9dab0(&g_14928d860);
                return (uint64_t)v18;
            }
            sub_141d73950(local_30, &local_34);
            if (*(uint8_t *)&local_30[16] != 1) {
                sub_1400bcd70(v18);
                sub_144d9dab0(&g_14928d860);
                return (uint64_t)v18;
            }
            v39 = *(uint32_u *)&local_30[12];
            v40 = ((v39 & 0xf) << 4) + ((uint64_t)(v39 >> 4) * 272 + *(uint64_u *)local_30);
            *(uint32_u *)(v40 + 16) = local_34;
            *(ptr_u *)(v40 + 24) = v18;
            sub_1400bcd70(v18);
            sub_144d9dab0(&g_14928d860);
            return (uint64_t)v18;
        }
        v21 = v25 ? v21 : v24;
    }
    __trap("bp");
}

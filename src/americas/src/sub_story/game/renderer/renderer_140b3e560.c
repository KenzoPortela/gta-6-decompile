#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b3e560.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140204900.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/network/network_1406c9a00.h"
#include "americas/src/sub_story/game/renderer/renderer_141d5a0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f902c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6000.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ef750.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/weapons/weapons_1458beab0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c26ed0.h"

void sub_140b3e560(void)
{
    sub_140b3e580();
    sub_140b3e590();
    sub_140b3e6a0();
    sub_140b3e7d0(); return;
}

void sub_140b3e580(void)
{
    ((void (*)(FD_ANYARGS))sub_140b3e5b0)(__noarg); return;
}

void sub_140b3e590(void)
{
    struct s_140b3e5f0_0 *v1;

    v1 = *(ptr_u *)&g_14875b5a0;
    if (v1 != NULL) {
        sub_140b3e5f0(v1); return;
    }
    return;
}

void sub_140b3e5b0(void)
{
    struct s_140b3e5b0_32 *v1;
    uint128_t v2;
    uint128_t local_18;

    v1 = *(ptr_u *)&g_1492d7930;
    if (__builtin_expect(!!(v1->f0x980_64 != 0), 0)) {
        v2 = v_sitof32x4((uint128_t)v1->f0x990_64);
        local_18 = v_shuffle32x4(v2, v2, 0, 1, 4, 4);
        sub_1425efb60(v1, &local_18);
    }
    return;
}

void sub_140b3e5f0(struct s_140b3e5f0_0 *a1)
{
    uint64_t rax;
    uint8_t v1;
    bool v2;
    int32_t v3, v4, v8, v10;
    void *v5, *v9;
    uint64_t v6, v7;

    v1 = atomic_cas8((uint64_t)a1, 1, 0);
    v2 = v1 == 1;
    if (__builtin_expect(!!((uint8_t)(v2 ? (rax & 0xffffffffffffff00) | 1 : (rax & 0xffffffffffffff00) | v1) != 0), 0)) {
        a1->f0x58_64 = 0;
        v3 = a1->f0x568_32;
        if (v3 < 1) {
            v4 = v3;
        } else {
            v5 = (void *)a1 + 96;
            v6 = 0;
            v4 = v3;
            do {
                v7 = v6 + a1->f0x564_32;
                v8 = v7 + 1;
                v9 = v5 + (int64_t)(int32_t)(v8 - ((v8 > -1 ? (uint32_t)v8 : (uint32_t)(v7 + 8)) & 0xfffffff8)) * 160;
                if (*(uint32_u *)(v9 + 24) - 4 > 2) {
                    sub_1458beab0(v9, 8);
                    v4 = a1->f0x568_32;
                }
                v10 = (uint32_t)v6 + 1;
                v6 = (uint32_t)v10;
            } while (v10 < v4);
        }
    } else {
        v4 = a1->f0x568_32;
    }
    if (__builtin_expect(!!(a1->f0x58_64 != 0 || v4 != 0), 1)) {
        return;
    }
    sub_140b3e9e0(); return;
}

void sub_140b3e6a0(void)
{
    uint32_t v1, v4, v7;
    struct s_140b3e6a0_32 *v2;
    uint64_t v3, v6, v8;
    int32_t v5;

    v1 = *(uint32_u *)&g_14766ad04;
    if (v1 != 0) {
        v2 = (struct s_140b3e6a0_32 *)&g_14766ad08;
        v3 = 0;
        v4 = v1;
        do {
            if (v2->f0x78_32 == 4) {
                v5 = v2->f0x7c_32;
                v2->f0x7c_32 = (v5 < 2 ? 1 : v5) - 1;
            }
            if (v2->f0x78_32 != 4 || v2->f0x7c_32 != 0) goto continue_b9;
            if (v2->f0x78_32 == 4) {
                v2->f0x78_32 = 2;
            }
            v2->f0x0_64 = (uint64_t)sub_142608050;
            v2->f0x8_32 = 0;
            v2->f0xc_16 = 1280;
            v2->f0xb_8 = 2;
            sub_1450f6bb0(v2);
            v4 = *(uint32_u *)&g_14766ad04;
        continue_b9:
            v3 = v3 + 1;
            v2 = (void *)v2 + 128;
        } while (v3 < v4);
    }
    if ((uint8_t)sub_142608040() != 0) {
        v6 = *(uint64_u *)&g_1476697f0;
        if (v6 != 0) {
            ((fn_t)v6)(0x1476697a0, 0);
        }
        *(uint32_u *)&g_14766acf0 = 0;
        sub_145c26ed0(); return;
    }
    v7 = *(uint32_u *)&g_14766acf0;
    if (__builtin_expect(!!(v7 == 3), 0)) {
        v8 = *(uint64_u *)&g_1476697f0;
        if (v8 != 0) {
            ((fn_t)v8)(0x1476697a0, 1);
        }
        sub_145c26ed0();
    } else {
        if (v7 == 1) {
            if ((uint8_t)sub_1406c9a00() != 0) {
                return;
            }
            *(uint32_u *)&g_14766acf0 = 0;
            return;
        }
        if (v7 != 0) {
            return;
        }
        if ((uint8_t)sub_1406c9a00() == 0) {
            return;
        }
    }
    *(uint32_u *)&g_14766acf0 = 1;
    return;
}

void sub_140b3e7d0(void)
{
    struct s_141d5a0f0_0 *v1;
    uint32_t v2, v6, v8, v12, v13, v15, v17, v18, v20, v21, v24, v26, v27, v29;
    void *v3, *v10, *v16, *v22, *v25;
    uint64_t v4, v5, v9, v11;
    struct s_140b3e7d0_33 *v7;
    int32_t v14;
    uint128_t v19, v23;
    struct s_142607d80_0 *v28;
    uint8_t local_38[24];

    v1 = *(ptr_u *)&g_147666a48;
    if (v1 == NULL) {
        return;
    }
    sub_141d5a0f0(v1);
    sub_141f902c0(v1);
    if (*(uint32_u *)(*(uint64_u *)&g_147666a48 + 128) != 0) {
        return;
    }
    v2 = *(uint32_u *)&g_147666a3c;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_147666a40;
        v4 = ((uint64_t)v2 << 7) + ((uint64_t)v2 << 3);
        v5 = 0;
        do {
            v6 = *(uint32_u *)(v3 + v5 + 128);
            if ((~v6 & 0x3fffff) != 0) {
                sub_1425efaf0(*(uint64_u *)*(uint64_u *)&g_147666a48, v6);
            }
            v5 = v5 + 136;
        } while (v4 != v5);
        v7 = *(ptr_u *)&g_147666a40;
        v8 = *(uint32_u *)&g_147666a3c;
        if (v8 != 0) {
            v9 = ((uint64_t)v8 << 7) + ((uint64_t)v8 << 3) + (uint64_t)v7;
            v10 = (void *)v7 + 15;
            do {
                sub_1425c6000(v7);
                v11 = v7->f0x60_64;
                if (v11 != 0) {
                    ((fn_t)v11)((uint64_t)v10 & 0xfffffffffffffff0);
                }
                v7 = (void *)v7 + 136;
                v10 = v10 + 136;
            } while ((uint64_t)v7 != v9);
            v7 = *(ptr_u *)&g_147666a40;
        }
        *(uint32_u *)&g_147666a3c = 0;
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
        *(uint64_u *)&g_147666a40 = 0;
        *(uint32_u *)&g_147666a38 = 0;
    }
    v12 = *(uint32_u *)&g_147666a20;
    if (v12 == 0) {
        return;
    }
    *(uint32_u *)&g_147666a20 = v12 - 1;
    v13 = *(uint32_u *)&g_147666a1c;
    v14 = v13 != 31 ? v13 + 1 : 0;
    v15 = *(uint32_u *)&g_147666a28;
    *(uint32_u *)&g_147666a1c = v14;
    if (v15 == 0) {
        return;
    }
    v17 = v15 - 1;
    v16 = *(ptr_u *)&g_147666a30;
    v18 = *(uint32_u *)(g_147666998 + ((int64_t)v14 << 2));
    v19 = (uint8_t)v18 & 0x7f;
    v20 = v18 >> 7;
    for (;;) {
        v21 = v20 & v17;
        v22 = v16 + (uint64_t)v21 * 2320;
        v23 = *(uint128_t *)v22;
        v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v24 != 0) {
            v25 = v22 + 16;
            v26 = (uint16_t)v24;
            do {
                v27 = ctz32(v26);
                if (*(uint32_u *)(v25 + v27 * 144) != v18) goto continue_140b3e97f;
                if ((v27 | (v21 << 4)) == -1) {
                    return;
                }
                v28 = *(ptr_u *)&g_147666a48;
                *(uint128_u *)&local_38[8] = 0;
                *(uint32_u *)local_38 = 1;
                *(uint32_u *)&local_38[4] = v18;
                sub_142607d80(v28, local_38);
                return;
            continue_140b3e97f:
                v29 = (v26 - 1) & v26;
                v26 = v29;
            } while (v26 != 0);
        }
        if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
        v20 = v21 + 1;
    }
    return;
}

void sub_140b3e9e0(void)
{
    uint32_t v1, v3, v4, v5, v8, v10, v13;
    void *v2, *v7, *v12, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28,
        *v29, *v30, *v31;
    uint64_t v6, v11, v14, v15;
    bool v9;

    v1 = *(uint32_u *)&g_147669030;
    v2 = *(ptr_u *)&g_147669038;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 208 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v4 >> 4) * 208 + (v4 & 0xf) * 12;
    if (__builtin_expect(!!(v6 != (uint64_t)(v1 & 0xfffffff) * 208), 1)) {
        v7 = v2 + (v6 + 16);
        for (;;) {
            sub_142608090(*(uint32_u *)v7);
            if (__builtin_expect(!!(v4 != v3), 0)) {
                v8 = v4 + 1;
                for (;;) {
                    v9 = v8 == v3;
                    if (v8 >= v3) {
                        if (v9) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v8 >> 4) * 208 + (v8 & 0xf)))) goto L_b11;
                    v8 = v8 + 1;
                }
                v8 = v3;
            } else {
                v8 = v3;
            }
        L_b11:
            v10 = *(uint32_u *)&g_147669030;
            v11 = (uint64_t)(v8 >> 4) * 208 + (uint64_t)v2 + (uint64_t)(v8 & 0xf) * 12;
            v7 = (void *)(v11 + 16);
            v12 = *(ptr_u *)&g_147669038;
            if (v11 == (uint64_t)(v10 & 0xfffffff) * 208 + (uint64_t)v12) {
                v13 = v10;
                v2 = v12;
                break;
            }
            v4 = v8;
        }
    } else {
        v13 = v1;
    }
    if (v13 == 0) {
        *(uint32_u *)&g_147669034 = 0;
        return;
    }
    v14 = (uint64_t)v13 * 208;
    v15 = 0;
    for (;;) {
        v16 = v2 + v15;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = v16 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v16 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v16 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = v16 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = v16 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = v16 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = v16 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = v16 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = v16 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = v16 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = v16 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = v16 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = v16 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = v16 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = v16 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v15 = v15 + 208;
        if (v14 == v15) break;
    }
    *(uint32_u *)&g_147669034 = 0;
    return;
}

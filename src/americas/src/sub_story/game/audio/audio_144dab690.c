#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144dab690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007b30.h"
#include "americas/src/sub_story/game/system/system_140018760.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"
#include "americas/src/sub_story/game/system/system_1400e9cb0.h"
#include "americas/src/sub_story/game/system/system_1400e9dd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401b2b00.h"
#include "americas/src/sub_story/game/task/ai_143bdd340.h"
#include "americas/src/sub_story/game/network/network_143e42300.h"
#include "americas/src/sub_story/game/system/system_144de7ce0.h"
#include "americas/src/sub_story/game/system/system_144de7da0.h"
#include "americas/src/sub_story/game/system/system_144de7e10.h"
#include "americas/src/sub_story/game/system/system_144dee940.h"

void sub_144dab690(struct s_144dab690_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0xc_8;
    if (__builtin_expect(!!(v1 == 2), 0)) {
        sub_144dab6b0(a1); return;
    }
    if (v1 == 1) {
        sub_144dab760(a1); return;
    }
    if (v1 == 0) {
        sub_144dabf60(a1); return;
    }
    return;
}

void sub_144dab6b0(struct s_144dab6b0_0 *a1)
{
    uint8_t v1, v3, v4;
    uint64_t v2;

    v1 = a1->f0xd_8;
    v2 = sub_144dab720(a1);
    a1->f0xd_8 = (a1->f0xd_8 & 0xf1) | (uint8_t)(v2 << 1);
    if (__builtin_expect(!!((uint8_t)v2 == 4), 0)) {
        sub_144daba20(a1); return;
    }
    v3 = (a1->f0xe_8 >> 1) & 7;
    v4 = (uint8_t)v2 >= v3 ? (uint32_t)v3 : (uint32_t)(uint8_t)v2;
    if (__builtin_expect(!!(v4 != ((v1 >> 4) & 7)), 0)) {
        sub_144dac230(a1, v4); return;
    }
    return;
}

int8_t sub_144dab720(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1 & 0xffffffffffff;
    if (__builtin_expect(!!(v1 >> 32 != 0), 0)) {
        return 3;
    }
    if (__builtin_expect(!!(v1 > 0xffffff), 0)) {
        return 2;
    }
    if (__builtin_expect(!!(v1 > 0xffff), 0)) {
        return 1;
    }
    if (v1 == 0) {
        return 4;
    }
    return 0;
}

void sub_144dab760(struct s_144dab760_0 *a1)
{
    uint32_t v1, v2, v5, v11, v12, v14, v18, v23, v25, v27, v28, v31, v33;
    void *v3, *v4, *v13, *v20, *v24, *v30;
    uint64_t v6, v7, v15, v19, v22, v26, v34, v35;
    uint8_t v8, v9, v10, v16, v21, v29, v32, v36;
    bool v17;
    uint8_t local_b8[102];

    v1 = a1->f0x8_32;
    *(uint8_t *)&local_b8[101] = 0;
    v2 = v1 & 0x3ffff;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1498cc2d8;
        v4 = v3 + v2 * 48;
        v5 = (((uint32_t)*(uint8_t *)(v4 - 12) & 3) << 16) | *(uint16_u *)(v4 - 16);
        if (v5 == 0) {
            v6 = v2;
            v7 = v2;
            v8 = 0;
            v9 = 0;
        } else {
            v10 = 0;
            v11 = v5;
            v12 = v2;
            do {
                v6 = v11;
                v9 = v10 + 1;
                *(uint32_u *)(local_b8 + ((uint64_t)v10 << 2) + 44) = v12;
                v13 = v3 + v6 * 48;
                v14 = (((uint32_t)*(uint8_t *)(v13 - 12) & 3) << 16) | *(uint16_u *)(v13 - 16);
                v10 = v9;
                v11 = v14;
                v12 = v6;
            } while (v11 != 0);
            v7 = v6;
            v8 = *(uint8_t *)&local_b8[101];
        }
        v15 = (uint64_t)v3 + v6 * 48 - 10;
        v16 = 1;
        for (;;) {
            v17 = (uint8_t)sub_144dab980(v15) == 0;
            v18 = v17 ? 0 : (uint32_t)v16;
            if (v17) break;
            v19 = (uint32_t)(v7 - 1);
            v20 = v3 + v19 * 48;
            if (v8 != *(uint8_t *)(v20 + 37)) {
                v21 = v8 + 1;
                v22 = v21;
                v8 = v21;
                v15 = v19 * 48 + (uint64_t)v3 + (v22 << 1) + 38;
            } else {
                *(uint8_t *)&local_b8[101] = 0;
                v23 = ((*(uint32_u *)(v20 + 36) & 0xc) << 14) | *(uint16_u *)(v20 + 34);
                if (v23 != 0) {
                    v24 = v3 + (uint64_t)v23 * 48;
                    v25 = (((uint32_t)*(uint8_t *)(v24 - 12) & 3) << 16) | *(uint16_u *)(v24 - 16);
                    if (v25 == 0) {
                        v26 = v23;
                        v7 = v23;
                        v8 = 0;
                    } else {
                        v27 = v25;
                        v28 = v23;
                        do {
                            v26 = v27;
                            v29 = v9 + 1;
                            *(uint32_u *)(local_b8 + ((uint64_t)v9 << 2) + 44) = v28;
                            v30 = v3 + v26 * 48;
                            v31 = (((uint32_t)*(uint8_t *)(v30 - 12) & 3) << 16) | *(uint16_u *)(v30 - 16);
                            v9 = v29;
                            v27 = v31;
                            v28 = v26;
                        } while (v27 != 0);
                        v7 = v26;
                        v8 = *(uint8_t *)&local_b8[101];
                        v9 = v29;
                    }
                    v15 = (uint64_t)v3 + v26 * 48 - 10;
                    if ((uint32_t)v7 == 0) goto L_b18;
                    v16 = v18;
                    continue;
                }
                if (v9 == 0) {
                    v7 = 0;
                    v8 = 0;
                    v15 = (uint64_t)&g_1498cc220;
                    v9 = 0;
                } else {
                    v32 = v9 - 1;
                    v33 = *(uint32_u *)(local_b8 + ((uint64_t)v32 << 2) + 44);
                    v34 = v33 - 1;
                    v35 = 0;
                    v7 = v33;
                    v8 = 0;
                    v9 = v32;
                    v15 = v34 * 48 + (uint64_t)v3 + (v35 << 1) + 38;
                }
            }
            if ((uint32_t)v7 != 0) {
                v16 = v18;
                continue;
            }
        L_b18:
            if (v8 != 0) {
                v16 = v18;
                continue;
            }
            v36 = (uint8_t)v18 & 1;
            a1->f0xd_8 = (a1->f0xd_8 & 0xfe) | v36;
            if (v36 == 0) {
                sub_144dab6b0(a1); return;
            }
            a1->f0xc_8 = 2;
            sub_144dab6b0(a1); return;
        }
        a1->f0xd_8 = a1->f0xd_8 & 0xfe;
        sub_144dab6b0(a1); return;
    }
    a1->f0xd_8 = a1->f0xd_8 | 1;
    a1->f0xc_8 = 2;
    sub_144dab6b0(a1); return;
}

int32_t sub_144dab980(void *a1)
{
    struct s_144dab980_32 *v1;

    v1 = (struct s_144dab980_32 *)sub_144dee940(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144dab9b0(v1->f0x4_32);
}

int32_t sub_144dab9b0(uint32_t a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint8_t v4;

    if (a1 < 0x20000000 || (a1 & 0x7fffff) == 0 || (a1 & 0x1c000000) == 0x10000000) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)&g_149c3e108 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(g_1498d4b40 + ((uint64_t)((a1 >> 15) & 0xff) << 3)) + ((uint64_t)(a1 & 0x7fff) << 3) + 6) << 4);
        v3 = *(uint32_u *)(v2 + 12);
        v4 = *(uint8_t *)(v2 + 14);
        v1 = (uint8_t)(v4 < (uint8_t)v3 ? (uint32_t)v4 : v3) != 0;
    }
    return v1;
}

void sub_144daba20(struct s_144daba20_0 *a1)
{
    uint32_t v1, v2, v5, v11, v12, v14, v21, v23, v25, v26, v29, v31, v35, v39;
    void *v3, *v4, *v13, *v16, *v18, *v22, *v28, *v33;
    uint64_t v6, v7, v15, v17, v20, v24, v32, v36, v38, v40;
    uint8_t v8, v9, v10, v19, v27, v30, v37;
    struct s_144daba20_32 *v34;
    bool v41;
    uint8_t local_98[94];

    v1 = a1->f0x8_32;
    *(uint8_t *)&local_98[93] = 0;
    v2 = v1 & 0x3ffff;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1498cc2d8;
        v4 = v3 + v2 * 48;
        v5 = (((uint32_t)*(uint8_t *)(v4 - 12) & 3) << 16) | *(uint16_u *)(v4 - 16);
        if (v5 == 0) {
            v6 = v2;
            v7 = v2;
            v8 = 0;
            v9 = 0;
        } else {
            v10 = 0;
            v11 = v5;
            v12 = v2;
            do {
                v6 = v11;
                v9 = v10 + 1;
                *(uint32_u *)(local_98 + ((uint64_t)v10 << 2) + 36) = v12;
                v13 = v3 + v6 * 48;
                v14 = (((uint32_t)*(uint8_t *)(v13 - 12) & 3) << 16) | *(uint16_u *)(v13 - 16);
                v10 = v9;
                v11 = v14;
                v12 = v6;
            } while (v11 != 0);
            v7 = v6;
            v8 = *(uint8_t *)&local_98[93];
        }
        v15 = (uint64_t)v3 + v6 * 48 - 10;
        for (;;) {
            sub_144dabcb0(v15, (a1->f0xd_8 >> 4) & 7);
            v16 = *(ptr_u *)&g_1498cc2d8;
            v17 = (uint32_t)(v7 - 1);
            v18 = v16 + v17 * 48;
            if (v8 != *(uint8_t *)(v18 + 37)) {
                v19 = v8 + 1;
                v20 = v19;
                v8 = v19;
            } else {
                *(uint8_t *)&local_98[93] = 0;
                v21 = ((*(uint32_u *)(v18 + 36) & 0xc) << 14) | *(uint16_u *)(v18 + 34);
                if (__builtin_expect(!!(v21 != 0), 1)) {
                    v22 = v16 + (uint64_t)v21 * 48;
                    v23 = (((uint32_t)*(uint8_t *)(v22 - 12) & 3) << 16) | *(uint16_u *)(v22 - 16);
                    if (v23 == 0) {
                        v24 = v21;
                        v7 = v21;
                        v8 = 0;
                    } else {
                        v25 = v23;
                        v26 = v21;
                        do {
                            v24 = v25;
                            v27 = v9 + 1;
                            *(uint32_u *)(local_98 + ((uint64_t)v9 << 2) + 36) = v26;
                            v28 = v16 + v24 * 48;
                            v29 = (((uint32_t)*(uint8_t *)(v28 - 12) & 3) << 16) | *(uint16_u *)(v28 - 16);
                            v9 = v27;
                            v25 = v29;
                            v26 = v24;
                        } while (v25 != 0);
                        v7 = v24;
                        v8 = *(uint8_t *)&local_98[93];
                        v9 = v27;
                    }
                    v15 = (uint64_t)v16 + v24 * 48 - 10;
                    if ((uint32_t)v7 == 0) goto L_b16;
                    continue;
                }
                if (v9 == 0) {
                    v8 = 0;
                    v15 = (uint64_t)&g_1498cc220;
                    v7 = 0;
                    v9 = 0;
                    goto L_b16;
                }
                v30 = v9 - 1;
                v31 = *(uint32_u *)(local_98 + ((uint64_t)v30 << 2) + 36);
                v17 = v31 - 1;
                v20 = 0;
                v7 = v31;
                v8 = 0;
                v9 = v30;
            }
            v15 = v17 * 48 + (uint64_t)v16 + (v20 << 1) + 38;
            if ((uint32_t)v7 != 0) continue;
        L_b16:
            if (v8 == 0) break;
        }
        v32 = (uint64_t)a1->f0x8_32 & 0x3ffff;
        if (v32 != 0) {
            v33 = v16 + ((uint32_t)(v32 * 3) << 4) - 48;
            sub_140007980(v33);
            v34 = *(ptr_u *)&g_1498cc210;
            v35 = ((uint64_t)v33 - v34->f0x0_64) / v34->f0x8_32;
            v36 = v34->f0x28_64 + (v35 >> 3);
            v37 = atomic_and8(v36, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v35 & 7)));
            v38 = v34->f0x20_64;
            v39 = atomic_add32((uint64_t)&v34->f0x10_32, 0xffffffff);
            for (;;) {
                *(uint32_u *)(v34->f0x0_64 + v34->f0x8_32 * v35) = v38;
                v40 = atomic_cas64((uint64_t)&v34->f0x20_64, v38, ((v38 & 0xffffffff00000000) | v35) + 0x100000000);
                v41 = v38 == v40;
                if (v38 != v40) {
                    v38 = v41 ? v38 : v40;
                } else {
                    break;
                }
            }
            if (v34->f0x18_64 != 0) {
                sub_140189080(v34, v33);
            }
        }
    }
    a1->f0x8_32 = 0;
    a1->f0xd_8 = (a1->f0xd_8 & 0x8f) | 0x40;
    a1->f0xc_8 = 3;
    return;
}

void sub_144dabcb0(void *a1, uint8_t a2)
{
    uint16_t v1;
    void *v2;

    v1 = atomic_xchg16((uint64_t)a1, 0);
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1498cc2d0;
        if (v2 != NULL) {
            sub_144dabce0(v2 + ((uint64_t)((uint32_t)v1 - 1) << 4), a2); return;
        }
    }
    return;
}

void sub_144dabce0(struct s_144dabce0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v3;

    if (a2 > 3) {
        sub_144dabd20(a1); return;
    }
    v2 = (uint32_t)a2 << 3;
    v1 = a1->f0x8_64;
    v3 = *(uint64_u *)(g_14655bd40 + v2);
    a1->f0x8_64 = (v1 & *(uint64_u *)(g_14655bd60 + v2)) | ((v1 + v3) & v3);
    sub_144dabd20(a1); return;
}

void sub_144dabd20(struct s_144dabd20_0 *a1)
{
    int32_t v1, v4;
    uint64_t v2, v3;

    v1 = a1->f0x4_32;
    v2 = sub_144de7da0(v1);
    v3 = sub_144de7e10(a1->f0x8_64, (uint8_t)v2);
    v4 = v1 >> 29;
    a1->f0x4_32 = (v1 & 0xfc7fffff) | ((uint32_t)(uint8_t)v3 << 23);
    if (v4 == 5) {
        sub_144dabda0(a1); return;
    }
    switch ((uint64_t)v4) {
    case 0: case 2: case 6:
        ((int8_t (*)(FD_ANYARGS))sub_144dabe00)(a1, 0); return;
    case 1:
        break;
    case 3: case 4: case 7:
        ((void (*)(FD_ANYARGS))sub_143e42980)(a1, 0); return;
    case 5:
        __trap("bp");
    default:
        __unreachable();
    }
    sub_144dabda0(a1); return;
}

void sub_144dabda0(struct s_144dabda0_0 *a1)
{
    uint32_t v1;
    uint8_t v2, v3;
    bool v4;
    uint64_t v5;

    if ((uint8_t)sub_144dabe00(a1) != 0) {
        return;
    }
    v1 = a1->f0x4_32;
    v2 = (uint8_t)(v1 >> 23) & 7;
    v3 = (uint8_t)(v1 >> 26) & 7;
    v4 = v2 < v3;
    if (__builtin_expect(!!(v2 != v3), 0)) {
        v5 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)((((v1 & 0x1c000000) != 0x10000000) & v4) + 1);
    } else {
        v5 = (__clobbered_rdx & 0xffffffffffffff00) | 5;
    }
    sub_144dabe80(a1, v5); return;
}

int8_t sub_144dabe00(struct s_144dabe00_0 *a1)
{
    uint64_t v1;

    v1 = sub_144dabe30(a1->f0x8_64);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        sub_144dabe80(a1, 3);
        v1 = (uint32_t)v1;
    }
    return (uint8_t)v1 ^ 1;
}

int8_t sub_144dabe30(uint64_t a1)
{
    bool v1;

    v1 = (uint32_t)sub_144dabe50(a1) != 0;
    return v1;
}

int32_t sub_144dabe50(uint64_t a1)
{
    return ((uint32_t)(a1 >> 27) & 0xfff) + ((uint32_t)(a1 >> 39) & 0xfff) + (((uint32_t)a1 & 0x7fff) + (((uint32_t)a1 >> 15) & 0xfff));
}

void sub_144dabe80(struct s_144dabe80_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v3;
    uint16_t v4, v6, v10, v12;
    void *v5;
    uint64_t v7, v8, v9, v11;

    v1 = a1->f0x4_32;
    v2 = v1 >> 29;
    if (__builtin_expect(!!((uint8_t)v2 == a2), 1)) {
        return;
    }
    if (v1 > 0x9fffffff) {
        v3 = v1;
    } else {
        v4 = a1->f0x0_16;
        v5 = *(ptr_u *)&g_1498cc2d0;
        v6 = a1->f0x2_16;
        v7 = (uint64_t)v2 << 2;
        *(uint16_u *)(v4 == 0 ? v7 + (uint64_t)g_1498d26a8 : (uint64_t)v5 + ((uint64_t)(uint32_t)((uint64_t)v4 + 0xffffffff) << 4) + 2) = v6;
        if (v6 == 0) {
            *(uint16_u *)(g_1498d26aa + v7) = v4;
        } else {
            *(uint16_u *)(v5 + ((uint64_t)((uint32_t)v6 - 1) << 4)) = v4;
        }
        a1->f0x0_32 = 0;
        v3 = a1->f0x4_32;
    }
    a1->f0x4_32 = (v3 & 0x1fffffff) | ((uint32_t)a2 << 29);
    if (a2 <= 4) {
        v8 = (uint64_t)a2 << 2;
        v9 = v8 + (uint64_t)g_1498d26aa;
        v10 = *(uint16_u *)v9;
        a1->f0x0_16 = v10;
        v11 = *(uint64_u *)&g_1498cc2d0;
        v12 = (((uint32_t)(uint64_t)a1 - (uint32_t)v11) >> 4) + 1;
        *(uint16_u *)(v10 == 0 ? v9 : v11 + ((uint64_t)((uint32_t)v10 - 1) << 4) + 2) = v12;
        *(uint16_u *)(v10 != 0 ? v9 : v8 + (uint64_t)g_1498d26a8) = v12;
    }
    return;
}

void sub_144dabf60(struct s_144dabf60_0 *a1)
{
    uint64_t v1, v10, v11, v23, v27;
    int8_t v2, v3, v6, v12, v13, v14, v17, v26, v31, v34, v36;
    uint32_t v4, v5, v9, v15, v16, v19, v28, v30, v32, v33, v35;
    void *v7, *v8, *v18, *v20, *v21, *v22, *v24, *v25, *v29;
    uint8_t local_b8[120];

    v1 = sub_144dab720(a1);
    a1->f0xd_8 = (a1->f0xd_8 & 0xf1) | (uint8_t)(v1 << 1);
    if (__builtin_expect(!!((uint8_t)v1 == 4), 0)) {
        sub_144daba20(a1); return;
    }
    v2 = (a1->f0xe_8 >> 1) & 7;
    v3 = (uint8_t)v1 >= v2 ? (uint32_t)v2 : (uint32_t)(uint8_t)v1;
    ((void (*)(FD_ANYARGS))sub_1400e9cb0)(v2);
    v4 = a1->f0x8_32;
    *(uint16_u *)&local_b8[100] = 0;
    v5 = v4 & 0x3ffff;
    if (v5 == 0) {
        v6 = 1;
    } else {
        v7 = *(ptr_u *)&g_1498cc2d8;
        v8 = v7 + v5 * 48;
        v9 = (((uint32_t)*(uint8_t *)(v8 - 12) & 3) << 16) | *(uint16_u *)(v8 - 16);
        if (__builtin_expect(!!(v9 == 0), 0)) {
            v10 = v5;
            v11 = v5;
            v12 = 0;
            v13 = 0;
        } else {
            v14 = 0;
            v15 = v9;
            v16 = v5;
            do {
                v10 = v15;
                v17 = v14 + 1;
                v13 = v17;
                *(uint32_u *)(local_b8 + ((uint64_t)v14 << 2) + 44) = v16;
                v18 = v7 + v10 * 48;
                v19 = (((uint32_t)*(uint8_t *)(v18 - 12) & 3) << 16) | *(uint16_u *)(v18 - 16);
                v14 = v13;
                v15 = v19;
                v16 = v10;
            } while (v15 != 0);
            *(uint8_t *)&local_b8[100] = v17;
            v11 = v10;
            v12 = *(uint8_t *)&local_b8[101];
        }
        v20 = v7 + v10 * 48;
        v21 = v20 - 48;
        *(ptr_u *)&local_b8[104] = v21;
        v22 = v20 - 10;
        *(ptr_u *)&local_b8[112] = v22;
        *(uint32_u *)&local_b8[40] = v11;
        v6 = 1;
        do {
            sub_140007b30(v22, *(uint64_u *)v21, v3, a1->f0xe_8 >> 4);
            v23 = sub_144dab980(v22);
            v24 = *(ptr_u *)&g_1498cc2d8;
            v25 = v24 + (uint64_t)(uint32_t)(v11 - 1) * 48;
            if (v12 != *(uint8_t *)(v25 + 37)) {
                v26 = v12 + 1;
                *(uint8_t *)&local_b8[101] = v26;
                v27 = v26;
                v12 = v26;
            } else {
                *(uint8_t *)&local_b8[101] = 0;
                v28 = ((*(uint32_u *)(v25 + 36) & 0xc) << 14) | *(uint16_u *)(v25 + 34);
                if (__builtin_expect(!!(v28 != 0), 1)) {
                    v29 = v24 + (uint64_t)v28 * 48;
                    v30 = (((uint32_t)*(uint8_t *)(v29 - 12) & 3) << 16) | *(uint16_u *)(v29 - 16);
                    if (__builtin_expect(!!(v30 == 0), 0)) {
                        v11 = v28;
                        v12 = 0;
                        v31 = v13;
                    } else {
                        v11 = v28;
                        v32 = v30;
                        do {
                            v31 = v13 + 1;
                            *(uint32_u *)(local_b8 + ((uint64_t)v13 << 2) + 44) = v11;
                            v11 = v32;
                            v29 = v24 + v11 * 48;
                            v33 = (((uint32_t)*(uint8_t *)(v29 - 12) & 3) << 16) | *(uint16_u *)(v29 - 16);
                            v13 = v31;
                            v32 = v33;
                        } while (v32 != 0);
                        v12 = *(uint8_t *)&local_b8[101];
                    }
                    v21 = v29 - 48;
                    v22 = v29 - 10;
                    v13 = v31;
                    goto continue_b16;
                }
                if (v13 == 0) {
                    v11 = 0;
                    v12 = 0;
                    v21 = (void *)&g_1498cc218;
                    v22 = (void *)&g_1498cc220;
                    v13 = 0;
                    goto continue_b16;
                }
                v34 = v13 - 1;
                v35 = *(uint32_u *)(local_b8 + ((uint64_t)v34 << 2) + 44);
                v25 = v24 + (uint64_t)(v35 - 1) * 48;
                v27 = 0;
                v11 = v35;
                v12 = 0;
                v13 = v34;
            }
            v22 = v25 + (v27 << 1) + 38;
            v21 = v25 + (v27 << 3);
        continue_b16:
            v6 = v6 & (uint8_t)v23;
        } while ((uint32_t)v11 != 0 || v12 != 0);
    }
    sub_1400e9dd0();
    v36 = (a1->f0xd_8 & 0x8f) | (v3 << 4);
    a1->f0xd_8 = v36;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        a1->f0xc_8 = 1;
        sub_144dab760(a1); return;
    }
    a1->f0xd_8 = v36 | 1;
    a1->f0xc_8 = 2;
    sub_144dab6b0(a1); return;
}

void sub_144dac230(struct s_144dac230_0 *a1, uint8_t a2)
{
    int8_t v1, v2, v10, v11, v12, v21, v27, v32;
    uint32_t v3, v4, v7, v13, v14, v16, v23, v25, v28, v29, v31, v33;
    void *v5, *v6, *v15, *v18, *v20, *v24, *v30;
    uint64_t v8, v9, v17, v19, v22, v26;
    uint8_t local_a8[102];

    v1 = a1->f0xd_8;
    v2 = v1;
    if (((v1 >> 4) & 7) == a2) {
        return;
    }
    v3 = a1->f0x8_32;
    *(uint8_t *)&local_a8[101] = 0;
    v4 = v3 & 0x3ffff;
    if (v4 == 0) {
        a1->f0xd_8 = (v2 & 0xf) | (a2 << 4);
        return;
    }
    v5 = *(ptr_u *)&g_1498cc2d8;
    v6 = v5 + v4 * 48;
    v7 = (((uint32_t)*(uint8_t *)(v6 - 12) & 3) << 16) | *(uint16_u *)(v6 - 16);
    if (__builtin_expect(!!(v7 == 0), 0)) {
        v8 = v4;
        v9 = v4;
        v10 = 0;
        v11 = 0;
    } else {
        v12 = 0;
        v13 = v7;
        v14 = v4;
        do {
            v8 = v13;
            v11 = v12 + 1;
            *(uint32_u *)(local_a8 + ((uint64_t)v12 << 2) + 44) = v14;
            v15 = v5 + v8 * 48;
            v16 = (((uint32_t)*(uint8_t *)(v15 - 12) & 3) << 16) | *(uint16_u *)(v15 - 16);
            v12 = v11;
            v13 = v16;
            v14 = v8;
        } while (v13 != 0);
        v9 = v8;
        v10 = *(uint8_t *)&local_a8[101];
    }
    v17 = (uint64_t)v5 + v8 * 48 - 10;
    do {
        sub_144dac410(v17, (a1->f0xd_8 >> 4) & 7, a2);
        v18 = *(ptr_u *)&g_1498cc2d8;
        v19 = (uint32_t)(v9 - 1);
        v20 = v18 + v19 * 48;
        if (v10 != *(uint8_t *)(v20 + 37)) {
            v21 = v10 + 1;
            v22 = v21;
            v10 = v21;
        } else {
            *(uint8_t *)&local_a8[101] = 0;
            v23 = ((*(uint32_u *)(v20 + 36) & 0xc) << 14) | *(uint16_u *)(v20 + 34);
            if (__builtin_expect(!!(v23 != 0), 1)) {
                v24 = v18 + (uint64_t)v23 * 48;
                v25 = (((uint32_t)*(uint8_t *)(v24 - 12) & 3) << 16) | *(uint16_u *)(v24 - 16);
                if (v25 == 0) {
                    v26 = v23;
                    v9 = v23;
                    v10 = 0;
                    v27 = v11;
                } else {
                    v28 = v25;
                    v29 = v23;
                    do {
                        v26 = v28;
                        v27 = v11 + 1;
                        *(uint32_u *)(local_a8 + ((uint64_t)v11 << 2) + 44) = v29;
                        v30 = v18 + v26 * 48;
                        v31 = (((uint32_t)*(uint8_t *)(v30 - 12) & 3) << 16) | *(uint16_u *)(v30 - 16);
                        v11 = v27;
                        v28 = v31;
                        v29 = v26;
                    } while (v28 != 0);
                    v9 = v26;
                    v10 = *(uint8_t *)&local_a8[101];
                }
                v17 = (uint64_t)v18 + v26 * 48 - 10;
                v11 = v27;
                continue;
            }
            if (v11 == 0) {
                v9 = 0;
                v10 = 0;
                v17 = (uint64_t)&g_1498cc220;
                v11 = 0;
                continue;
            }
            v32 = v11 - 1;
            v33 = *(uint32_u *)(local_a8 + ((uint64_t)v32 << 2) + 44);
            v19 = v33 - 1;
            v22 = 0;
            v9 = v33;
            v10 = 0;
            v11 = v32;
        }
        v18 = v18 + v19 * 48;
        v17 = (uint64_t)v18 + (v22 << 1) + 38;
    } while ((uint32_t)v9 != 0 || v10 != 0);
    v2 = a1->f0xd_8;
    a1->f0xd_8 = (v2 & 0xf) | (a2 << 4);
    return;
}

void sub_144dac410(void *a1, uint8_t a2, uint8_t a3)
{
    struct s_144dabd20_0 *v1;

    v1 = (struct s_144dabd20_0 *)sub_144dac440(a1);
    if (v1 == NULL) {
        return;
    }
    sub_144dac460(v1, a2, a3); return;
}

void *sub_144dac440(void *a1)
{
    uint16_t v1;

    v1 = *(uint16_u *)a1;
    return (void *)(v1 != 0 ? ((uint64_t)(uint32_t)((uint64_t)v1 - 1) << 4) + *(uint64_u *)&g_1498cc2d0 : 0);
}

void sub_144dac460(struct s_144dabd20_0 *a1, uint8_t a2, uint8_t a3)
{
    if (__builtin_expect(!!(a2 == a3), 0)) {
        return;
    }
    sub_144dac4b0(a1, a2, a3);
    if (a3 <= a2) {
        sub_144dabd20(a1); return;
    }
    sub_144de7d20(a1); return;
}

void sub_144dac4b0(struct s_144dac4b0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1, v2, v3, v4, v5;

    if (a3 <= 3) {
        v2 = (uint32_t)a3 << 3;
        v1 = a1->f0x8_64;
        a1->f0x8_64 = (v1 & *(uint64_u *)(g_14655bd60 + v2)) | ((*(uint64_u *)(g_14655bd20 + v2) + v1) & *(uint64_u *)(g_14655bd40 + v2));
    }
    if (a2 <= 3) {
        v4 = (uint32_t)a2 << 3;
        v3 = a1->f0x8_64;
        v5 = *(uint64_u *)(g_14655bd40 + v4);
        a1->f0x8_64 = (v3 & *(uint64_u *)(g_14655bd60 + v4)) | ((v3 + v5) & v5);
    }
    return;
}

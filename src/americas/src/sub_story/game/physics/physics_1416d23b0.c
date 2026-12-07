#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416d23b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/peds/peds_14019ae30.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#include "americas/src/sub_story/game/peds/peds_1407f8e40.h"
#include "americas/src/sub_story/game/audio/audio_14157edc0.h"
#include "americas/src/sub_story/game/physics/physics_1416bec20.h"
#include "americas/src/sub_story/game/network/network_14190d670.h"
#include "americas/src/sub_story/game/system/system_142779200.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144f836d0.h"
#include "americas/src/sub_story/game/network/network_14553b9c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457b7010.h"
#include "americas/src/sub_story/game/peds/peds_1457b7040.h"
#include "americas/src/sub_story/game/physics/physics_1457b7190.h"
#include "americas/src/sub_story/game/peds/peds_1457b7230.h"
#include "americas/src/sub_story/game/physics/physics_1457b72a0.h"
#include "americas/src/sub_story/game/physics/physics_1458dce90.h"
#include "americas/src/sub_story/game/physics/physics_145ebdfc0.h"

void sub_1416d23b0(void)
{
    uint32_t v1, v8, v12, v17, v22;
    uint64_t v2, v4, v10, v11, v15, v19, v20, v23;
    uint16_t v3;
    void *v5, *v6, *v7, *v16, *v18;
    struct s_145ebdfc0_0 *v9;
    struct s_14290fbb0_1 *v13;
    struct s_14290fbb0_0 *v14;
    struct s_145ebdfc0_0 *v21;
    uint8_t local_68[48];

    sub_1457b72a0(*(uint64_u *)&g_14ab76118, *(uint16_u *)&g_14ab76122);
    *(uint64_u *)&g_14ab76118 = 0;
    *(uint32_u *)&g_14ab76120 = 0;
    v1 = *(uint32_u *)&g_14ab76104;
    if (v1 != 0) {
        sub_1416d3290(v1, 0);
        if (*(uint32_u *)&g_14ab76104 != 0) {
            v2 = 0;
            do {
                sub_1416d2600(local_68, v2 * 336 + *(uint64_u *)&g_14ab76108);
                v3 = *(uint16_u *)&g_14ab76120;
                if (__builtin_expect(!!(v3 == *(uint16_u *)&g_14ab76122), 0)) {
                    sub_1416d3290((uint64_t)v3 + 16, v3);
                    v4 = *(uint16_u *)&g_14ab76120;
                } else {
                    v4 = v3;
                }
                *(uint16_u *)&g_14ab76120 = v4 + 1;
                v5 = *(ptr_u *)&g_14ab76118;
                v6 = v5 + ((uint32_t)((uint64_t)(uint16_t)v4 * 3) << 4);
                *(uint64_u *)v6 = *(uint64_u *)local_68;
                if (__builtin_expect(!!((void *)v6 != local_68), 0)) {
                    v7 = v6 + 12;
                    v8 = *(uint32_u *)v7;
                    if (v8 != 0) {
                        v9 = *(ptr_u *)(v6 + 16);
                        v10 = (uint64_t)v8 << 4;
                        for (;;) {
                            sub_145ebdfc0(v9);
                            v9 = (void *)v9 + 16;
                            v11 = v10 - 16;
                            if (v10 == 16) break;
                            v10 = v11;
                        }
                    }
                    *(uint32_u *)v7 = 0;
                    v12 = *(uint32_u *)&local_68[12];
                    if (v12 != 0) {
                        v13 = *(ptr_u *)&local_68[16];
                        sub_142779200(v6 + 8, v12);
                        v14 = *(ptr_u *)(v6 + 16);
                        v15 = (uint64_t)v12 << 4;
                        do {
                            if (v14 != NULL) {
                                sub_14290fbb0(v14, v13);
                            }
                            v13 = (void *)v13 + 16;
                            v14 = (void *)v14 + 16;
                            v15 = v15 - 16;
                        } while (v15 != 0);
                        *(uint32_u *)v7 = v12;
                    }
                    v16 = v6 + 28;
                    *(uint32_u *)v16 = 0;
                    v17 = *(uint32_u *)&local_68[28];
                    if (v17 != 0) {
                        v19 = (uint64_t)v17 << 3;
                        v18 = *(ptr_u *)&local_68[32];
                        sub_14190d670(v6 + 24, v17);
                        memcpy(*(uint64_u *)(v6 + 32), v18, v19);
                        *(uint32_u *)v16 = v17;
                    }
                }
                *(uint64_u *)(v6 + 40) = *(uint64_u *)&local_68[40];
                *(uint32_u *)&local_68[28] = 0;
                v20 = *(uint64_u *)&local_68[32];
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                *(uint32_u *)&local_68[24] = 0;
                *(uint64_u *)&local_68[32] = 0;
                v21 = *(ptr_u *)&local_68[16];
                v22 = *(uint32_u *)&local_68[12];
                if (v22 != 0) {
                    v23 = (uint64_t)v22 << 4;
                    do {
                        sub_145ebdfc0(v21);
                        v21 = (void *)v21 + 16;
                        v23 = v23 - 16;
                    } while (v23 != 0);
                    v21 = *(ptr_u *)&local_68[16];
                }
                *(uint32_u *)&local_68[12] = 0;
                if (v21 != NULL) {
                    sub_144d9c130(v21);
                }
                v2 = v2 + 1;
            } while (v2 < *(uint32_u *)&g_14ab76104);
        }
    }
    sub_1457b7010();
    sub_1416d2620();
    sub_1416d3140();
    return;
}

struct s_1416d2600_0 *sub_1416d2600(struct s_1416d2600_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = a2;
    a1->f0x2c_32 = 0;
    a1->f0x28_8 = 0;
    *(v256_u *)((void *)a1 + 8) = v256(0, 0, 0, 0);
    return a1;
}

void sub_1416d2620(void)
{
    uint64_t v1, v2;

    if (*(uint16_u *)&g_14ab76120 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_1416d2660(*(uint64_u *)&g_14ab76118 + v1);
            v2 = v2 + 1;
            v1 = v1 + 48;
        } while (v2 < *(uint16_u *)&g_14ab76120);
    }
    return;
}

void sub_1416d2660(struct s_1416d2660_0 *a1)
{
    uint32_t v1, v8, v11, v12, v19;
    struct s_1416d2660_33 *v2, *v10, *v13, *v16, *v17;
    uint64_t v3, v4, v6, v9, v14, v20, v21, v24;
    struct s_1416d2660_32 *v5;
    void *v7, *v15, *v18, *v22, *v23, *v25;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_1416d2660_33 *)a1->f0x10_64;
        v3 = (uint64_t)v1 << 4;
        for (;;) {
            sub_145ebdfc0(v2);
            v2 = (void *)v2 + 16;
            v4 = v3 - 16;
            if (v3 == 16) break;
            v3 = v4;
        }
    }
    a1->f0xc_32 = 0;
    v5 = (struct s_1416d2660_32 *)a1->f0x0_64;
    if (v5->f0x11c_32 == 0) {
        return;
    }
    v6 = 0;
    do {
        v7 = (void *)((v6 << 7) + v5->f0x120_64);
        v8 = a1->f0xc_32;
        if (__builtin_expect(!!(v8 != a1->f0x8_32), 0)) {
            v9 = v8;
            v10 = (struct s_1416d2660_33 *)a1->f0x10_64;
        } else {
            v11 = (v8 < 2 ? 1 : v8 >> 1) + v8;
            v10 = (struct s_1416d2660_33 *)sub_144d9c140(8, (uint64_t)v11 << 4);
            v12 = a1->f0xc_32;
            v13 = (struct s_1416d2660_33 *)a1->f0x10_64;
            if (v12 != 0) {
                v14 = (uint64_t)v12 << 4;
                local_60 = (uint64_t)v10;
                v15 = (void *)v13 + v14;
                local_68 = (uint64_t)v15;
                v16 = v10;
                v17 = v13;
                do {
                    if (v16 != NULL) {
                        *(uint128_u *)v16 = 0;
                        sub_1416d28f0(v16, v17);
                    }
                    v17 = (void *)v17 + 16;
                    v16 = (void *)v16 + 16;
                    v14 = v14 - 16;
                } while (v14 != 0);
                do {
                    v18 = (void *)v13->f0x8_64;
                    v19 = v13->f0x4_32;
                    if (v19 != 0) {
                        v20 = (uint64_t)v19 << 5;
                        v21 = 0;
                        do {
                            v22 = v18 + v21;
                            *(uint32_u *)(v22 + 4) = 0;
                            v23 = v22 + 8;
                            v24 = *(uint64_u *)v23;
                            if (v24 != 0) {
                                sub_144d9c130(v24);
                            }
                            *(uint32_u *)v22 = 0;
                            *(uint64_u *)v23 = 0;
                            v21 = v21 + 32;
                        } while (v20 != v21);
                        v18 = (void *)v13->f0x8_64;
                    }
                    v13->f0x4_32 = 0;
                    if (v18 != NULL) {
                        sub_144d9c130(v18);
                    }
                    v13->f0x0_32 = 0;
                    v13->f0x8_64 = 0;
                    v13 = (void *)v13 + 16;
                } while (v13 != v15);
                v13 = (struct s_1416d2660_33 *)a1->f0x10_64;
            }
            if (v13 != NULL) {
                sub_144d9c130(v13);
            }
            a1->f0x10_64 = (uint64_t)v10;
            a1->f0x8_32 = v11;
            v9 = a1->f0xc_32;
        }
        a1->f0xc_32 = v9 + 1;
        v25 = (void *)v10 + ((uint64_t)(uint32_t)v9 << 4);
        if (v10 != NULL) {
            *(uint128_u *)v25 = 0;
        }
        ((fn_t)*(uint64_u *)(g_1462ffdc0 + ((int64_t)*(int32_u *)(v7 + 108) << 3)))(a1->f0x0_64, v25, v7);
        v5 = (struct s_1416d2660_32 *)a1->f0x0_64;
        v6 = v6 + 1;
    } while (v6 < v5->f0x11c_32);
    return;
}

void sub_1416d2880(struct s_1416d2880_0 *a1, uint64_t a2, struct s_1416d2880_2 *a3)
{
    sub_1416d2a20(((uint64_t)a3->f0x68_32 << 3) + a1->f0x20_64, a2, a3->f0x74_32, a3->f0x78_64); return;
}

void sub_1416d28a0(struct s_1416d28a0_0 *a1, uint64_t a2, struct s_1416d28a0_2 *a3)
{
    sub_1416d2c60(((uint64_t)a3->f0x68_32 << 7) + a1->f0x50_64, a2, a3->f0x74_32, a3->f0x78_64); return;
}

void sub_1416d28c0(struct s_1416d28c0_0 *a1, struct s_1457b7040_0 *a2, struct s_1416d28c0_2 *a3)
{
    sub_1416d2ea0((uint64_t)a3->f0x68_32 * 176 + a1->f0xa0_64, a2, a3->f0x74_32, a3->f0x78_64); return;
}

int32_t sub_1416d28f0(struct s_1416d28f0_0 *a1, struct s_1416d28f0_1 *a2)
{
    uint32_t v1, v2;
    struct s_1416d28f0_32 *v3, *v6;
    uint64_t v4, v7, v8, v11, v12;
    struct s_1416d28f0_33 *v5;
    void *v9, *v10;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 != 0 && a2->f0x0_32 == 0), 0)) {
        sub_14290f6d0(a1, v1);
        v2 = a2->f0x4_32;
        if (v2 != 0) {
            v3 = (struct s_1416d28f0_32 *)a2->f0x8_64;
            v4 = (uint64_t)v2 << 5;
            v5 = (struct s_1416d28f0_33 *)a1->f0x8_64;
            v6 = v3;
            v7 = v4;
            do {
                if (__builtin_expect(!!(v5 != NULL), 0)) {
                    *(uint128_u *)v5 = 0;
                    sub_1457b7190(v5, v6);
                    v5->f0x18_8 = v6->f0x18_8;
                    v5->f0x10_64 = v6->f0x10_64;
                }
                v5 = (void *)v5 + 32;
                v6 = (void *)v6 + 32;
                v7 = v7 - 32;
            } while (v7 != 0);
            v8 = 0;
            do {
                v9 = (void *)v3 + v8;
                *(uint32_u *)(v9 + 4) = 0;
                v10 = v9 + 8;
                v11 = *(uint64_u *)v10;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                *(uint32_u *)v9 = 0;
                *(uint64_u *)v10 = 0;
                v8 = v8 + 32;
            } while (v4 != v8);
        }
    }
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v12 = a1->f0x8_64;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        sub_144d9c130(v12);
    }
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x8_64 = 0;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return 0;
}

void sub_1416d2a20(uint64_t a1, uint64_t a2, uint32_t a3, struct s_1416d2a20_3 *a4)
{
    uint32_t v1, v14, v20, v24;
    struct s_1416d2a20_33 *v2;
    struct s_14553b9c0_1 *v3;
    uint64_t v4, v7, v15, v18, v21, v23, v25, v27;
    void *v5, *v6, *v13, *v22, *v26;
    int32_t v8;
    int64_t v9, v10;
    struct s_1416d2a20_34 *v11;
    uint16_t v12;
    struct s_1416d2a20_35 *v16;
    struct s_1416d2a20_36 *v17;
    struct s_1416d2a20_39 *v19;
    struct s_1416d2a20_37 *v28;
    uint8_t v29;
    uint8_t local_198[72];
    uint8_t local_150[268];

    if (__builtin_expect(!!(a3 == 0), 1)) {
        return;
    }
    *(ptr_u *)&local_198[64] = (void *)a4 + ((uint64_t)a3 << 5);
    for (;;) {
        v1 = a4->f0x4_32;
        *(uint64_u *)&local_198[56] = a1;
        *(uint64_u *)&local_198[48] = a2;
        *(ptr_u *)&local_198[32] = a4;
        if (v1 != 0) {
            if (*(uint32_u *)(*(uint64_u *)&local_198[32] + 20) != 0) {
                v2 = *(ptr_u *)&local_198[32];
                v3 = *(ptr_u *)&g_1469423a0;
                v4 = *(uint64_u *)&local_198[56];
                *(uint64_u *)&local_198[40] = 0;
                v5 = (void *)v2->f0x8_64;
                v6 = v5 + ((uint64_t)v1 << 2);
                v7 = 0;
                do {
                    *(uint32_u *)&local_150[128] = 0;
                    *(uint32_u *)&local_150[264] = 0;
                    sub_14553b9c0(local_150, v3, v4);
                    v8 = *(uint32_u *)&local_150[128];
                    if (v8 < 1) goto continue_b17;
                    v9 = v8;
                    for (;;) {
                        v10 = v9 - 1;
                        v11 = *(ptr_u *)(local_198 + (v9 << 3) + 200);
                        v12 = v11->f0x28_16;
                        if (v12 == 0) goto continue_b11;
                        v13 = (void *)v11->f0x20_64;
                        v14 = *(uint32_u *)v5;
                        v15 = 0;
                        do {
                            v16 = *(ptr_u *)(v13 + (v15 << 3));
                            v17 = (struct s_1416d2a20_36 *)v16->f0x8_64;
                            if (v17->f0x18_32 != v14) goto continue_1416d2b11;
                            v18 = *(uint64_u *)(local_198 + (v10 << 3) + 72);
                            if (v17->f0x1c_8 != 12) {
                                v7 = v18 + v17->f0x10_64;
                                *(ptr_u *)&local_198[40] = v16;
                                goto continue_b17;
                            }
                            if (v17->f0x1d_8 != 0) goto continue_b17;
                            v4 = sub_144f836d0(v17, v18);
                            v3 = (struct s_14553b9c0_1 *)sub_14019ae30(v17, v18);
                            *(uint64_u *)&local_198[40] = 0;
                            v7 = 0;
                            goto continue_b17;
                        continue_1416d2b11:
                            v15 = v15 + 1;
                        } while (v12 != v15);
                    continue_b11:
                        if (v9 > 1) {
                            v9 = v10;
                        } else {
                            break;
                        }
                    }
                continue_b17:
                    v5 = v5 + 4;
                } while (v5 != v6);
                if (__builtin_expect(!!(v7 != 0 && *(uint64_u *)&local_198[40] != 0), 1)) {
                    v19 = (struct s_1416d2a20_39 *)sub_1457b7040(*(uint64_u *)&local_198[48]);
                    v20 = *(uint32_u *)(*(uint64_u *)&local_198[32] + 20);
                    if (v20 != 0) {
                        v21 = (uint64_t)v20 << 5;
                        v22 = *(ptr_u *)(*(uint64_u *)&local_198[32] + 24);
                        v23 = 0;
                        do {
                            v24 = v19->f0x4_32;
                            if (v24 != v19->f0x0_32) {
                                v25 = v24;
                            } else {
                                sub_1458dce90(v19, (v24 < 2 ? 1 : v24 >> 1) + v24);
                                v25 = v19->f0x4_32;
                            }
                            v26 = (void *)v19->f0x8_64;
                            v27 = v23 + 32;
                            v19->f0x4_32 = v25 + 1;
                            *(v256_u *)(v26 + ((uint64_t)(uint32_t)v25 << 5)) = *(v256_u *)(v22 + v23);
                            v23 = v27;
                        } while (v21 != v23);
                    }
                    v28 = *(ptr_u *)&local_198[40];
                    v19->f0x10_64 = v7;
                    v29 = *(uint8_t *)(v28->f0x8_64 + 28);
                    v19->f0x18_8 = (uint8_t)((uint64_t)0x13808380700 >> (v29 & 0x3f)) & (v29 < 41);
                }
            }
        }
        a2 = *(uint64_u *)&local_198[48];
        a1 = *(uint64_u *)&local_198[56];
        a4 = (struct s_1416d2a20_3 *)(*(uint64_u *)&local_198[32] + 32);
        if ((uint64_t)a4 == *(uint64_u *)&local_198[64]) break;
    }
    return;
}

void sub_1416d2c60(uint64_t a1, uint64_t a2, uint32_t a3, struct s_1416d2c60_3 *a4)
{
    uint32_t v1, v14, v20, v24;
    struct s_1416d2c60_33 *v2;
    struct s_14553b9c0_1 *v3;
    uint64_t v4, v7, v15, v18, v21, v23, v25, v27;
    void *v5, *v6, *v13, *v22, *v26;
    int32_t v8;
    int64_t v9, v10;
    struct s_1416d2c60_34 *v11;
    uint16_t v12;
    struct s_1416d2c60_35 *v16;
    struct s_1416d2c60_36 *v17;
    struct s_1416d2c60_39 *v19;
    struct s_1416d2c60_37 *v28;
    uint8_t v29;
    uint8_t local_198[72];
    uint8_t local_150[268];

    if (__builtin_expect(!!(a3 == 0), 1)) {
        return;
    }
    *(ptr_u *)&local_198[64] = (void *)a4 + ((uint64_t)a3 << 5);
    for (;;) {
        v1 = a4->f0x4_32;
        *(uint64_u *)&local_198[56] = a1;
        *(uint64_u *)&local_198[48] = a2;
        *(ptr_u *)&local_198[32] = a4;
        if (v1 != 0) {
            if (*(uint32_u *)(*(uint64_u *)&local_198[32] + 20) != 0) {
                v2 = *(ptr_u *)&local_198[32];
                v3 = *(ptr_u *)&g_146942f68;
                v4 = *(uint64_u *)&local_198[56];
                *(uint64_u *)&local_198[40] = 0;
                v5 = (void *)v2->f0x8_64;
                v6 = v5 + ((uint64_t)v1 << 2);
                v7 = 0;
                do {
                    *(uint32_u *)&local_150[128] = 0;
                    *(uint32_u *)&local_150[264] = 0;
                    sub_14553b9c0(local_150, v3, v4);
                    v8 = *(uint32_u *)&local_150[128];
                    if (v8 < 1) goto continue_b17;
                    v9 = v8;
                    for (;;) {
                        v10 = v9 - 1;
                        v11 = *(ptr_u *)(local_198 + (v9 << 3) + 200);
                        v12 = v11->f0x28_16;
                        if (v12 == 0) goto continue_b11;
                        v13 = (void *)v11->f0x20_64;
                        v14 = *(uint32_u *)v5;
                        v15 = 0;
                        do {
                            v16 = *(ptr_u *)(v13 + (v15 << 3));
                            v17 = (struct s_1416d2c60_36 *)v16->f0x8_64;
                            if (v17->f0x18_32 != v14) goto continue_1416d2d51;
                            v18 = *(uint64_u *)(local_198 + (v10 << 3) + 72);
                            if (v17->f0x1c_8 != 12) {
                                v7 = v18 + v17->f0x10_64;
                                *(ptr_u *)&local_198[40] = v16;
                                goto continue_b17;
                            }
                            if (v17->f0x1d_8 != 0) goto continue_b17;
                            v4 = sub_144f836d0(v17, v18);
                            v3 = (struct s_14553b9c0_1 *)sub_14019ae30(v17, v18);
                            *(uint64_u *)&local_198[40] = 0;
                            v7 = 0;
                            goto continue_b17;
                        continue_1416d2d51:
                            v15 = v15 + 1;
                        } while (v12 != v15);
                    continue_b11:
                        if (v9 > 1) {
                            v9 = v10;
                        } else {
                            break;
                        }
                    }
                continue_b17:
                    v5 = v5 + 4;
                } while (v5 != v6);
                if (__builtin_expect(!!(v7 != 0 && *(uint64_u *)&local_198[40] != 0), 1)) {
                    v19 = (struct s_1416d2c60_39 *)sub_1457b7040(*(uint64_u *)&local_198[48]);
                    v20 = *(uint32_u *)(*(uint64_u *)&local_198[32] + 20);
                    if (v20 != 0) {
                        v21 = (uint64_t)v20 << 5;
                        v22 = *(ptr_u *)(*(uint64_u *)&local_198[32] + 24);
                        v23 = 0;
                        do {
                            v24 = v19->f0x4_32;
                            if (v24 != v19->f0x0_32) {
                                v25 = v24;
                            } else {
                                sub_1458dce90(v19, (v24 < 2 ? 1 : v24 >> 1) + v24);
                                v25 = v19->f0x4_32;
                            }
                            v26 = (void *)v19->f0x8_64;
                            v27 = v23 + 32;
                            v19->f0x4_32 = v25 + 1;
                            *(v256_u *)(v26 + ((uint64_t)(uint32_t)v25 << 5)) = *(v256_u *)(v22 + v23);
                            v23 = v27;
                        } while (v21 != v23);
                    }
                    v28 = *(ptr_u *)&local_198[40];
                    v19->f0x10_64 = v7;
                    v29 = *(uint8_t *)(v28->f0x8_64 + 28);
                    v19->f0x18_8 = (uint8_t)((uint64_t)0x13808380700 >> (v29 & 0x3f)) & (v29 < 41);
                }
            }
        }
        a2 = *(uint64_u *)&local_198[48];
        a1 = *(uint64_u *)&local_198[56];
        a4 = (struct s_1416d2c60_3 *)(*(uint64_u *)&local_198[32] + 32);
        if ((uint64_t)a4 == *(uint64_u *)&local_198[64]) break;
    }
    return;
}

void sub_1416d2ea0(uint64_t a1, struct s_1457b7040_0 *a2, uint32_t a3, struct s_1416d2ea0_3 *a4)
{
    uint32_t v1, v12, v18, v22, v25, v26;
    void *v2, *v11, *v19, *v24;
    struct s_14553b9c0_1 *v3;
    struct s_1416d2ea0_32 *v4, *v14;
    uint64_t v5, v13, v16, v20, v21, v23, v27, v28;
    int32_t v6;
    int64_t v7, v8;
    struct s_1416d2ea0_33 *v9;
    uint16_t v10;
    struct s_1416d2ea0_34 *v15;
    struct s_1416d2ea0_35 *v17;
    uint8_t v29;
    uint8_t local_1a8[88];
    uint8_t local_150[268];

    if (__builtin_expect(!!(a3 == 0), 1)) {
        return;
    }
    *(ptr_u *)&local_1a8[72] = (void *)a4 + ((uint64_t)a3 << 5);
    for (;;) {
        v1 = a4->f0x4_32;
        if (v1 != 0) {
            if (a4->f0x14_32 != 0) {
                v2 = (void *)a4->f0x8_64;
                v3 = *(ptr_u *)&g_146944eb0;
                *(uint64_u *)&local_1a8[64] = a1;
                *(uint64_u *)&local_1a8[40] = 0;
                *(uint64_u *)&local_1a8[56] = a1;
                *(ptr_u *)&local_1a8[48] = a2;
                *(ptr_u *)&local_1a8[80] = v2 + ((uint64_t)v1 << 2);
                v4 = NULL;
                do {
                    v5 = *(uint64_u *)&local_1a8[64];
                    *(uint32_u *)&local_150[128] = 0;
                    *(uint32_u *)&local_150[264] = 0;
                    sub_14553b9c0(local_150, v3, v5);
                    a1 = *(uint64_u *)&local_1a8[56];
                    a2 = *(ptr_u *)&local_1a8[48];
                    v6 = *(uint32_u *)&local_150[128];
                    if (v6 >= 1) {
                        v7 = v6;
                        for (;;) {
                            v8 = v7 - 1;
                            v9 = *(ptr_u *)(local_1a8 + (v7 << 3) + 216);
                            v10 = v9->f0x28_16;
                            if (v10 == 0) goto continue_1416d3123;
                            v11 = (void *)v9->f0x20_64;
                            v12 = *(uint32_u *)v2;
                            v13 = 0;
                            do {
                                v14 = *(ptr_u *)(v11 + (v13 << 3));
                                v15 = (struct s_1416d2ea0_34 *)v14->f0x8_64;
                                if (v15->f0x18_32 != v12) goto continue_1416d2fa2;
                                v16 = *(uint64_u *)(local_1a8 + (v8 << 3) + 88);
                                if (v15->f0x1c_8 != 12) {
                                    *(uint64_u *)&local_1a8[40] = v16 + v15->f0x10_64;
                                    v4 = v14;
                                    goto continue_b16;
                                }
                                if (v15->f0x1d_8 != 0) goto continue_b16;
                                *(uint64_u *)&local_1a8[64] = sub_144f836d0(v15, v16);
                                v3 = (struct s_14553b9c0_1 *)sub_14019ae30(v15, v16);
                                a1 = *(uint64_u *)&local_1a8[56];
                                a2 = *(ptr_u *)&local_1a8[48];
                                *(uint64_u *)&local_1a8[40] = 0;
                                v4 = NULL;
                                goto continue_b16;
                            continue_1416d2fa2:
                                v13 = v13 + 1;
                            } while (v10 != v13);
                        continue_1416d3123:
                            if (v7 > 1) {
                                v7 = v8;
                            } else {
                                break;
                            }
                        }
                    }
                continue_b16:
                    v2 = v2 + 4;
                } while ((uint64_t)v2 != *(uint64_u *)&local_1a8[80]);
                if (*(uint64_u *)&local_1a8[40] != 0 && v4 != NULL) {
                    v17 = (struct s_1416d2ea0_35 *)sub_1457b7040(a2);
                    v18 = a4->f0x14_32;
                    if (v18 != 0) {
                        v19 = (void *)a4->f0x18_64;
                        v20 = (uint64_t)v18 << 5;
                        v21 = 0;
                        do {
                            v22 = v17->f0x4_32;
                            if (v22 != v17->f0x0_32) {
                                v23 = v22;
                                v24 = (void *)v17->f0x8_64;
                            } else {
                                v25 = (v22 < 2 ? 1 : v22 >> 1) + v22;
                                v24 = (void *)sub_144d9c140(16, (uint64_t)v25 << 5);
                                v26 = v17->f0x4_32;
                                if (v26 != 0) {
                                    memcpy(v24, v17->f0x8_64, (uint64_t)v26 << 5);
                                }
                                v27 = v17->f0x8_64;
                                if (v27 != 0) {
                                    sub_144d9c130(v27);
                                }
                                v17->f0x8_64 = (uint64_t)v24;
                                v17->f0x0_32 = v25;
                                v23 = v17->f0x4_32;
                            }
                            v28 = v21 + 32;
                            v17->f0x4_32 = v23 + 1;
                            *(v256_u *)(v24 + ((uint64_t)(uint32_t)v23 << 5)) = *(v256_u *)(v19 + v21);
                            v21 = v28;
                        } while (v20 != v21);
                    }
                    v17->f0x10_64 = *(uint64_u *)&local_1a8[40];
                    v29 = *(uint8_t *)(v4->f0x8_64 + 28);
                    a2 = *(ptr_u *)&local_1a8[48];
                    a1 = *(uint64_u *)&local_1a8[56];
                    v17->f0x18_8 = (uint8_t)((uint64_t)0x13808380700 >> (v29 & 0x3f)) & (v29 < 41);
                }
            }
        }
        a4 = (void *)a4 + 32;
        if ((uint64_t)a4 == *(uint64_u *)&local_1a8[72]) break;
    }
    return;
}

void sub_1416d3140(void)
{
    uint64_t v1, v2;

    if (*(uint16_u *)&g_14ab76120 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_1416d3180(*(uint64_u *)&g_14ab76118 + v1);
            v2 = v2 + 1;
            v1 = v1 + 48;
        } while (v2 < *(uint16_u *)&g_14ab76120);
    }
    return;
}

void sub_1416d3180(struct s_1416d3180_0 *a1)
{
    struct s_1416d3180_32 *v1;
    uint32_t v2, v3, v6, v8, v11;
    uint64_t v4, v9, v12;
    void *v5, *v7, *v10, *v13;
    uint8_t local_20[8];

    a1->f0x1c_32 = 0;
    v1 = (struct s_1416d3180_32 *)a1->f0x0_64;
    v2 = v1->f0x5c_32;
    if (__builtin_expect(!!(a1->f0x18_32 < v2), 0)) {
        sub_1457b7230((void *)a1 + 24, v2);
        v1 = (struct s_1416d3180_32 *)a1->f0x0_64;
        v3 = v1->f0x5c_32;
    } else {
        v3 = v2;
    }
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return;
    }
    v4 = 0;
    for (;;) {
        v5 = (void *)v1->f0x60_64;
        *(uint32_u *)local_20 = v4;
        v6 = a1->f0x1c_32;
        if (v6 != 0) {
            v7 = (void *)a1->f0x20_64;
            v8 = *(uint32_u *)(v5 + v4 * 108);
            v9 = 0;
            do {
                v10 = v7 + (v9 << 3);
                v11 = *(uint32_u *)(v5 + (uint64_t)*(uint32_u *)v10 * 108);
                if (v8 < v11) {
                    sub_14290f720((void *)a1 + 24, v10, local_20);
                    goto L_b8;
                }
                v9 = v9 + 1;
            } while (v9 < v6 && v11 != v8);
            if (v11 == v8) goto L_b8;
            v12 = v6;
        } else {
            v12 = 0;
        }
        if ((uint32_t)v12 == a1->f0x18_32) {
            ((void (*)(FD_ANYARGS))sub_1457b7230)((void *)a1 + 24, ((uint32_t)v12 > 1 ? (uint32_t)v12 >> 1 : 1) + (uint32_t)v12, __noarg);
            v12 = a1->f0x1c_32;
        }
        v13 = (void *)a1->f0x20_64;
        a1->f0x1c_32 = v12 + 1;
        *(uint64_u *)(v13 + ((uint64_t)(uint32_t)v12 << 3)) = *(uint64_u *)local_20;
    L_b8:
        v1 = (struct s_1416d3180_32 *)a1->f0x0_64;
        v4 = v4 + 1;
        if (v4 >= v1->f0x5c_32) break;
    }
    return;
}

void sub_1416d3290(int32_t a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v6, v7, v12, v14;
    void *v2, *v8, *v9, *v10, *v11, *v13;
    uint64_t local_60;

    v1 = a1;
    v2 = *(ptr_u *)&g_14ab76118;
    v3 = (v1 << 4) + (v1 << 5);
    v4 = sub_144d9c140(8, v3);
    v5 = a2;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v6 = (v5 << 4) + (v5 << 5);
        local_60 = v6;
        v7 = 0;
        for (;;) {
            v8 = (void *)(v4 + v7);
            if (v8 != NULL) {
                v9 = v2 + v7;
                v10 = v8 + 8;
                *(uint64_u *)v8 = *(uint64_u *)v9;
                *(uint128_u *)v10 = 0;
                sub_14290fcc0(v10, v9 + 8);
                v11 = v8 + 24;
                *(uint128_u *)v11 = 0;
                sub_14290fdd0(v11, v9 + 24);
                *(uint64_u *)(v8 + 40) = *(uint64_u *)(v9 + 40);
            }
            v7 = v7 + 48;
            if (v6 == v7) break;
        }
    }
    if (a2 != (uint32_t)a1) {
        v12 = (v5 << 4) + (v5 << 5);
        v13 = (void *)(v4 + v12);
        v14 = v3 - v12;
        do {
            if (v13 != NULL) {
                *(v256_u *)(v13 + 8) = v256(0, 0, 0, 0);
            }
            v13 = v13 + 48;
            v14 = v14 - 48;
        } while (v14 != 0);
    }
    sub_1457b72a0(v2, *(uint16_u *)&g_14ab76122);
    *(uint16_u *)&g_14ab76122 = a1;
    *(uint64_u *)&g_14ab76118 = v4;
    return;
}

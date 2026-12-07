#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/streaming/streaming_140510e30.h"
#include "americas/src/sub_story/game/audio/audio_14066f080.h"
#include "americas/src/sub_story/game/peds/peds_1407f2ef0.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/stats/stats_1409c93d0.h"
#include "americas/src/sub_story/game/peds/peds_140ba3880.h"
#include "americas/src/sub_story/game/peds/peds_140dc1360.h"
#include "americas/src/sub_story/game/frontend/frontend_14133e2c0.h"
#include "americas/src/sub_story/game/physics/physics_1431419e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f2c180.h"
#include "americas/src/sub_story/game/physics/physics_1440d4930.h"
#include "americas/src/sub_story/game/peds/peds_144112da0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e70fe0.h"
#include "americas/src/sub_story/game/physics/physics_144ecac80.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/physics/physics_144f55140.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/task/ai_14501c2d0.h"
#include "americas/src/sub_story/game/task/ai_14501c300.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/system/system_145125400.h"
#include "americas/src/sub_story/game/physics/physics_1452f16e0.h"
#include "americas/src/sub_story/game/network/network_1455c89c0.h"
#include "americas/src/sub_story/game/network/network_1455c8a10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14052a0c0(struct class_1465a8b10 *a1, struct s_14052a0c0_1 *a2, uint16_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint32_t a9)
{
    uint64_t rbp;
    uint64_t v1, v2, v3, v14, v17;
    uint32_t v4, v6, v11, v18;
    uint8_t v5, v8, v9, v10;
    bool v7;
    int16_t v12, v19;
    struct s_14014fe30_0 *v13;
    struct s_14501c300_1 *v15;
    struct s_14052a0c0_35 *v16;
    uint8_t local_a5e[6];
    uint64_t local_a58;
    uint8_t local_850[12];
    uint64_t local_448;

    v1 = (uint64_t)(uint32_t)(int8_t)(uint8_t)(a4 >> 16) * 72;
    v2 = (uint64_t)(uint32_t)(int16_t)a4 * 336;
    v3 = *(uint64_u *)(a1->f0x40_64 + v1 + 16) + v2;
    if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v3 + 88)))(a2)   != 0) {
        return;
    }
    if ((uint8_t)sub_144ef4040(a2) != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = a9;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint8_t *)local_a5e = 0;
    }
    v5 = a8;
    v6 = (rbp & 0xffffffffffffff00) | v5;
    if (v4 != 5) {
        *(uint8_t *)local_a5e = (uint32_t)1 << ((uint8_t)v4 & 7);
    }
    *(uint32_u *)&local_a5e[2] = a4;
    *(uint8_t *)&local_a5e[1] = 4;
    v7 = v5 == 0;
    if (!v7) {
        v8 = (uint8_t)sub_14501cae0(a1, a2, a3, 0, a4, local_a5e);
        if (v8 != 3) {
            if (a6 == 0) {
                return;
            }
            if (__builtin_expect(!!(v8 != 1), 0)) {
                if (__builtin_expect(!!(v8 != 4), 1)) {
                    return;
                }
            }
        }
    }
    v9 = a7;
    v10 = a5;
    *(uint64_u *)local_850 = 256;
    local_a58 = 256;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        if (*(uint8_t *)(v3 + 324) == 1) {
            if (v7) {
                *(uint8_t *)&local_a5e[1] = *(uint8_t *)&local_a5e[1] | 1;
            }
            v11 = *(uint32_u *)(*(uint64_u *)(a1->f0x40_64 + v1 + 16) + v2 + 304);
            if (a1->f0xf6c_32 <= v11) {
                return;
            }
            v12 = *(uint16_u *)(a1->f0xf70_64 + ((uint64_t)v11 << 1));
            if (v12 == 0xffff) {
                return;
            }
            sub_140004b40(&g_1499aacb0);
            v13 = (struct s_14014fe30_0 *)a1->f0xf78_64;
            sub_14052a790(v13, 1, 0);
            v14 = sub_14052a850(v13, a2->f0x9c_32, a3, 0, 0);
            v15 = (struct s_14501c300_1 *)sub_14501c2d0(v13, v12, (uint32_t)v14);
            if ((uint8_t)sub_14501c300(v13, v15, v12, (uint32_t)v14, local_a5e) != 0) {
                sub_14014fe30(v13, v12, (uint32_t)v14, local_a5e);
            }
            local_448 = 256;
            sub_14052a970(v13, (uint32_t)v14, local_850, &local_448, v10 == 0 ? 0 : (uint64_t)&local_a58, 0);
            sub_14052a7e0(v13);
            v16 = (struct s_14052a0c0_35 *)a1->f0xf80_64;
            sub_1452f16e0(v16->f0x4_32, v16->f0x8_64);
            sub_144d9dab0(&g_1499aacb0);
            if (*(uint32_u *)&local_850[4] != 0) {
                sub_14052a580(a2, local_850, a1, v10);
                sub_14052a4a0(a2, &local_a58, a1);
                return;
            }
            sub_14052a4a0(a2, &local_a58, a1);
            return;
        }
    }
    if (((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v3))(256, v6)   != 0) {
        v17 = *(uint64_u *)(v3 + 8);
        if (v17 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v17))(a2, local_a5e)   == 0) {
                sub_14052a4a0(a2, &local_a58, a1);
                return;
            }
        }
        *(uint32_u *)&local_850[4] = 1;
        *(uint32_u *)&local_850[8] = a4;
        if (__builtin_expect(!!(v10 == 0), 0)) {
            sub_14052a580(a2, local_850, a1, v10);
        } else {
            v18 = *(uint32_u *)(*(uint64_u *)(a1->f0x40_64 + v1 + 16) + v2 + 304);
            if (a1->f0xf6c_32 <= v18) {
                sub_14052a580(a2, local_850, a1, v10);
            } else {
                v19 = *(uint16_u *)(a1->f0xf70_64 + ((uint64_t)v18 << 1));
                if (v19 == 0xffff) {
                    sub_14052a580(a2, local_850, a1, v10);
                } else {
                    sub_14052a420(&local_a58, v19, 0, a1);
                    sub_14052a580(a2, local_850, a1, v10);
                }
            }
        }
    }
    sub_14052a4a0(a2, &local_a58, a1);
    return;
}

int32_t class_146535210__vf2(void)
{
    struct s_14052a410_32 *v1;

    v1 = *(ptr_u *)&g_1499aaf40;
    return v1->f0xc_32 - v1->f0x10_32;
}

void sub_14052a420(struct s_14052a420_0 *a1, int16_t a2, uint8_t a3, struct s_14052a420_3 *a4)
{
    uint64_t v1;
    void *v2;
    int32_t v3, v5;
    int64_t v4;
    uint16_t v6;
    uint32_t v7;

    v1 = a4->f0x68_64 + (uint64_t)(uint32_t)a2 * 40;
    v2 = (void *)(v1 + 12);
    v3 = *(uint32_u *)v2;
    if (__builtin_expect(!!(v3 <= 0), 1)) {
        return;
    }
    v4 = 0;
    v5 = v3;
    for (;;) {
        v6 = *(uint16_u *)(*(uint64_u *)(v1 + 16) + (v4 << 1));
        if (*(uint8_t *)(a4->f0x20_64 + ((uint32_t)v6 << 5) + 16) == a3) {
            v7 = a1->f0x4_32;
            a1->f0x4_32 = v7 + 1;
            *(uint16_u *)((void *)a1 + ((uint64_t)v7 << 1) + 8) = v6;
            v5 = *(uint32_u *)v2;
        }
        v4 = v4 + 1;
        if (v4 >= v5) break;
    }
    return;
}

int32_t sub_14052a480(void)
{
    struct s_14052a480_32 *v1;

    v1 = *(ptr_u *)&g_1499aaf08;
    return v1->f0xc_32 - v1->f0x10_32;
}

int8_t sub_14052a490(struct s_14052a540_0 *a1)
{
    return sub_14052a540(a1);
}

void sub_14052a4a0(void *a1, struct s_14052a4a0_1 *a2, struct s_14052a4a0_2 *a3)
{
    int64_t v1;
    uint64_t v2, v4, v5;
    uint32_t v3;
    bool v6;

    if (__builtin_expect(!!((int32_t)a2->f0x4_32 <= 0), 1)) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = a3->f0x20_64 + ((uint32_t)*(uint16_u *)((void *)a2 + (v1 << 1) + 8) << 5);
        v3 = *(uint32_u *)(v2 + 4);
        v4 = (uint32_t)(int16_t)v3;
        v5 = v4 * 336;
        v6 = ((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(*(uint64_u *)(a3->f0x40_64 + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v3 >> 16) * 72 + 16) + v5 + 88)))(a1, v5, v4)   == 0;
        if (!v6) {
            ((fn_t)*(uint64_u *)(v2 + 8))(a1);
        }
        v1 = v1 + 1;
        if (v1 >= (int32_t)a2->f0x4_32) break;
    }
    return;
}

int32_t sub_14052a530(void)
{
    struct s_14052a530_32 *v1;

    v1 = *(ptr_u *)&g_1499aae48;
    return v1->f0xc_32 - v1->f0x10_32;
}

int8_t sub_14052a540(struct s_14052a540_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v4;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e70fe0(v1) != 0), 0)) {
        v2 = 0;
    } else {
        v3 = sub_144e23940(v1);
        v4 = sub_145125400(a1, (uint32_t)v3);
        v2 = (uint8_t)v4 ^ 1;
    }
    return v2;
}

void sub_14052a580(void *a1, void *a2, void *a3, uint8_t a4)
{
    void *v1, *v8;
    uint32_t v2, v4, v5, v6, v7, v11;
    uint64_t v3, v9, v10, v13, v14, v15, v16;
    uint8_t v12;
    uint8_t local_1888[48];

    __chkstk();
    v1 = a2 + 4;
    v2 = *(uint32_u *)v1;
    *(uint8_t *)&local_1888[39] = a4;
    *(ptr_u *)&local_1888[40] = a3;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    for (;;) {
        v7 = *(uint32_u *)(a2 + (v3 << 2) + 8);
        v8 = *(ptr_u *)(*(uint64_u *)&local_1888[40] + 64);
        v9 = *(uint64_u *)(v8 + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v7 >> 16) * 72 + 16) + (uint64_t)(uint32_t)(int16_t)v7 * 336;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v9 + 88)))(a1, v8)   == 0), 1)) {
            v10 = *(uint64_u *)(v9 + 48);
            if (v10 != 0) {
                *(uint64_u *)(local_1888 + ((uint64_t)v4 << 3) + 4168) = v10;
                v4 = v4 + 1;
            }
            v11 = v5 + 1;
            v12 = *(uint8_t *)&local_1888[39];
            *(uint64_u *)(local_1888 + ((uint64_t)v5 << 3) + 2112) = *(uint64_u *)(v9 + 24);
            if (__builtin_expect(!!(v12 == 0), 0)) {
                v5 = v11;
            } else {
                v13 = *(uint64_u *)(v9 + 56);
                if (__builtin_expect(!!(v13 != 0), 1)) {
                    *(uint64_u *)(local_1888 + ((uint64_t)v6 << 3) + 56) = v13;
                    v5 = v11;
                    v6 = v6 + 1;
                } else {
                    v5 = v11;
                }
            }
        }
        v3 = v3 + 1;
        if (v3 < *(uint32_u *)v1) continue;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v14 = 0;
            for (;;) {
                ((fn_t)*(uint64_u *)(local_1888 + (v14 << 3) + 4168))(a1);
                v14 = v14 + 1;
                if (v4 == v14) break;
            }
        }
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v15 = 0;
            do {
                ((fn_t)*(uint64_u *)(local_1888 + (v15 << 3) + 2112))(a1);
                v15 = v15 + 1;
            } while (v5 != v15);
        }
        if (v6 == 0) break;
        v16 = 0;
        for (;;) {
            ((fn_t)*(uint64_u *)(local_1888 + (v16 << 3) + 56))(a1);
            v16 = v16 + 1;
            if (v6 == v16) {
                return;
            }
        }
    }
    return;
}

uint64_t sub_14052a6c0(struct s_1407f2ef0_0 *a1)
{
    return sub_1407f2ef0(a1);
}

uint64_t sub_14052a6d0(struct s_144112da0_0 *a1)
{
    return sub_144112da0(a1);
}

uint64_t sub_14052a6e0(struct s_1431421d0_0 *a1)
{
    return sub_1431421d0(a1);
}

void sub_14052a6f0(struct s_14052a6f0_0 *a1)
{
    sub_1440d4930(sub_144faf160(a1->f0x9c_32)); return;
}

uint64_t sub_14052a710(struct s_14052a710_0 *a1)
{
    return sub_140dc1360(sub_1409c93d0(a1->f0x9c_32));
}

void sub_14052a730(struct s_14052a730_0 *a1)
{
    sub_14133e2c0(*(uint64_u *)(sub_140890620(a1->f0x9c_32) + 8)); return;
}

struct s_140890570_0 *sub_14052a750(struct s_14052a750_0 *a1)
{
    struct s_140890570_0 *v1;

    v1 = (struct s_140890570_0 *)sub_144f12500(a1->f0x9c_32);
    if (v1 == NULL) {
        return v1;
    }
    return sub_14052a780(v1);
}

uint64_t sub_14052a780(struct s_140890570_0 *a1)
{
    return sub_140890570(a1);
}

void sub_14052a790(struct s_14052a790_0 *a1, int32_t a2, uint8_t a3)
{
    int32_t v1;

    sub_14052a7e0(a1);
    a1->f0x71_8 = a3;
    v1 = a1->f0x5c_32 / (a2 > 1 ? a2 : 1);
    a1->f0x68_32 = a2;
    a1->f0x6c_32 = v1 < 32767 ? v1 : 32767;
    return;
}

void sub_14052a7e0(struct s_14052a7e0_0 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0xc_32;
    v2 = a1->f0x1c_32;
    if (a1->f0x70_8 == 1) {
        sub_1455c89c0(a1);
    }
    a1->f0xc_32 = 0;
    a1->f0x1c_32 = 0;
    a1->f0x2c_32 = 0;
    sub_1455c8a10(a1->f0x60_64, a1->f0x68_32, v2, v1);
    v3 = a1->f0x4c_32;
    if (v3 == 0) {
        return;
    }
    memset(a1->f0x50_64, (__clobbered_rdx & 0xffffffffffffff00) | 255, (uint64_t)v3 << 1); return;
}

int32_t sub_14052a850(struct s_14052a850_0 *a1, uint32_t a2, uint16_t a3, uint8_t a4, uint16_t a5)
{
    uint16_t v1;
    uint32_t v2, v3, v4, v6, v9, v10;
    void *v5;
    uint64_t v7, v8, v11;

    v1 = a5;
    v2 = a1->f0x2c_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = a1->f0xc_32;
        if (v3 == a1->f0x8_32) {
            v4 = (v3 > 1 ? v3 >> 1 : 1) + v3;
            v5 = (void *)sub_144d9c140(4, ((uint64_t)v4 << 2) + ((uint64_t)v4 << 3));
            v6 = a1->f0xc_32;
            if (v6 != 0) {
                memcpy(v5, a1->f0x10_64, ((uint64_t)v6 << 2) + ((uint64_t)v6 << 3));
            }
            v7 = a1->f0x10_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            a1->f0x10_64 = (uint64_t)v5;
            a1->f0x8_32 = v4;
            v8 = a1->f0xc_32;
        } else {
            v8 = v3;
            v5 = (void *)a1->f0x10_64;
        }
        a1->f0xc_32 = v8 + 1;
        if (v5 == NULL) {
            v9 = v3;
        } else {
            sub_144f55250(v5 + (uint64_t)(uint32_t)v8 * 12);
            v9 = v3;
        }
    } else {
        v10 = v2 - 1;
        v9 = *(uint16_u *)(a1->f0x30_64 + ((uint64_t)v10 << 1));
        a1->f0x2c_32 = v10;
    }
    v11 = a1->f0x10_64 + (uint64_t)v9 * 12;
    *(uint32_u *)v11 = a2;
    *(uint16_u *)(v11 + 4) = a3;
    *(uint8_t *)(v11 + 8) = a4;
    *(uint16_u *)(v11 + 10) = v1;
    if (a1->f0x3c_32 != 0) {
        *(uint16_u *)(a1->f0x40_64 + ((uint64_t)(a2 & 0x1ffff) << 1)) = v9;
        a1->f0x70_8 = 1;
    }
    return v9;
}

void sub_14052a970(struct s_14052a970_0 *a1, uint32_t a2, struct s_14052a970_2 *a3, struct s_14052a970_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_14052a970_32 *v1;
    struct s_14052a970_33 *v2;
    bool v3;
    struct s_14052a970_3 *v4, *v14, *v23;
    int64_t v5;
    uint64_t v6, v9, v12, v13, v15, v18, v20, v21, v22, v26, v28, v31, v32, v35, v37, v38, v41;
    uint8_t v7;
    int16_t v8;
    int32_t v10;
    uint32_t v11, v16, v17, v19, v24, v25, v27, v29, v33, v34, v36, v39, v40;
    void *v30;
    uint8_t local_c98[80];
    uint8_t local_c48[1544];
    uint8_t local_640[1536];

    v1 = (struct s_14052a970_32 *)a6;
    v2 = (struct s_14052a970_33 *)a5;
    a4->f0x4_32 = 0;
    a3->f0x4_32 = 0;
    v3 = v2 == NULL;
    if (!v3) {
        v2->f0x4_32 = 0;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x4_32 = 0;
    }
    if (*(uint16_u *)(a1->f0x10_64 + (uint64_t)a2 * 12 + 6) == 0) {
        return;
    }
    v4 = (struct s_14052a970_3 *)a1->f0x78_64;
    *(ptr_u *)&local_c98[48] = a4;
    *(uint64_u *)&local_c98[64] = v4->f0xf60_64;
    *(uint64_u *)&local_c48[1536] = 256;
    *(uint64_u *)&local_c98[72] = 256;
    if (__builtin_expect(!!((int32_t)a1->f0x1c_32 >= 1), 1)) {
        *(uint64_u *)&local_c98[40] = 0;
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(uint8_t *)(a1->f0x60_64 + ((uint64_t)(a1->f0x68_32 * (uint32_t)v5 + a2) << 1));
            if (v7 == 0) goto continue_b7;
            v8 = *(uint16_u *)(a1->f0x20_64 + (v5 << 1));
            v9 = *(uint64_u *)(*(uint64_u *)&local_c98[64] + 24) + (uint64_t)(uint32_t)v8 * 56;
            v10 = *(uint32_u *)(v9 + 4);
            if (__builtin_expect(!!(v7 != 1), 0)) {
                if (__builtin_expect(!!(v10 < 1), 1)) {
                    v11 = *(uint64_u *)&local_c98[40];
                } else {
                    v12 = (uint64_t)(uint32_t)v10 << 2;
                    v13 = *(uint64_u *)(a1->f0x78_64 + 64);
                    *(uint64_u *)&local_c98[56] = *(uint64_u *)(v9 + 8);
                    v14 = NULL;
                    for (;;) {
                        v15 = *(uint64_u *)&local_c98[40];
                        v16 = *(uint32_u *)((void *)v14 + *(uint64_u *)&local_c98[56]);
                        v17 = v15 + 1;
                        *(uint32_u *)&local_c98[76] = v17;
                        v18 = (uint64_t)local_c48 + (uint64_t)(uint32_t)v15 * 6;
                        *(uint32_u *)v18 = v16;
                        *(uint16_u *)(v18 + 4) = *(uint16_u *)(*(uint64_u *)(v13 + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v16 >> 16) * 72 + 16) + (uint64_t)(uint32_t)(int16_t)v16 * 336 + 312);
                        *(uint64_u *)&local_c98[40] = v17;
                        if (v12 != (uint64_t)&v14->f0x4_32) {
                            v14 = (void *)v14 + 4;
                        } else {
                            break;
                        }
                    }
                    v11 = v17;
                }
                if (a6 != 0) {
                    sub_14052a420(a6, (uint16_t)v8, 1, a1->f0x78_64);
                }
                *(uint64_u *)&local_c98[40] = v11;
            } else {
                if (v10 < 1) {
                    v19 = v6;
                } else {
                    v20 = *(uint64_u *)(v9 + 8);
                    v21 = (uint64_t)(uint32_t)v10 << 2;
                    v22 = *(uint64_u *)(a1->f0x78_64 + 64);
                    v23 = NULL;
                    for (;;) {
                        v24 = *(uint32_u *)((void *)v23 + v20);
                        v25 = v6 + 1;
                        *(uint32_u *)&local_c48[1540] = v25;
                        v26 = (uint64_t)local_640 + (uint64_t)(uint32_t)v6 * 6;
                        *(uint32_u *)v26 = v24;
                        *(uint16_u *)(v26 + 4) = *(uint16_u *)(*(uint64_u *)(v22 + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v24 >> 16) * 72 + 16) + (uint64_t)(uint32_t)(int16_t)v24 * 336 + 310);
                        if (v21 != (uint64_t)&v23->f0x4_32) {
                            v23 = (void *)v23 + 4;
                            v6 = v25;
                        } else {
                            v19 = v25;
                            break;
                        }
                    }
                }
                if (!v3) {
                    sub_14052a420(v2, (uint16_t)v8, 0, a1->f0x78_64);
                }
                v6 = v19;
            }
        continue_b7:
            v5 = v5 + 1;
        } while (v5 < (int32_t)a1->f0x1c_32);
        v27 = *(uint64_u *)&local_c98[40];
        if (__builtin_expect(!!(v27 > 1), 0)) {
            sub_143f2c180(local_c48, local_c48 + (uint64_t)v27 * 6, v27);
        }
        if ((uint32_t)v6 > 1) {
            v28 = (uint32_t)v6;
            sub_14052ad00(local_640, local_640 + v28 * 6, v28);
        }
        v29 = *(uint32_u *)&local_c98[76];
        if (__builtin_expect(!!(v29 != 0), 0)) {
            v30 = *(ptr_u *)&local_c98[48];
            v31 = ((uint64_t)v29 << 1) + ((uint64_t)v29 << 2);
            v32 = 0;
            v33 = *(uint32_u *)(*(uint64_u *)&local_c98[48] + 4);
            do {
                v34 = v33 + 1;
                v35 = v32 + 6;
                *(uint32_u *)(v30 + ((uint64_t)v33 << 2) + 8) = *(uint32_u *)(local_c98 + v32 + 80);
                v32 = v35;
                v33 = v34;
            } while (v31 != v32);
            *(uint32_u *)(*(uint64_u *)&local_c98[48] + 4) = v34;
        }
    }
    v36 = *(uint32_u *)&local_c48[1540];
    if (v36 != 0) {
        v37 = ((uint64_t)v36 << 1) + ((uint64_t)v36 << 2);
        v38 = 0;
        v39 = a3->f0x4_32;
        do {
            v40 = v39 + 1;
            v41 = v38 + 6;
            *(uint32_u *)((void *)a3 + ((uint64_t)v39 << 2) + 8) = *(uint32_u *)(local_c98 + v38 + 1624);
            v38 = v41;
            v39 = v40;
        } while (v37 != v38);
        a3->f0x4_32 = v40;
    }
    return;
}

void sub_14052aca0(struct s_14052aca0_0 *a1)
{
    struct s_14052aca0_32 *v1;

    v1 = (struct s_14052aca0_32 *)sub_144f12500(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_14066f080(v1->f0x8_64, v1->f0x9e8_64); return;
}

void sub_14052acd0(struct s_14052acd0_0 *a1)
{
    struct s_14052acd0_32 *v1;

    v1 = (struct s_14052acd0_32 *)sub_144f12500(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_140ba3880(v1->f0x8_64, v1->f0x9c0_64); return;
}

void sub_14052ad00(struct s_14052ad00_0 *a1, struct s_14052ad00_1 *a2, uint64_t a3)
{
    int64_t v1, v4, v5, v9, v15, v28, v33, v38, v46, v57, v58, v72, v87;
    struct s_14052ad00_1 *v2, *v23, *v45, *v52, *v108, *v113, *v117, *v125;
    int64_t v3, v6, v13, v14, v18, v27, v29, v30, v31, v32, v39;
    void *v7, *v8, *v10, *v16, *v17, *v19, *v20, *v21, *v22, *v25, *v34, *v35, *v36, *v37, *v40, *v41,
        *v42, *v43, *v44, *v51, *v59, *v60, *v65, *v66, *v73, *v74, *v78, *v79, *v84, *v85, *v88, *v89,
        *v93, *v114, *v118, *v126, *v129, *v130, *v133, *v136, *v141;
    uint16_t v11, v26, v47, v48, v49, v53, v55, v61, v62, v63, v67, v69, v71, v75, v76, v80, v82, v86,
        v90, v91, v94, v96, v98, v99, v100, v102, v104, v109, v110, v111, v115, v116, v119, v121, v123,
        v127, v131, v134, v139;
    uint32_t v12, v24, v50, v54, v56, v64, v68, v70, v77, v81, v83, v92, v95, v97, v101, v103, v105, v112,
        v120, v122, v124, v128, v132, v135, v140;
    struct s_14052ad00_0 *v106, *v107, *v137, *v138, *v142, *v143;
    uint32_t local_50;
    uint16_t local_4c;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 197) {
        v2 = a2;
        for (;;) {
            v3 = v1 / 12;
            if ((int64_t)a3 < 1) {
                v4 = v1 / 6;
                v5 = v4 - 1;
                v6 = v5 >> 1;
                v7 = (void *)a1 + v5 * 6;
                v8 = (void *)a1 + ((v6 + (v5 & 0xfffffffffffffffe)) << 1);
                for (;;) {
                    v9 = v3 - 1;
                    v10 = (void *)a1 + v9 * 6;
                    v11 = *(uint16_u *)(v10 + 4);
                    v12 = *(uint32_u *)v10;
                    if (v3 > v6) {
                        v13 = v9;
                    } else {
                        v14 = v9;
                        do {
                            v15 = v14 << 1;
                            v13 = v15 + 1;
                            if (*(uint16_u *)((void *)a1 + v14 * 12 + 16) >= *(uint16_u *)((void *)a1 + v13 * 6 + 4)) {
                                v13 = v15 + 2;
                            }
                            v16 = (void *)a1 + v13 * 6;
                            v17 = (void *)a1 + v14 * 6;
                            *(uint16_u *)(v17 + 4) = *(uint16_u *)(v16 + 4);
                            *(uint32_u *)v17 = *(uint32_u *)v16;
                            v14 = v13;
                        } while (v14 < v6);
                    }
                    if (((uint8_t)v4 & 1) == 0 && v13 == v6) {
                        *(uint16_u *)(v8 + 4) = *(uint16_u *)(v7 + 4);
                        *(uint32_u *)v8 = *(uint32_u *)v7;
                        v13 = v5;
                    }
                    if (__builtin_expect(!!(v13 >= v3), 0)) {
                        for (;;) {
                            v18 = (v13 - 1) >> 1;
                            v19 = (void *)a1 + v18 * 6;
                            v20 = v19 + 4;
                            if (*(uint16_u *)v20 >= v11) break;
                            v21 = (void *)a1 + v13 * 6;
                            *(uint16_u *)(v21 + 4) = *(uint16_u *)v20;
                            *(uint32_u *)v21 = *(uint32_u *)v19;
                            if (v18 < v3) {
                                v13 = v18;
                                goto continue_b89;
                            }
                            v13 = v18;
                        }
                    }
                continue_b89:
                    v22 = (void *)a1 + v13 * 6;
                    *(uint32_u *)v22 = v12;
                    *(uint16_u *)(v22 + 4) = v11;
                    if (__builtin_expect(!!(v3 > 1), 1)) {
                        v3 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 7) {
                    return;
                }
                do {
                    v23 = (void *)a2 - 6;
                    v24 = v23->f0x0_32;
                    v25 = (void *)a2 - 2;
                    v26 = *(uint16_u *)v25;
                    v23->f0x0_32 = a1->f0x0_32;
                    *(uint16_u *)v25 = a1->f0x4_16;
                    v27 = (uint64_t)v23 - (uint64_t)a1;
                    v28 = (v27 >> 1) * -6148914691236517205;
                    v29 = v28 - 1;
                    v30 = v29 >> 1;
                    if (v30 < 1) {
                        v31 = 0;
                    } else {
                        v32 = 0;
                        do {
                            v33 = v32 << 1;
                            v31 = v33 + 1;
                            if (*(uint16_u *)((void *)a1 + v32 * 12 + 16) >= *(uint16_u *)((void *)a1 + v31 * 6 + 4)) {
                                v31 = v33 + 2;
                            }
                            v34 = (void *)a1 + v31 * 6;
                            v35 = (void *)a1 + v32 * 6;
                            *(uint16_u *)(v35 + 4) = *(uint16_u *)(v34 + 4);
                            *(uint32_u *)v35 = *(uint32_u *)v34;
                            v32 = v31;
                        } while (v32 < v30);
                    }
                    if (((uint8_t)v28 & 1) == 0 && v31 == v30) {
                        v36 = (void *)a1 + v29 * 6;
                        v37 = (void *)a1 + v30 * 6;
                        *(uint16_u *)(v37 + 4) = *(uint16_u *)(v36 + 4);
                        *(uint32_u *)v37 = *(uint32_u *)v36;
                        v31 = v29;
                    }
                    if (v31 < 1) goto continue_b106;
                    for (;;) {
                        v38 = v31 - 1;
                        v39 = v38 >> 1;
                        v40 = (void *)a1 + ((v39 + (v38 & 0xfffffffffffffffe)) << 1);
                        v41 = v40 + 4;
                        if (*(uint16_u *)v41 >= v26) break;
                        v42 = (void *)a1 + v31 * 6;
                        *(uint16_u *)(v42 + 4) = *(uint16_u *)v41;
                        *(uint32_u *)v42 = *(uint32_u *)v40;
                        if (v38 <= 1) {
                            v31 = 0;
                            break;
                        }
                        v31 = v39;
                    }
                continue_b106:
                    v43 = (void *)a1 + v31 * 6;
                    *(uint32_u *)v43 = v24;
                    *(uint16_u *)(v43 + 4) = v26;
                    a2 = v23;
                } while (v27 > 6);
                return;
            }
            v44 = (void *)a2 - 6;
            v45 = (void *)a1 + v3 * 6;
            v46 = (uint64_t)v44 - (uint64_t)a1;
            if ((int64_t)v46 < 241) {
                v47 = v45->f0x4_16;
                if (v47 >= a1->f0x4_16) {
                    v48 = v47;
                } else {
                    v49 = v45->f0x4_16;
                    local_4c = v49;
                    v50 = v45->f0x0_32;
                    local_50 = v50;
                    v45->f0x4_16 = a1->f0x4_16;
                    v45->f0x0_32 = a1->f0x0_32;
                    a1->f0x4_16 = v49;
                    a1->f0x0_32 = v50;
                    v48 = v45->f0x4_16;
                }
                v51 = (void *)a2 - 2;
                if (*(uint16_u *)v51 >= v48) {
                    v52 = v45;
                } else {
                    v53 = *(uint16_u *)v51;
                    local_4c = v53;
                    v54 = *(uint32_u *)v44;
                    local_50 = v54;
                    *(uint16_u *)v51 = v45->f0x4_16;
                    *(uint32_u *)v44 = v45->f0x0_32;
                    v45->f0x4_16 = v53;
                    v45->f0x0_32 = v54;
                    if (v45->f0x4_16 < a1->f0x4_16) {
                        v55 = v45->f0x4_16;
                        local_4c = v55;
                        v56 = v45->f0x0_32;
                        local_50 = v56;
                        v45->f0x4_16 = a1->f0x4_16;
                        v45->f0x0_32 = a1->f0x0_32;
                        a1->f0x4_16 = v55;
                        a1->f0x0_32 = v56;
                        v52 = v45;
                    } else {
                        v52 = v45;
                    }
                }
            } else {
                v57 = ((v46 >> 1) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v58 = v57 * 6;
                v59 = (void *)a1 + v58;
                v60 = v59 + 4;
                v61 = *(uint16_u *)v60;
                if (v61 >= a1->f0x4_16) {
                    v62 = v61;
                } else {
                    v63 = *(uint16_u *)v60;
                    local_4c = v63;
                    v64 = *(uint32_u *)v59;
                    local_50 = v64;
                    *(uint16_u *)v60 = a1->f0x4_16;
                    *(uint32_u *)v59 = a1->f0x0_32;
                    a1->f0x4_16 = v63;
                    a1->f0x0_32 = v64;
                    v62 = *(uint16_u *)v60;
                }
                v65 = (void *)a1 + v57 * 12;
                v66 = v65 + 4;
                if (*(uint16_u *)v66 < v62) {
                    v67 = *(uint16_u *)v66;
                    local_4c = v67;
                    v68 = *(uint32_u *)v65;
                    local_50 = v68;
                    *(uint16_u *)v66 = *(uint16_u *)v60;
                    *(uint32_u *)v65 = *(uint32_u *)v59;
                    *(uint16_u *)v60 = v67;
                    *(uint32_u *)v59 = v68;
                    if (__builtin_expect(!!(*(uint16_u *)v60 < a1->f0x4_16), 0)) {
                        v69 = *(uint16_u *)v60;
                        local_4c = v69;
                        v70 = *(uint32_u *)v59;
                        local_50 = v70;
                        *(uint16_u *)v60 = a1->f0x4_16;
                        *(uint32_u *)v59 = a1->f0x0_32;
                        a1->f0x4_16 = v69;
                        a1->f0x0_32 = v70;
                    }
                }
                v71 = v45->f0x4_16;
                v72 = ((-v57 << 1) - v57) << 1;
                v73 = (void *)v45 + v72;
                v74 = v73 + 4;
                if (v71 >= *(uint16_u *)v74) {
                    v75 = v71;
                } else {
                    v76 = v45->f0x4_16;
                    local_4c = v76;
                    v77 = v45->f0x0_32;
                    local_50 = v77;
                    v45->f0x4_16 = *(uint16_u *)v74;
                    v45->f0x0_32 = *(uint32_u *)v73;
                    *(uint16_u *)v74 = v76;
                    v75 = v45->f0x4_16;
                    *(uint32_u *)v73 = v77;
                }
                v78 = (void *)v45 + v58;
                v79 = v78 + 4;
                if (*(uint16_u *)v79 < v75) {
                    v80 = *(uint16_u *)v79;
                    local_4c = v80;
                    v81 = *(uint32_u *)v78;
                    local_50 = v81;
                    *(uint16_u *)v79 = v45->f0x4_16;
                    *(uint32_u *)v78 = v45->f0x0_32;
                    v45->f0x4_16 = v80;
                    v45->f0x0_32 = v81;
                    if (v45->f0x4_16 < *(uint16_u *)v74) {
                        v82 = v45->f0x4_16;
                        local_4c = v82;
                        v83 = v45->f0x0_32;
                        local_50 = v83;
                        v45->f0x4_16 = *(uint16_u *)v74;
                        v45->f0x0_32 = *(uint32_u *)v73;
                        *(uint16_u *)v74 = v82;
                        *(uint32_u *)v73 = v83;
                    }
                }
                v84 = v44 + v72;
                v85 = v84 + 4;
                v86 = *(uint16_u *)v85;
                v87 = v57 << 1;
                v88 = v44 + (((-v87 << 1) - v87) << 1);
                v89 = v88 + 4;
                if (v86 >= *(uint16_u *)v89) {
                    v90 = v86;
                } else {
                    v91 = *(uint16_u *)v85;
                    local_4c = v91;
                    v92 = *(uint32_u *)v84;
                    local_50 = v92;
                    *(uint16_u *)v85 = *(uint16_u *)v89;
                    *(uint32_u *)v84 = *(uint32_u *)v88;
                    *(uint16_u *)v89 = v91;
                    v90 = *(uint16_u *)v85;
                    *(uint32_u *)v88 = v92;
                }
                v93 = (void *)a2 - 2;
                if (*(uint16_u *)v93 < v90) {
                    v94 = *(uint16_u *)v93;
                    local_4c = v94;
                    v95 = *(uint32_u *)v44;
                    local_50 = v95;
                    *(uint16_u *)v93 = *(uint16_u *)v85;
                    *(uint32_u *)v44 = *(uint32_u *)v84;
                    *(uint16_u *)v85 = v94;
                    *(uint32_u *)v84 = v95;
                    if (*(uint16_u *)v85 < *(uint16_u *)v89) {
                        v96 = *(uint16_u *)v85;
                        local_4c = v96;
                        v97 = *(uint32_u *)v84;
                        local_50 = v97;
                        *(uint16_u *)v85 = *(uint16_u *)v89;
                        *(uint32_u *)v84 = *(uint32_u *)v88;
                        *(uint16_u *)v89 = v96;
                        *(uint32_u *)v88 = v97;
                    }
                }
                v98 = v45->f0x4_16;
                if (v98 >= *(uint16_u *)v60) {
                    v99 = v98;
                } else {
                    v100 = v45->f0x4_16;
                    local_4c = v100;
                    v101 = v45->f0x0_32;
                    local_50 = v101;
                    v45->f0x4_16 = *(uint16_u *)v60;
                    v45->f0x0_32 = *(uint32_u *)v59;
                    *(uint16_u *)v60 = v100;
                    *(uint32_u *)v59 = v101;
                    v99 = v45->f0x4_16;
                }
                if (*(uint16_u *)v85 >= v99) {
                    v52 = v45;
                } else {
                    v102 = *(uint16_u *)v85;
                    local_4c = v102;
                    v103 = *(uint32_u *)v84;
                    local_50 = v103;
                    *(uint32_u *)v84 = v45->f0x0_32;
                    *(uint16_u *)v85 = v45->f0x4_16;
                    v45->f0x4_16 = v102;
                    v45->f0x0_32 = v103;
                    if (v45->f0x4_16 >= *(uint16_u *)v60) {
                        v52 = v45;
                    } else {
                        v104 = v45->f0x4_16;
                        local_4c = v104;
                        v105 = v45->f0x0_32;
                        local_50 = v105;
                        v45->f0x4_16 = *(uint16_u *)v60;
                        v45->f0x0_32 = *(uint32_u *)v59;
                        *(uint16_u *)v60 = v104;
                        *(uint32_u *)v59 = v105;
                        v52 = v45;
                    }
                }
            }
            while ((uint64_t)v52 > (uint64_t)a1) {
                if (v52->f0x4_16 != *(uint16_u *)((void *)v52 - 2)) break;
                v52 = (void *)v52 - 6;
            }
            v106 = (void *)v45 + 6;
            while ((uint64_t)v106 < (uint64_t)a2) {
                if (v52->f0x4_16 != v106->f0x4_16) break;
                v106 = (void *)v106 + 6;
            }
            v107 = v106;
            v108 = v52;
            for (;;) {
                if ((uint64_t)v106 < (uint64_t)a2) {
                    v109 = v52->f0x4_16;
                    v110 = v106->f0x4_16;
                    if (__builtin_expect(!!(v109 >= v110), 0)) {
                        if (v109 > v110) goto L_b48;
                        if (v106 != v107) {
                            v111 = v107->f0x4_16;
                            local_4c = v111;
                            v112 = v107->f0x0_32;
                            local_50 = v112;
                            v107->f0x0_32 = v106->f0x0_32;
                            v107->f0x4_16 = v106->f0x4_16;
                            v106->f0x4_16 = v111;
                            v106->f0x0_32 = v112;
                        }
                        v107 = (void *)v107 + 6;
                    }
                    v106 = (void *)v106 + 6;
                    continue;
                }
            L_b48:
                if (__builtin_expect(!!((uint64_t)v108 <= (uint64_t)a1), 1)) {
                    v113 = v108;
                } else {
                    do {
                        v114 = (void *)v108 - 2;
                        v115 = *(uint16_u *)v114;
                        v116 = v52->f0x4_16;
                        v113 = (void *)v108 - 6;
                        if (v115 >= v116) {
                            if (v115 > v116) {
                                v113 = v108;
                                goto L_b57;
                            }
                            v117 = (void *)v52 - 6;
                            if (__builtin_expect(!!(v108 == v52), 1)) {
                                v52 = v117;
                            } else {
                                v118 = (void *)v52 - 2;
                                v119 = *(uint16_u *)v118;
                                local_4c = v119;
                                v120 = v117->f0x0_32;
                                local_50 = v120;
                                *(uint16_u *)v118 = *(uint16_u *)v114;
                                v117->f0x0_32 = v113->f0x0_32;
                                *(uint16_u *)v114 = v119;
                                v113->f0x0_32 = v120;
                                v52 = v117;
                            }
                        }
                        v108 = v113;
                    } while ((uint64_t)v108 > (uint64_t)a1);
                }
            L_b57:
                if ((void *)v106 == a2 && (void *)v113 == a1) break;
                if ((void *)v113 == a1) {
                    if (v107 != v106) {
                        v121 = v52->f0x4_16;
                        v122 = v52->f0x0_32;
                        v52->f0x4_16 = v107->f0x4_16;
                        v107->f0x4_16 = v121;
                        v52->f0x0_32 = v107->f0x0_32;
                        v107->f0x0_32 = v122;
                    }
                    v123 = v52->f0x4_16;
                    local_4c = v123;
                    v124 = v52->f0x0_32;
                    local_50 = v124;
                    v52->f0x4_16 = v106->f0x4_16;
                    v106->f0x4_16 = v123;
                    v52->f0x0_32 = v106->f0x0_32;
                    v106->f0x0_32 = v124;
                    v106 = (void *)v106 + 6;
                    v52 = (void *)v52 + 6;
                    v107 = (void *)v107 + 6;
                    v108 = v113;
                } else {
                    v108 = (void *)v113 - 6;
                    if ((void *)v106 == a2) {
                        v125 = (void *)v52 - 6;
                        if (v113 != v52) {
                            v126 = (void *)v113 - 2;
                            v127 = *(uint16_u *)v126;
                            v128 = v108->f0x0_32;
                            v129 = (void *)v52 - 2;
                            *(uint16_u *)v126 = *(uint16_u *)v129;
                            v108->f0x0_32 = v125->f0x0_32;
                            *(uint16_u *)v129 = v127;
                            v125->f0x0_32 = v128;
                        }
                        v130 = (void *)v52 - 2;
                        v131 = *(uint16_u *)v130;
                        local_4c = v131;
                        v132 = v125->f0x0_32;
                        local_50 = v132;
                        v133 = (void *)v107 - 2;
                        *(uint16_u *)v130 = *(uint16_u *)v133;
                        v107 = (void *)v107 - 6;
                        v125->f0x0_32 = v107->f0x0_32;
                        *(uint16_u *)v133 = v131;
                        v107->f0x0_32 = v132;
                        v52 = v125;
                    } else {
                        v134 = v106->f0x4_16;
                        local_4c = v134;
                        v135 = v106->f0x0_32;
                        local_50 = v135;
                        v136 = (void *)v113 - 2;
                        v106->f0x4_16 = *(uint16_u *)v136;
                        *(uint16_u *)v136 = v134;
                        v106->f0x0_32 = v108->f0x0_32;
                        v108->f0x0_32 = v135;
                        v106 = (void *)v106 + 6;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v52 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v107)), 1)) {
                sub_14052ad00(v107, a2, a3);
                v2 = v52;
                a2 = v52;
                v107 = a1;
            } else {
                sub_14052ad00(a1, v52, a3);
                v2 = a2;
                a1 = v107;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 198) {
                a1 = v107;
                break;
            }
        }
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x6_32 == a2) {
        return;
    }
    v137 = a1;
    v138 = (void *)a1 + 6;
    for (;;) {
        v139 = v137->f0xa_16;
        v140 = v137->f0x6_32;
        if (v139 < a1->f0x4_16) {
            sub_140301860(a1, v138, (void *)v137 + 12);
            a1->f0x0_32 = v140;
            v141 = (void *)a1 + 4;
        } else {
            if (v139 >= *(uint16_u *)((void *)v138 - 2)) {
                v142 = v138;
            } else {
                v143 = v138;
                for (;;) {
                    v143->f0x4_16 = *(uint16_u *)((void *)v143 - 2);
                    v142 = (void *)v143 - 6;
                    v143->f0x0_32 = v142->f0x0_32;
                    if (v139 < *(uint16_u *)((void *)v143 - 8)) {
                        v143 = v142;
                    } else {
                        break;
                    }
                }
            }
            v141 = (void *)v142 + 4;
            v142->f0x0_32 = v140;
        }
        *(uint16_u *)v141 = v139;
        if ((void *)&v138->f0x6_32 != a2) {
            v137 = v138;
            v138 = (void *)v138 + 6;
        } else {
            break;
        }
    }
    return;
}

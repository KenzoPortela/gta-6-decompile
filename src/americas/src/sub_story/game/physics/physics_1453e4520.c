#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453e4520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406749c0.h"
#include "americas/src/sub_story/game/camera/camera_1407ed780.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ed790.h"
#include "americas/src/sub_story/game/camera/camera_1407edf70.h"
#include "americas/src/sub_story/game/task/ai_1407edfd0.h"
#include "americas/src/sub_story/game/task/ai_1407ee3c0.h"
#include "americas/src/sub_story/game/audio/audio_1407ee900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f270.h"
#include "americas/src/sub_story/game/renderer/renderer_142925190.h"
#include "americas/src/sub_story/game/renderer/renderer_142925ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

void sub_1453e4520(void *a1, void *a2, struct class_1463dec00 *a3)
{
    struct s_1453e4520_32 *v1;
    int32_t v2, v9, v10, v26;
    uint32_t v3, v5, v22, v23, v25, v28;
    struct s_1453e4520_33 *v4;
    void *v6, *v7, *v48;
    float v8, v11, v12, v13, v14, v15, v18, v19, v20, v21, v27, v29, v31, v32, v33, v34, v37, v40, v41,
        v42, v43;
    uint64_t v16, v17, v24, v30, v35, v36, v38, v39, v44, v45, v47;
    uint128_t v46;
    uint8_t local_398[104];
    uint128_t local_328;
    uint8_t local_318[36];
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint8_t local_2c8[356];
    uint8_t local_158[256];

    v1 = *(ptr_u *)&g_1499aad70;
    *(uint64_u *)&g_1476b4a08 = 0xff7fffff48742400;
    *(uint32_u *)&g_1476b4a30 = 0;
    *(uint32_u *)&g_1476b4a48 = 0;
    *(uint64_u *)&g_1476b4a50 = 0xff7fffff48742400;
    *(uint32_u *)&g_1476b4b58 = 0;
    *(uint32_u *)&g_1476b4be0 = 0;
    v2 = v1->f0xc_32;
    sub_144f414d0(local_158);
    if (v2 >= 1) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)&g_1499aad70;
            v5 = v3 & 0x1ffff;
            v6 = (void *)v4->f0x0_64;
            if (((v6 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0)) != 0) goto continue_b3;
            v7 = (void *)(*(uint64_u *)(v6 + v5 * v4->f0x8_32 + 8) & 0xfffffffffffffff0);
            if ((uint8_t)sub_1453e4b50(*(uint64_u *)(v7 + 32)) != 0) goto continue_b3;
            if ((uint32_t)sub_1453e4b10(v7) != -1 || (uint8_t)(*(uint8_t *)(v7 + 250) - 9) > 2) goto continue_b3;
            if (sub_1407ed7d0(v7, local_158) == 0) goto continue_b3;
            if ((uint8_t)sub_1407edce0(*(uint32_u *)(v7 + 156)) != 0 && *(uint8_t *)&g_147b9a7c8 == 1) {
                local_2e8 = *(uint128_t *)a2;
                sub_142925410(v7, sub_1407edd20(v7, &local_2e8));
            } else {
                if ((uint8_t)sub_1407edf70(v7, a1) == 0) goto continue_b3;
                local_328 = *(uint128_t *)a2;
                v8 = as_f32((uint32_t)sub_1407edd20(v7, &local_328));
                if (v8 > *(float_u *)&g_1476b4a08) goto continue_b3;
                v9 = *(uint32_u *)&g_1476b4a30;
                if (v9 != 4) {
                    *(uint32_u *)&g_1476b4a30 = v9 + 1;
                    *(ptr_u *)(g_1476b4a10 + ((int64_t)v9 << 3)) = v7;
                    v10 = *(uint32_u *)&g_1476b4a48;
                    *(uint32_u *)&g_1476b4a48 = v10 + 1;
                    *(float_u *)(g_1476b4a38 + ((int64_t)v10 << 2)) = v8;
                    v11 = f32_max_x86(v8, *(float_u *)&g_1476b4a0c);
                } else {
                    if (!(*(float_u *)&g_1476b4a0c > v8)) goto continue_b3;
                    v12 = *(float_u *)g_1476b4a38;
                    v13 = *(float_u *)&g_1476b4a3c;
                    v14 = *(float_u *)&g_1476b4a40;
                    v15 = f32_max_x86(v13, v12);
                    v16 = *(float_u *)&g_1476b4a44 > f32_max_x86(v14, v15) ? 3 : (v14 > v15 ? 2 : (uint64_t)(v13 > v12));
                    v17 = (v16 << 2) + (uint64_t)g_1476b4a38;
                    if (!(*(float_u *)v17 > v8)) goto continue_b3;
                    *(ptr_u *)(g_1476b4a10 + (v16 << 3)) = v7;
                    *(float_u *)v17 = v8;
                    v18 = *(float_u *)g_1476b4a38;
                    v19 = *(float_u *)&g_1476b4a3c;
                    v20 = *(float_u *)&g_1476b4a40;
                    v21 = f32_max_x86(v19, v18);
                    v11 = *(float_u *)(g_1476b4a38 + ((uint64_t)(*(float_u *)&g_1476b4a44 > f32_max_x86(v20, v21) ? 3 : (v20 > v21 ? 2 : (uint32_t)(v19 > v18))) << 2));
                }
                *(float_u *)&g_1476b4a0c = v11;
            }
        continue_b3:
            v22 = v3 + 1;
            v3 = v22;
        } while ((uint32_t)v2 != v3);
    }
    local_2d8 = *(uint128_t *)a2;
    sub_1407ee120(&local_2d8);
    if (__builtin_expect(!!(*(uint8_t *)&g_147b9a7c8 != 0), 0)) {
        v23 = *(uint32_u *)&g_1476b4b58;
        *(uint64_u *)local_2c8 = 0xff7fffff48742400;
        *(uint64_u *)&local_398[40] = 0xff7fffff48742400;
        *(uint32_u *)&local_2c8[232] = 0;
        *(uint32_u *)&local_2c8[352] = 0;
        if (v23 != 0) {
            v24 = 0;
            v25 = 0;
            v26 = 0;
            v27 = -3.4028235e38f;
            v28 = v23;
            do {
                v29 = *(float_u *)(g_1476b4b60 + (v24 << 2));
                if (v29 > *(float_u *)&local_398[40]) goto continue_b31;
                v30 = *(uint64_u *)(g_1476b4a58 + (v24 << 3));
                if (__builtin_expect(!!(v25 == 4), 0)) {
                    if (!(v27 > v29)) {
                        v25 = 4;
                        goto continue_b31;
                    }
                    v31 = *(float_u *)&local_398[88];
                    v32 = *(float_u *)&local_398[92];
                    v33 = f32_max_x86(v32, v31);
                    v34 = *(float_u *)&local_398[96];
                    v35 = !(*(float_u *)&local_398[100] > f32_max_x86(v34, v33)) ? (!(v34 > v33) ? (uint64_t)(v32 > v31) : 2) : 3;
                    v36 = (uint64_t)local_398 + (v35 << 2) + 88;
                    v37 = *(float_u *)v36;
                    if (!(v37 > v29)) {
                        v25 = 4;
                        goto continue_b31;
                    }
                    v38 = (uint64_t)local_398 + (v35 << 3) + 48;
                    *(uint64_u *)v38 = v30;
                    v39 = *(uint64_u *)v38;
                    *(float_u *)v36 = v29;
                    v40 = *(float_u *)&local_398[88];
                    v41 = *(float_u *)&local_398[92];
                    v42 = *(float_u *)&local_398[96];
                    v43 = f32_max_x86(v41, v40);
                    v27 = *(float_u *)(local_398 + ((uint64_t)(!(*(float_u *)&local_398[100] > f32_max_x86(v42, v43)) ? (!(v42 > v43) ? (uint32_t)(v41 > v40) : 2) : 3) << 2) + 88);
                    *(float_u *)&local_398[44] = v27;
                    if (v39 == 0) {
                        v25 = 4;
                    } else {
                        sub_142925ae0(local_2c8, v39, v37);
                        v28 = *(uint32_u *)&g_1476b4b58;
                        v25 = 4;
                    }
                } else {
                    *(uint64_u *)(local_398 + ((int64_t)(int32_t)v25 << 3) + 48) = v30;
                    *(float_u *)(local_398 + ((int64_t)v26 << 2) + 88) = v29;
                    v27 = f32_max_x86(v29, *(float_u *)&local_398[44]);
                    *(float_u *)&local_398[44] = v27;
                    v25 = v25 + 1;
                    v26 = v26 + 1;
                }
            continue_b31:
                v24 = v24 + 1;
            } while (v24 < v28);
            sub_1407ed780();
            if (v25 != 0) {
                v44 = 0;
                for (;;) {
                    sub_1407ee900(*(uint64_u *)(local_398 + (v44 << 3) + 48), local_158);
                    v44 = v44 + 1;
                    if (v25 == v44) break;
                }
            }
        } else {
            sub_1407ed780();
        }
        if (*(uint32_u *)&local_2c8[232] != 0) {
            v45 = 0;
            for (;;) {
                sub_1407ee900(*(uint64_u *)(local_398 + (v45 << 3) + 216), local_158);
                v45 = v45 + 1;
                if (v45 >= *(uint32_u *)&local_2c8[232]) break;
            }
        }
        sub_1407ed790();
        sub_1407edec0();
    }
    v46 = *(uint128_t *)a2;
    *(v256_u *)&local_2c8[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_2c8[48] = 0xff7fffff;
    *(uint64_u *)local_2c8 = 0;
    *(uint32_u *)&local_2c8[8] = 0x7f7fffff;
    *(v256_u *)&local_2c8[72] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_2c8[104] = 0xff7fffff;
    *(uint64_u *)&local_2c8[56] = 0;
    *(uint32_u *)&local_2c8[64] = 0x7f7fffff;
    *(v256_u *)&local_2c8[128] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_2c8[160] = 0xff7fffff;
    *(uint64_u *)&local_2c8[112] = 0;
    *(uint32_u *)&local_2c8[120] = 0x7f7fffff;
    *(v256_u *)&local_2c8[184] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_2c8[216] = 0xff7fffff;
    *(uint64_u *)&local_2c8[168] = 0;
    *(uint32_u *)&local_2c8[176] = 0x7f7fffff;
    *(uint32_u *)&local_2c8[224] = 0;
    *(uint128_t *)&local_2c8[240] = v46;
    sub_1407edc70(local_2c8);
    if (__builtin_expect(!!(*(uint32_u *)&g_1476b4a30 != 0), 0)) {
        v47 = 0;
        for (;;) {
            v48 = *(ptr_u *)(g_1476b4a10 + (v47 << 3));
            *(v256_u *)local_318 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_318[32] = 0xff7fffff;
            sub_1407ee300(v48, local_2c8, local_318);
            v47 = v47 + 1;
            if (v47 >= *(uint32_u *)&g_1476b4a30) break;
        }
    }
    sub_1407edfd0(local_2c8);
    sub_1407ee3c0(local_2c8, a3);
    return;
}

int32_t sub_1453e4b10(void *a1)
{
    int32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)&g_1476b4e30;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = 0;
    while (*(uint64_u *)(g_1476b4e10 + (v2 << 3)) != (uint64_t)a1) {
        v2 = v2 + 1;
        if ((uint64_t)v1 == v2) {
            return 0xffffffff;
        }
    }
    return v2;
}

int8_t sub_1453e4b50(struct s_1453e4b50_0 *a1)
{
    uint64_t v1, v5, v6, v7;
    uint16_t v2;
    uint8_t v3;
    void *v4;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v1 = a1->f0x60_64;
    }
    v2 = *(uint16_u *)&g_1476b4c20;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_1476b4c18;
        if (__builtin_expect(!!(*(uint64_u *)v4 == v1), 0)) {
            v3 = 1;
        } else {
            v5 = (uint64_t)v2 - 1;
            v6 = 0;
            for (;;) {
                if (v5 == v6) {
                    v7 = v2;
                    break;
                }
                v7 = v6 + 1;
                if (*(uint64_u *)(v4 + (v6 << 3) + 8) == v1) break;
                v6 = v7;
            }
            v3 = v7 < v2;
        }
    }
    return v3;
}

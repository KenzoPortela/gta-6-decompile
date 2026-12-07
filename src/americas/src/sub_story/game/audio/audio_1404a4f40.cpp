#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404a4f40.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/task/ai_1450e5ab0.h"
#include "americas/src/sub_story/game/audio/audio_14513f360.h"
#include "americas/src/sub_story/game/audio/audio_1451e0f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/scene/scene_1452b2420.h"

int8_t class_1465f9670::vf14(uint32_t a2, struct s_1400682f0_32 *a3)
{
    uint16_t v1, v5;
    uint64_t v2, v16, v19;
    struct s_144ddab50_0 *v3;
    void *v4, *v7, *v11;
    struct s_144ddab50_0 *v6;
    bool v8;
    v256_t v9, v10, v13, v14, v15, v17, v18;
    uint32_t v12;
    uint8_t local_118[32];
    uint8_t local_f8[48];
    uint8_t local_c8[84];
    uint8_t local_74[84];

    sub_1404a5170(this, a3->f0x30_16);
    v1 = this->f0xb4_16;
    v2 = this->f0x7e_8;
    if (v1 == 0xffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)&g_14ab73aa0;
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct s_144ddab50_0 *)(v1 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v4)) + v2 * 0x8ad0 + 0x8ab8));
        }
    }
    v5 = this->f0xb6_16;
    if (v5 == 0xffff) {
        v6 = NULL;
    } else {
        v7 = *(ptr_u *)&g_14ab73aa0;
        if (v7 == NULL) {
            v6 = NULL;
        } else {
            v6 = (struct s_144ddab50_0 *)(v5 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v7)) + v2 * 0x8ad0 + 0x8ab8));
        }
    }
    v8 = v3 == NULL;
    if (!v8) {
        v9 = *(v256_u *)(((char *)((void *)a3)) + 4);
        v10 = *(v256_u *)(((char *)((void *)a3)) + 36);
        v11 = ((char *)((void *)a3)) + 52;
        *(v256_u *)&local_f8[16] = *(v256_u *)v11;
        *(v256_u *)local_f8 = v10;
        *(v256_u *)local_118 = v9;
        if ((uint8_t)sub_1404a50e0(this) != 0) {
            v12 = 0;
        } else {
            v12 = 0xc2c80000;
        }
        v13 = *(v256_u *)local_118;
        v14 = *(v256_u *)local_f8;
        v15 = *(v256_u *)&local_f8[16];
        *(uint32_u *)local_74 = v12;
        *(v256_u *)&local_74[36] = v14;
        *(v256_u *)&local_74[4] = v13;
        *(v256_u *)&local_74[52] = v15;
        v16 = sub_144ddab50(v3, a2, ((struct s_144ddab50_2 *)(local_74)));
        if (__builtin_expect(!!(v6 != NULL && (uint8_t)v16 != 0), 1)) {
            v17 = *(v256_u *)a3;
            v18 = *(v256_u *)(((char *)((void *)a3)) + 32);
            *(v256_u *)&local_c8[52] = *(v256_u *)v11;
            *(v256_u *)&local_c8[32] = v18;
            *(v256_u *)local_c8 = v17;
            v19 = sub_144ddab50(v6, a2, ((struct s_144ddab50_2 *)(local_c8)));
            if (__builtin_expect(!!((uint8_t)v19 != 0), 0)) {
                return 1;
            }
        }
    }
    if (v6 != NULL) {
        sub_1451e15a0(v6);
    }
    if (!v8) {
        sub_1451e15a0(v3);
    }
    return 0;
}

int32_t sub_1404a50e0(struct class_1465f9670 *a1)
{
    uint64_t rdi;
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;
    uint8_t v5;

    v2 = (void *)a1->f0x128_64;
    v1 = a1->f0x1d0_32;
    v3 = sub_14513f620(v2, v1);
    v4 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((int32_t)v3 >= 0), 0)) {
        if ((uint8_t)sub_1404a5140(v2, v1) == 0) {
            v5 = a1->f0x1e3_8;
            if (v5 <= 29) {
                a1->f0x1e3_8 = v5 + 1;
                v4 = 0;
            }
        }
    }
    return v4;
}

int8_t sub_1404a5140(void *a1, uint32_t a2)
{
    struct s_1404a5140_32 *v1;
    uint8_t v2;

    v1 = (struct s_1404a5140_32 *)sub_1404a5160(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x80c_8;
    }
    return v2;
}

uint64_t sub_1404a5160(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_1450e5bd0(a1, a2)));
}

void sub_1404a5170(struct class_1465f9670 *a1, int16_t a2)
{
    uint8_t v1, v2;
    void *v3;
    uint64_t v4;
    uint128_t v5;
    uint32_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43;
    uint8_t local_170[168];
    uint8_t local_c8[160];

    if (a1->f0x1d8_64 == 0) {
        return;
    }
    *(v256_u *)&local_170[136] = v256(0, 0, 0, 0);
    *(v256_u *)&local_170[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_170[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_170[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_170[16] = v256(0, 0, 0, 0);
    *(uint64_u *)local_170 = 0xedb9571d04000000;
    *(uint32_u *)&local_170[12] = 0;
    sub_1452b2420(((struct s_1400b8f40_32 *)(local_170)), 0x31ff1bc8, exp2f((float)(int32_t)a2 * 0.00083333335f));
    v1 = a1->f0x1e2_8;
    v2 = v1;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = (void *)(a1->f0x1e0_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ac0) + 20);
        v4 = 0;
        do {
            if (*(uint8_t *)(((char *)(v3)) - 4) != 1) {
                v5 = *(uint32_u *)(((char *)(v3)) - 12);
            } else {
                v5 = sub_144ddfdc0(((struct s_1404a5170_0 *)(a1)), ((void *)(*(uint64_u *)(((char *)(v3)) - 12))), __noarg, __noarg);
                v2 = a1->f0x1e2_8;
            }
            sub_1452b2420(((struct s_1400b8f40_32 *)(local_170)), *(uint32_u *)(((char *)(v3)) - 20), as_f32((uint32_t)v5) + *(float_u *)v3);
            v4 = v4 + 1;
            v3 = ((char *)(v3)) + 24;
        } while (v4 < v2);
    }
    if ((uint32_t)sub_14513f620(((void *)(a1->f0x128_64)), a1->f0x1d0_32) == -1) {
        sub_145271670(((struct s_14007b980_0 *)(*(uint64_u *)a1->f0x1d8_64)), 0, ((struct s_1407ccb30_0 *)(local_170)));
    } else {
        v6 = *(uint32_u *)&local_170[20];
        v7 = *(uint32_u *)&local_170[16];
        v8 = *(uint32_u *)&local_170[28];
        v9 = *(uint32_u *)&local_170[36];
        *(uint32_u *)local_c8 = 19;
        *(uint32_u *)&local_c8[8] = v7;
        v10 = *(uint32_u *)&local_170[24];
        *(uint32_u *)&local_c8[12] = v6;
        *(uint32_u *)&local_c8[16] = v10;
        v11 = *(uint32_u *)&local_170[32];
        *(uint32_u *)&local_c8[20] = v8;
        v12 = *(uint32_u *)&local_170[44];
        *(uint32_u *)&local_c8[24] = v11;
        v13 = *(uint32_u *)&local_170[40];
        *(uint32_u *)&local_c8[28] = v9;
        v14 = *(uint32_u *)&local_170[52];
        *(uint32_u *)&local_c8[32] = v13;
        v15 = *(uint32_u *)&local_170[48];
        *(uint32_u *)&local_c8[36] = v12;
        v16 = *(uint32_u *)&local_170[60];
        *(uint32_u *)&local_c8[40] = v15;
        v17 = *(uint32_u *)&local_170[56];
        *(uint32_u *)&local_c8[44] = v14;
        v18 = *(uint32_u *)&local_170[68];
        *(uint32_u *)&local_c8[48] = v17;
        v19 = *(uint32_u *)&local_170[64];
        *(uint32_u *)&local_c8[52] = v16;
        v20 = *(uint32_u *)&local_170[76];
        *(uint32_u *)&local_c8[56] = v19;
        v21 = *(uint32_u *)&local_170[72];
        *(uint32_u *)&local_c8[60] = v18;
        v22 = *(uint32_u *)&local_170[84];
        *(uint32_u *)&local_c8[64] = v21;
        v23 = *(uint32_u *)&local_170[80];
        *(uint32_u *)&local_c8[68] = v20;
        v24 = *(uint32_u *)&local_170[92];
        *(uint32_u *)&local_c8[72] = v23;
        v25 = *(uint32_u *)&local_170[88];
        *(uint32_u *)&local_c8[76] = v22;
        v26 = *(uint32_u *)&local_170[100];
        *(uint32_u *)&local_c8[80] = v25;
        v27 = *(uint32_u *)&local_170[96];
        *(uint32_u *)&local_c8[84] = v24;
        v28 = *(uint32_u *)&local_170[108];
        *(uint32_u *)&local_c8[88] = v27;
        v29 = *(uint32_u *)&local_170[104];
        *(uint32_u *)&local_c8[92] = v26;
        v30 = *(uint32_u *)&local_170[116];
        *(uint32_u *)&local_c8[96] = v29;
        v31 = *(uint32_u *)&local_170[112];
        *(uint32_u *)&local_c8[100] = v28;
        v32 = *(uint32_u *)&local_170[124];
        *(uint32_u *)&local_c8[104] = v31;
        v33 = *(uint32_u *)&local_170[120];
        *(uint32_u *)&local_c8[108] = v30;
        v34 = *(uint32_u *)&local_170[132];
        *(uint32_u *)&local_c8[112] = v33;
        v35 = *(uint32_u *)&local_170[128];
        *(uint32_u *)&local_c8[116] = v32;
        v36 = *(uint32_u *)&local_170[140];
        *(uint32_u *)&local_c8[120] = v35;
        v37 = *(uint32_u *)&local_170[136];
        *(uint32_u *)&local_c8[124] = v34;
        v38 = *(uint32_u *)&local_170[148];
        *(uint32_u *)&local_c8[128] = v37;
        v39 = *(uint32_u *)&local_170[144];
        *(uint32_u *)&local_c8[132] = v36;
        v40 = *(uint32_u *)&local_170[156];
        *(uint32_u *)&local_c8[136] = v39;
        v41 = *(uint32_u *)&local_170[152];
        *(uint32_u *)&local_c8[140] = v38;
        v42 = *(uint32_u *)&local_170[164];
        *(uint32_u *)&local_c8[144] = v41;
        v43 = *(uint32_u *)&local_170[160];
        *(uint32_u *)&local_c8[148] = v40;
        *(uint32_u *)&local_c8[152] = v43;
        *(uint32_u *)&local_c8[156] = v42;
        *(uint32_u *)&local_c8[4] = 19;
        sub_1450e5ab0(((struct s_1406ab8d0_32 *)(((char *)((void *)a1)) + 256)), ((struct s_140001550_33 *)(local_c8)));
    }
    return;
}

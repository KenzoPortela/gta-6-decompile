#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140071c60.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/system/system_14034bc20.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"
#include "americas/src/sub_story/game/camera/camera_14080a350.h"
#include "americas/src/sub_story/game/camera/camera_14080a5a0.h"
#include "americas/src/sub_story/game/script/script_141b10bc0.h"
#include "americas/src/sub_story/game/stats/stats_141cb43c0.h"
#include "americas/src/sub_story/game/camera/camera_142008450.h"
#include "americas/src/sub_story/game/camera/camera_14321c920.h"
#include "americas/src/sub_story/game/camera/camera_14321cd00.h"
#include "americas/src/sub_story/game/camera/camera_14321cd70.h"
#include "americas/src/sub_story/game/camera/camera_14321cda0.h"
#include "americas/src/sub_story/game/camera/camera_14321cdc0.h"
#include "americas/src/sub_story/game/camera/camera_14321cf80.h"
#include "americas/src/sub_story/game/camera/camera_144164f20.h"
#include "americas/src/sub_story/game/camera/camera_144198240.h"
#include "americas/src/sub_story/game/camera/camera_14419fea0.h"
#include "americas/src/sub_story/game/camera/camera_1441a7ee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456dab20.h"
#include "americas/src/sub_story/game/audio/audio_1457c2690.h"

uint64_t class_1465b7a50::vf5()
{
    struct s_1450bc1b0_1 *v1;
    uint16_t v2, v5;
    uint32_t v3;
    uint64_t v4, v8, v9;
    struct s_140808f30_32 *v6;
    int32_t v7, v11;
    uint8_t v10;
    uint8_t local_d8[176];

    this->f0x8c_8 = this->f0x8c_8 & 0xe1;
    v1 = (struct s_1450bc1b0_1 *)sub_144f96b80();
    if (v1 == NULL) {
        v1 = (struct s_1450bc1b0_1 *)sub_14520d610();
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
    }
    sub_140809010(((struct class_1465ad8c0 *)(local_d8)));
    v2 = this->f0x18_16;
    if (v2 == 0) {
        return v2;
    }
    v3 = 0;
    v4 = v2;
    v5 = v2;
    for (;;) {
        v6 = ((struct s_140808f30_32 *)(*(ptr_u *)(this->f0x10_64 + ((uint64_t)v3 << 3))));
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v7 = (uint32_t)v4 - 1;
            if (v7 > (uint16_t)v3) {
                v8 = (uint16_t)v3;
                do {
                    v9 = this->f0x10_64 + (v8 << 3);
                    *(uint64_u *)v9 = *(uint64_u *)(v9 + 8);
                    v8 = v8 + 1;
                } while (v8 < (uint32_t)v7);
            }
            this->f0x18_16 = v7;
            v3 = v3 - 1;
            v5 = v7;
        } else if (v6->f0x94_32 != 0) {
            this->sub_1408090a0(v6, v1);
            v10 = this->f0x8c_8;
            this->f0x8c_8 = (v10 & 0xfd) | (uint8_t)(v6->f0xe8_8 != 0 ? 2 : (uint32_t)(v10 & 2));
            v5 = this->f0x18_16;
        }
        v11 = v3 + 1;
        v4 = v5;
        if (v11 >= v5) {
            return v4;
        }
        v3 = v11;
    }
}

struct s_140809010_0 *sub_140809010(struct s_140809010_0 *a1)
{
    void *v1;

    *(uint64_u *)(((char *)((void *)a1)) + 64) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 72) = 0x3f8000003f800000;
    *(v256_u *)(((char *)((void *)a1)) + 80) = *(v256_t *)&g_146183760;
    a1->f0x70_32 = 0x3f800000;
    *(v256_u *)(((char *)((void *)a1)) + 116) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 134) = v256(0, 0, 0, 0);
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x3f800000;
    v1 = ((char *)((void *)a1)) + 48;
    *(uint128_t *)v1 = 0;
    sub_1453e9f50();
    *(uint128_t *)v1 = *(uint128_t *)&g_1498c13b0;
    return a1;
}

void class_1465b7a50::sub_1408090a0(struct s_140808f30_32 *a2, struct s_1400016d0_33 *a3)
{
    uint64_t v1, v7, v10;
    uint8_t v2, v3, v5, v8, v9, v11;
    uint32_t v4;
    struct s_1408090a0_32 *v6;

    sub_1408091a0(a2);
    v1 = sub_140809200(a2, a3);
    v2 = a2->f0xe8_8;
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        if (v2 != 0) {
            sub_14080a350(a2);
        }
    } else if (v2 == 0) {
        sub_14080a140(a2);
    } else if (a2->f0xe9_8 == 1) {
        sub_14080a350(a2);
        sub_14080a140(a2);
    }
    sub_140809190(a2);
    v3 = this->f0x8c_8;
    v4 = a2->f0xeb_8 == 0 ? (uint32_t)(v3 & 4) : 4;
    v5 = (v3 & 0xfb) | (uint8_t)v4;
    this->f0x8c_8 = v5;
    if (__builtin_expect(!!(a2->f0xeb_8 == 1), 0)) {
        v6 = (struct s_1408090a0_32 *)a2->f0x18_64;
        v7 = sub_14080a070(v6, a2->f0xea_8);
        v8 = (uint8_t)v7 << 3;
    } else {
        v8 = 0;
        v6 = (struct s_1408090a0_32 *)(uint64_t)v4;
    }
    v9 = v5 | v8;
    this->f0x8c_8 = v9;
    if (__builtin_expect(!!((v9 & 8) != 0), 0)) {
        v10 = sub_1457c2690(((uint64_t)v6 & 0xffffffffffffff00) | *(uint8_t *)(a2->f0x18_64 + 161));
        v11 = (uint8_t)v10 << 4;
    } else {
        v11 = 0;
    }
    this->f0x8c_8 = v9 | v11;
    return;
}

void sub_140809190(struct s_140809960_0 *a1)
{
    sub_140809960(a1); return;
}

void sub_1408091a0(struct s_1408091a0_0 *a1)
{
    struct s_1408091a0_32 *v1;
    uint128_t v2, v3;
    v256_t v4;

    v1 = (struct s_1408091a0_32 *)a1->f0xe0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = *(v256_u *)(((char *)((void *)v1)) + 64);
        a1->f0x70_64 = v1->f0x60_64;
        a1->f0x78_64 = v1->f0x68_64;
        *(v256_u *)(((char *)((void *)a1)) + 80) = v4;
        *(uint128_t *)(((char *)((void *)a1)) + 128) = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    }
    a1->f0xeb_8 = 0;
    return;
}

int32_t sub_140809200(struct s_140809200_0 *a1, struct s_1450bc1b0_1 *a2)
{
    uint64_t v1, v3, v4;
    uint32_t v2;

    if (__builtin_expect(!!(a1->f0xd0_64 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_14321cda0)(*(uint32_u *)(a1->f0x18_64 + 156),   &v1);
        v2 = v1;
        if ((uint8_t)v1 != 0) {
            a2 = (struct s_1450bc1b0_1 *)a1->f0xd0_64;
        }
    } else {
        v2 = 0;
    }
    v3 = sub_140809b60(a1, a2, (uint8_t)v2);
    if ((uint8_t)v3 == 0) {
        a2 = NULL;
        v4 = 0;
    } else {
        v4 = v2;
    }
    sub_140809280(a1, a2, v4);
    sub_140809370(a1);
    return v3;
}

void sub_140809280(struct s_140809280_0 *a1, struct s_1450bc1b0_1 *a2, uint32_t a3)
{
    void *v1;
    struct s_140809280_32 *v2;
    uint32_t v3, v5, v7;
    struct s_1450bc1b0_1 *v4;
    uint64_t v6;
    struct s_140809320_0 *v8;

    v1 = ((char *)((void *)a1)) + 184;
    sub_1450bc1b0(((struct s_140030be0_0 *)(v1)), a2);
    v2 = (struct s_140809280_32 *)a1->f0x18_64;
    a1->f0xea_8 = v2->f0x98_8;
    v3 = v2->f0x9c_32;
    if (__builtin_expect(!!(((a2 == NULL) | (uint8_t)a3 | (v3 == 0)) == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_14321c920)(v3,   &v4);
        sub_1450bc1b0(((struct s_140030be0_0 *)(v1)), v4);
    }
    v5 = a1->f0x94_32;
    if (v5 == 0) {
        return;
    }
    v6 = 0;
    v7 = v5;
    do {
        v8 = ((struct s_140809320_0 *)(*(ptr_u *)(a1->f0x98_64 + (v6 << 3))));
        if (v8 != NULL) {
            sub_140809320(v8, ((struct s_1400016d0_33 *)(a1->f0xc0_64)));
            v7 = a1->f0x94_32;
        }
        v6 = v6 + 1;
    } while (v6 < v7);
    return;
}

void sub_140809320(struct s_140809320_0 *a1, struct s_1450bc1b0_1 *a2)
{
    void *v1;
    uint32_t v2;
    struct s_1450bc1b0_1 *v3;

    v1 = ((char *)((void *)a1)) + 176;
    sub_1450bc1b0(((struct s_140030be0_0 *)(v1)), a2);
    v2 = *(uint32_u *)(a1->f0x38_64 + 224);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_14321c920)(v2,   &v3);
        sub_1450bc1b0(((struct s_140030be0_0 *)(v1)), v3); return;
    }
    return;
}

void sub_140809370(struct s_140809370_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v7;
    struct s_140809370_32 *v4;
    struct s_140809370_33 *v5;
    void *v6;
    uint8_t local_d8[184];

    a1->f0xeb_8 = 0;
    sub_140809010(((struct class_1465ad8c0 *)(local_d8)));
    v1 = a1->f0x94_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = ((struct s_140809370_32 *)(*(ptr_u *)(a1->f0x98_64 + (v2 << 3))));
        if (v4 == NULL) goto continue_b7;
        sub_140809480(a1, v4);
        v5 = (struct s_140809370_33 *)v4->f0x18_64;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 36))(v5)   != 0) {
                v6 = (void *)sub_144e76200();
                if (VCALL(v6, 15)(v6)   != (uint64_t)v5) {
                    sub_1441667a0(v5, ((struct class_1465ad8c0 *)(local_d8)));
                }
            }
        }
        if (__builtin_expect(!!((int32_t)sub_140809450(((void *)(a1->f0xa0_64)), a1->f0xa8_16, *(uint32_u *)(v4->f0x10_64 + 8)) > 0), 0)) {
            v7 = sub_14080a080(((struct s_14080a080_0 *)(v4)));
        } else {
            v7 = 0;
        }
        a1->f0xeb_8 = a1->f0xeb_8 | (uint8_t)v7;
        v3 = a1->f0x94_32;
    continue_b7:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

int32_t sub_140809450(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    uint32_t v2, v4;

    if (a2 == 0) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = v1 + 1;
        v4 = v2 + (*(uint32_u *)*(uint64_u *)(*(uint64_u *)(((char *)(a1)) + (v1 << 3)) + 48) == a3);
        v1 = v3;
        v2 = v4;
    } while (a2 != v1);
    return v4;
}

void sub_140809480(struct s_140809480_0 *a1, struct s_140809480_1 *a2)
{
    uint64_t rbp;
    struct s_140809480_32 *v1;
    struct s_140809480_33 *v2;
    uint16_t v3, v27;
    uint8_t v4, v21, v33, v34;
    bool v5;
    void *v6, *v8, *v28, *v30;
    v256_t v7;
    uint128_t v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20;
    uint32_t v12;
    struct s_140809480_37 *v22;
    uint64_t v23, v24, v29, v31, v35;
    struct s_140809480_38 *v25;
    struct s_140809480_39 *v26;
    struct s_140809480_40 *v32;
    struct s_1456dab20_0 *v36;
    uint64_t local_170;
    uint8_t local_164[28];
    uint128_t local_148;
    uint8_t local_138[80];
    uint8_t local_e8[32];
    uint8_t local_c8[64];

    v1 = (struct s_140809480_32 *)VCALL(a2, 4)(a2);
    v2 = (struct s_140809480_33 *)a2->f0x50_64;
    v3 = v1->f0x68_16;
    if (v3 != 0) {
        v4 = v1->f0xe4_8;
        local_170 = (uint64_t)v1;
        if (v4 == 0) {
            if (a1->f0xc0_64 != 0) {
                v5 = v2 == NULL;
                if (!v5) {
                    if (v2->f0xc_32 == 0) {
                        if ((uint8_t)sub_141b10bc0(v2->f0x10_32, v2->f0x14_32) == 0 && v2->f0x24_8 == 0) {
                            sub_144199630(a2);
                        }
                    }
                    if ((uint8_t)sub_14034bc20(((void *)(a1->f0xa0_64)), a1->f0xa8_16, v2) == 0) {
                        sub_14080a690(a2);
                    }
                }
                v6 = ((char *)((void *)v1)) + 64;
                if (__builtin_expect(!!(*(uint8_t *)(local_170 + 212) == 1), 1)) {
                    sub_140809f80(a1, ((struct s_14029a420_1 *)(local_138)));
                    v7 = *(v256_u *)local_138;
                    *(v256_u *)(((char *)((void *)a2)) + 144) = *(v256_u *)&local_138[32];
                    *(v256_u *)(((char *)((void *)a2)) + 112) = v7;
                }
                sub_141cb43c0(((struct s_140096f50_41 *)(a2)), ((struct s_14029a420_1 *)(local_c8)));
                *(uint32_u *)local_164 = 0xffffffff;
                v8 = (void *)a1->f0xc0_64;
                v9 = *(uint128_t *)(((char *)(v8)) + 112);
                v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v11 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
                local_148 = v11;
                if ((uint8_t)sub_14321cdc0(((struct s_14321cdc0_0 *)(v6)), &local_148, local_c8, local_164) != 0) {
                    v12 = (rbp & 0xffffffffffffff00) | 1;
                } else if (*(uint8_t *)(a1->f0x18_64 + 160) == 0) {
                    v13 = *(uint128_t *)(((char *)(v8)) + 64);
                    v14 = *(uint128_t *)(((char *)(v8)) + 80);
                    v15 = *(uint128_t *)(((char *)(v8)) + 96);
                    VCALL(v8, 70)(v8, local_e8, local_c8, local_164);
                    v16 = v_shuffle32x4(v13, v15, 0, 4, 1, 5);
                    v17 = v_shuffle32x4(v14, 0, 0, 4, 1, 5);
                    v18 = (uint32_t)v11;
                    v19 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v13, v15, 2, 6, 3, 7), v_shuffle32x4(v14, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v16, v17, 2, 6, 3, 7), v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v16, v17, 0, 4, 1, 5), v_shuffle32x4(v18, v18, 0, 0, 0, 0)))));
                    v20 = v_fsub32x4(*(uint128_t *)&local_e8[16], v19);
                    *(uint128_t *)local_138 = v_fsub32x4(*(uint128_t *)local_e8, v19);
                    *(uint128_t *)&local_138[16] = v20;
                    *(uint128_t *)&local_138[32] = v13;
                    *(uint128_t *)&local_138[48] = v14;
                    *(uint128_t *)&local_138[64] = v15;
                    v12 = (uint32_t)sub_14321cf80(((struct s_14321cdc0_0 *)(v6)), local_138, ((struct s_14029a420_1 *)(local_c8)), local_164);
                } else {
                    v12 = 0;
                }
                v21 = a2->f0xc0_8;
                a2->f0xc1_8 = v21;
                a2->f0xc0_8 = v12;
                if (__builtin_expect(!!(!v5 && (uint8_t)v12 == 0 && v21 != 0 && v2->f0x25_8 == 1), 1)) {
                    sub_144199630(a2);
                    sub_14080a690(a2);
                }
                *(uint32_u *)&local_164[8] = v12;
                *(ptr_u *)&local_164[12] = v2;
                sub_142008450(a1, local_138);
                *(uint32_u *)&local_164[4] = *(uint32_u *)local_164;
                v22 = (struct s_140809480_37 *)local_170;
                *(uint64_u *)&local_164[20] = v3;
                v23 = 0;
                v24 = v3;
                do {
                    v25 = ((struct class_1463d8f38 *)(*(ptr_u *)(v22->f0x60_64 + (v23 << 3))));
                    if (v25 == NULL) goto continue_b50;
                    if (v25->f0xc_32 == 0) {
                        if ((uint8_t)sub_141b10bc0(v25->f0x10_32, v25->f0x14_32) == 0 && v25->f0x24_8 != 1) goto continue_b50;
                    }
                    if (v25->f0x28_8 != 0) goto continue_b50;
                    v26 = (struct s_140809480_39 *)v25->f0x30_64;
                    if (v26->f0xe_8 == 1 && v26->f0xf_8 != 1) goto continue_b50;
                    v27 = a1->f0xa8_16;
                    v28 = (void *)a1->f0xa0_64;
                    v29 = sub_14034bc20(v28, v27, v25);
                    if (v27 == 0) {
                        v30 = NULL;
                    } else {
                        v30 = *(ptr_u *)v28;
                    }
                    v26->f0xd_8 = *(uint32_u *)&local_164[8];
                    v31 = ((fn_t)*(uint64_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)v25->f0x8_32 << 3) + 32))(a1, a2, (uint32_t)v29, *(uint32_u *)&local_164[4], local_138, 0x3f357fff);
                    v32 = (struct s_140809480_40 *)a2->f0x18_64;
                    if (__builtin_expect(!!(v32 != NULL), 0)) {
                        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v32, 36))(v32)   == 0 && v25->f0xc_32 == *(uint32_u *)(v32->f0x10_64 + 8)), 1)) {
                            sub_1456dab20(v25);
                            v22 = (struct s_140809480_37 *)local_170;
                            if ((uint64_t)v25 == *(uint64_u *)&local_164[12]) {
                                sub_14080a690(a2);
                            }
                            v33 = 0;
                            v34 = 0;
                            goto L_b44;
                        }
                    }
                    if (__builtin_expect(!!(*(uint64_u *)&local_164[12] == (uint64_t)v25 || v30 != v25), 0)) {
                        v34 = 0;
                    } else {
                        v35 = sub_140809a90(v25);
                        v34 = (uint8_t)v35 ^ 1;
                    }
                    v33 = v31;
                    v22 = (struct s_140809480_37 *)local_170;
                L_b44:
                    v24 = *(uint64_u *)&local_164[20];
                    if ((v33 | v34) == 0 && *(uint8_t *)(v25->f0x30_64 + 15) != 1) goto continue_b50;
                    if (v25->f0x24_8 != 1) {
                        *(uint32_u *)v25->f0x30_64 = *(uint32_u *)(a2->f0x10_64 + 8);
                        if (v34 == 0) {
                            sub_1441a0470(a2, v25);
                        }
                    } else {
                        sub_14321cd00(a1, v25->f0xc_32);
                    }
                continue_b50:
                    v23 = v23 + 1;
                } while (v24 != v23);
                sub_140809960(a1);
                return;
            }
        }
    }
    if (v2 != NULL) {
        sub_144199630(a2);
    }
    v36 = (struct s_1456dab20_0 *)sub_14321cd70(((void *)(a1->f0xa0_64)), a1->f0xa8_16, *(uint32_u *)(a2->f0x10_64 + 8));
    if (__builtin_expect(!!(v36 != NULL), 0)) {
        sub_1456dab20(v36);
    }
    sub_14080a690(a2);
    if (v2 != NULL) {
        return;
    }
    VCALL(a2, 14)(a2); return;
}

void sub_140809960(struct s_140809960_0 *a1)
{
    uint16_t v1, v15;
    uint32_t v2, v3, v9;
    struct s_140809960_32 *v4;
    int32_t v5, v16;
    uint64_t v6, v7, v11, v12, v14;
    struct s_140809960_33 *v8;
    void *v10;
    struct s_140809960_34 *v13;

    v1 = a1->f0xa8_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = ((struct class_1463d8f38 *)(*(ptr_u *)(a1->f0xa0_64 + ((uint64_t)v2 << 3))));
        if (__builtin_expect(!!((uint8_t)sub_140809a90(v4) != 0), 0)) {
            v5 = v3 - 1;
            if (!(v5 <= (uint16_t)v2)) {
                v6 = (uint16_t)v2;
                do {
                    v7 = a1->f0xa0_64 + (v6 << 3);
                    *(uint64_u *)v7 = *(uint64_u *)(v7 + 8);
                    v6 = v6 + 1;
                } while (v6 < (uint32_t)v5);
            } else {
                v6 = __clobbered_rcx;
            }
            a1->f0xa8_16 = v5;
            v2 = v2 - 1;
            v8 = (struct s_140809960_33 *)v4->f0x30_64;
            if ((uint8_t)sub_140809b20((v6 & 0xffffffffffffff00) | v4->f0x25_8, v8) == 0) {
                if ((uint8_t)sub_140809b40(v4->f0x18_32, v8) == 0 || v4->f0x26_8 != 0 || v8->f0xf_8 != 0) goto continue_b6;
            }
            sub_1456dab20(v4);
            v9 = a1->f0x94_32;
            if (v9 == 0) goto continue_b6;
            v11 = (uint64_t)v9 << 3;
            v10 = (void *)a1->f0x98_64;
            v12 = 0;
            do {
                v13 = ((struct s_140809370_32 *)(*(ptr_u *)(((char *)(v10)) + v12)));
                if (__builtin_expect(!!(v13 != NULL && v13->f0x50_64 == (uint64_t)v4), 0)) {
                    sub_14080a690(v13);
                    VCALL(v13, 14)(v13);
                }
                v12 = v12 + 8;
            } while (v11 != v12);
        } else if ((int32_t)v2 >= 1) {
            ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v14);
            *(uint32_u *)(v4->f0x30_64 + 4) = v14;
        }
    continue_b6:
        v15 = a1->f0xa8_16;
        v16 = v2 + 1;
        v2 = v16;
        v3 = v15;
    } while ((int32_t)v2 < v15);
    return;
}

int32_t sub_140809a90(struct s_140809a90_0 *a1)
{
    uint64_t rbp;
    uint64_t rbx;
    struct s_140809a90_32 *v1;
    uint32_t v2;
    uint8_t v3, v5;
    uint64_t v4;

    v1 = (struct s_140809a90_32 *)a1->f0x30_64;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v3 = 0;
        v4 = (rbp & 0xffffffffffffff00) | 1;
        v5 = 0;
    } else {
        v3 = v1->f0xc_8 ^ 1;
        v4 = (rbp & 0xffffffffffffff00) | (((v1->f0xd_8 & a1->f0x26_8) ^ 1) | (a1->f0x8_32 != 4));
        v5 = v1->f0xf_8 ^ 1;
    }
    if (a1->f0x28_8 == 0) {
        if ((((uint8_t)sub_140809b20(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x25_8, v1) | v3) & 1) == 0) {
            v2 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & v5 & (uint8_t)sub_140809b40(a1->f0x18_32, v1));
        }
    }
    return v2;
}

int8_t sub_140809b20(uint64_t a1, struct s_140809b20_1 *a2)
{
    uint8_t v1;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 1;
    } else {
        v1 = a2->f0xd_8 ^ 1;
    }
    return (uint8_t)a1 & v1 & 1;
}

int8_t sub_140809b40(uint32_t a1, struct s_140809b40_1 *a2)
{
    if (a2 == NULL) {
        return 1;
    }
    return *(uint32_u *)&g_14a958358 - a2->f0x4_32 > a1;
}

uint64_t sub_140809b60(struct s_140809b60_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v67;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66;
    struct s_140809b60_32 *v11;
    uint8_t local_e8[64];

    if (a2 == NULL) {
        return 0;
    }
    v1 = *(uint32_u *)(a1->f0x18_64 + 156);
    if (__builtin_expect(!!(((v1 == 0) | a3) == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_14321c920)(v1,   &a2);
        if (a2 == NULL) {
            return 0;
        }
    }
    VCALL(a2, 70)(a2, local_e8);
    v2 = *(uint128_t *)(((char *)(a2)) + 112);
    v3 = *(uint128_t *)local_e8;
    v4 = *(uint128_t *)&local_e8[16];
    v5 = *(uint128_t *)(((char *)(a2)) + 64);
    v6 = *(uint128_t *)(((char *)(a2)) + 80);
    v7 = *(uint128_t *)(((char *)(a2)) + 96);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v2);
    sub_140809f80(a1, ((struct s_14029a420_1 *)(local_e8)));
    v10 = v_fsub32x4(v9, *(uint128_u *)&local_e8[48]);
    v11 = (struct s_140809b60_32 *)a1->f0x18_64;
    v12 = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)local_e8), 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)&local_e8[16]), 0, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)&local_e8[32]), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v13, 0, 2, 4, 6), v_shuffle32x4(v14, v13, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v12, v13, 0, 2, 4, 6), v_shuffle32x4(v12, v13, 1, 3, 5, 7));
    v17 = *(uint128_t *)(((char *)((void *)v11)) + 48);
    v18 = v_fadd32x4(v_shuffle32x4(v16, v15, 0, 2, 4, 6), v_shuffle32x4(v16, v15, 1, 3, 5, 7));
    v19 = *(uint128_t *)(((char *)((void *)v11)) + 32);
    v20 = v_fmin_x86_32x4(v19, v17);
    v21 = v_fmax_x86_32x4(v19, v17);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v18, v21) & v_fcmp_ole32x4(v20, v18)) & 7) == 0) {
        return ((uint64_t)v11 & 0xffffffffffffff00) | 1;
    }
    sub_140809f80(a1, ((struct s_14029a420_1 *)(local_e8)));
    if (*(uint8_t *)(a1->f0x18_64 + 160) == 0) {
        v22 = v_shuffle32x4(v5, v7, 0, 4, 1, 5);
        v23 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
        v24 = *(uint128_t *)&local_e8[32];
        v25 = (uint32_t)v9;
        v26 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v5, v7, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v22, v23, 2, 6, 3, 7), v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v23, 0, 4, 1, 5), v_shuffle32x4(v25, v25, 0, 0, 0, 0)))));
        v27 = *(uint128_t *)local_e8;
        v28 = *(uint128_t *)&local_e8[16];
        v29 = v_fsub32x4(v3, v26);
        v30 = v_fsub32x4(v4, v26);
        v31 = v_shuffle32x4(v27, v24, 0, 4, 1, 5);
        v32 = v_shuffle32x4(v28, 0, 0, 4, 1, 5);
        v33 = *(uint32_u *)&local_e8[56];
        v34 = v_shuffle32x4(v_shuffle32x4(v27, v24, 2, 6, 3, 7), v_shuffle32x4(v28, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v35 = *(uint32_u *)&local_e8[48];
        v36 = *(uint32_u *)&local_e8[52];
        v37 = v_shuffle32x4(v31, v32, 0, 4, 1, 5);
        v38 = v_shuffle32x4(v31, v32, 2, 6, 3, 7);
        v39 = v_fmuladd32x4(v_fneg32x4(v34), v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v38, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v37, v_shuffle32x4(v35, v35, 0, 0, 0, 0)))));
        v40 = (uint32_t)v5;
        v41 = v_fsub32x4(v20, v39);
        v42 = v_fsub32x4(v21, v39);
        v43 = (uint32_t)v6;
        v44 = v_fmuladd32x4(v34, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v37, v_shuffle32x4(v40, v40, 0, 0, 0, 0))));
        v45 = v_fmuladd32x4(v34, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v37, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
        v46 = (uint32_t)v7;
        v47 = v_fmuladd32x4(v34, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v37, v_shuffle32x4(v46, v46, 0, 0, 0, 0))));
        v48 = v_fmul32x4(v_fadd32x4(v30, v29), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v49 = (uint32_t)v48;
        v50 = v_fmuladd32x4(v47, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v44)));
        v51 = v_fmul32x4(v_fsub32x4(v30, v29), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v52 = v47 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v53 = v45 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v54 = v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v55 = (uint32_t)v51;
        v56 = v_fmuladd32x4(v52, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v53, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v54, v_shuffle32x4(v55, v55, 0, 0, 0, 0))));
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v41, v_fadd32x4(v56, v50)) & v_fcmp_ole32x4(v_fsub32x4(v50, v56), v42)) & 7) == 0) {
            v57 = v_shuffle32x4(v44, v47, 0, 4, 1, 5);
            v58 = v_shuffle32x4(v54, v52, 0, 4, 1, 5);
            v59 = v_shuffle32x4(v45, 0, 0, 4, 1, 5);
            v60 = v_fmul32x4(v_fadd32x4(v42, v41), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v61 = v_fmul32x4(v_fsub32x4(v42, v41), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v62 = (uint32_t)v60;
            v63 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v44, v47, 2, 6, 3, 7), v_shuffle32x4(v45, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v57, v59, 2, 6, 3, 7), v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_shuffle32x4(v57, v59, 0, 4, 1, 5))));
            v64 = v_shuffle32x4(v53, 0, 0, 4, 1, 5);
            v65 = (uint32_t)v61;
            v66 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v54, v52, 2, 6, 3, 7), v_shuffle32x4(v53, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v58, v64, 2, 6, 3, 7), v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_shuffle32x4(v58, v64, 0, 4, 1, 5))));
            v67 = movemask32x4(v_fcmp_ole32x4(v29, v_fadd32x4(v63, v66)) & v_fcmp_ole32x4(v_fsub32x4(v63, v66), v30));
            return ((uint64_t)v67 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v67 & 7) == 0);
        }
    }
    return 0;
}

void sub_140809f80(struct s_140809f80_0 *a1, struct s_140809f80_1 *a2)
{
    void *v1;
    v256_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    v1 = (void *)a1->f0x18_64;
    v2 = *(v256_u *)(((char *)(v1)) + 96);
    *(v256_u *)a2 = *(v256_u *)(((char *)(v1)) + 64);
    *(v256_u *)&a2->f0x20_32 = v2;
    v3 = a2->f0x0_32;
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v5 = a2->f0x4_32;
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v7 = a2->f0x8_32;
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v9 = a2->f0x18_32;
    v10 = a2->f0x28_32;
    v11 = a2->f0x38_32;
    v12 = a2->f0x10_32;
    v13 = a2->f0x14_32;
    v14 = a2->f0x20_32;
    v15 = a2->f0x24_32;
    v16 = a2->f0x30_32;
    v17 = v_fmuladd32x4(v4, v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 128));
    v18 = a2->f0x34_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v8, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v4)));
    *(uint128_t *)&a2->f0x10_32 = v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v4)));
    *(uint128_t *)&a2->f0x20_32 = v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v4)));
    *(uint128_t *)&a2->f0x30_32 = v_fmuladd32x4(v8, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v17));
    return;
}

int8_t sub_14080a070(struct s_14080a070_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!((a2 & 1) == 0), 0)) {
        return 1;
    }
    return a1->f0xa1_8;
}

int8_t sub_14080a080(struct s_14080a080_0 *a1)
{
    void *v1, *v5;
    uint64_t v2, v6, v7;
    struct s_14080a080_32 *v3;
    uint16_t v4;
    struct s_14080a080_33 *v8;

    if (__builtin_expect(!!(a1->f0x40_64 != 0), 1)) {
        v1 = (void *)a1->f0x48_64;
        if (__builtin_expect(!!(v1 != NULL && *(uint8_t *)v1 != 1), 1)) {
            return 0;
        }
    }
    v2 = sub_14080a100(((struct s_14080a080_33 *)(a1->f0x58_64)));
    if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
        return 1;
    }
    v3 = (struct s_14080a080_32 *)a1->f0x38_64;
    v4 = v3->f0x68_16;
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)v3->f0x60_64;
    v6 = (uint32_t)v4 << 3;
    v7 = 0;
    do {
        v8 = ((struct s_14080a080_33 *)(*(ptr_u *)(((char *)(v5)) + v7)));
        if (v8 == NULL) goto continue_14080a0f1;
        v2 = sub_14080a130(((struct s_140088aa0_34 *)(v8->f0x30_64)));
        if ((uint8_t)v2 != 0 && v8->f0xc_32 != 0) {
            return 1;
        }
    continue_14080a0f1:
        v7 = v7 + 8;
    } while (v6 != v7);
    return 0;
}

int8_t sub_14080a100(struct s_14080a100_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_14080a130(((struct s_140088aa0_34 *)(a1->f0x30_64)));
        if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
            return a1->f0xc_32 != 0;
        }
    }
    return 0;
}

int8_t sub_14080a130(struct s_14080a130_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0xc_8;
}

void sub_14080a140(struct s_14080a140_0 *a1)
{
    uint32_t v1, v4, v7, v17;
    void *v2, *v3, *v9, *v18;
    uint64_t v5, v6, v8, v10, v13, v15, v20, v21, v23;
    struct s_14080a140_32 *v11;
    struct s_14080a140_33 *v12;
    struct s_14080a140_34 *v14;
    struct s_14080a140_36 *v16;
    struct s_14080a140_37 *v19;
    struct s_14080a140_35 *v22;
    uint8_t local_60[32];

    a1->f0xe9_8 = 0;
    if (a1->f0xe8_8 != 0) {
        return;
    }
    v1 = a1->f0x94_32;
    if (v1 == 0) {
        a1->f0xe8_8 = 1;
        return;
    }
    *(uint64_u *)local_60 = 0;
    v2 = (void *)sub_144d9c140(8, (uint64_t)v1 << 3);
    v3 = (void *)a1->f0x98_64;
    v4 = a1->f0x94_32;
    *(ptr_u *)&local_60[8] = v2;
    if (v4 == 0) {
        *(uint32_u *)local_60 = v1;
    } else {
        v5 = (uint64_t)v4 << 3;
        *(ptr_u *)&local_60[16] = a1;
        *(ptr_u *)&local_60[24] = v3;
        v6 = 0;
        v7 = 0;
        v8 = v1;
        v9 = v2;
        v10 = __clobbered_rcx;
        do {
            v11 = ((struct s_14080a140_32 *)(*(ptr_u *)(((char *)(v3)) + v6)));
            if (v11 == NULL) goto continue_b13;
            v12 = (struct s_14080a140_33 *)v11->f0x38_64;
            v10 = v12->f0x60_64;
            if ((uint8_t)sub_1441a0340(((void *)(v10)), v12->f0x68_16) == 0) goto continue_b13;
            v13 = v7;
            if (__builtin_expect(!!(v7 == (uint32_t)v8), 1)) {
                v8 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                v9 = (void *)sub_144d9c140(8, v8 << 3);
                if (v7 != 0) {
                    memcpy(v9, v2, v13 << 3);
                }
                if (v2 != NULL) {
                    sub_144d9c130(((uint64_t)(v2)));
                }
                *(ptr_u *)&local_60[8] = v9;
                v10 = __clobbered_rcx;
            }
            v3 = *(ptr_u *)&local_60[24];
            *(ptr_u *)(((char *)(v9)) + (v13 << 3)) = v11;
            v2 = v9;
            v7 = v7 + 1;
        continue_b13:
            v6 = v6 + 8;
        } while (v5 != v6);
        a1 = ((struct s_140808f30_32 *)(*(ptr_u *)&local_60[16]));
        *(uint32_u *)&local_60[4] = v7;
        *(uint32_u *)local_60 = v8;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            v14 = (struct s_14080a140_34 *)a1->f0x18_64;
            if (__builtin_expect(!!((uint8_t)sub_1457c2690((v10 & 0xffffffffffffff00) | v14->f0xa1_8) == 0), 1)) {
                v15 = sub_14080a070(v14, a1->f0xea_8);
                v16 = (struct s_14080a140_36 *)sub_144e761d0();
                v17 = v16->f0x27c_32;
                v18 = (void *)v16->f0x280_64;
                if ((uint8_t)v15 == 0) {
                    sub_1441a7ee0(v17, v18, 0x37b019e7, ((uint64_t)(local_60)));
                    v19 = (struct s_14080a140_37 *)sub_144e761d0();
                    v18 = (void *)v19->f0x280_64;
                    v20 = v19->f0x27c_32;
                    v21 = 0x5b5279ac;
                } else {
                    v20 = v17;
                    v21 = 0xb8aeea3d;
                }
            } else {
                v22 = (struct s_14080a140_35 *)sub_144e761d0();
                v20 = v22->f0x27c_32;
                v18 = (void *)v22->f0x280_64;
                v21 = 0x329c54f;
            }
            sub_1441a7ee0(v20, v18, v21, ((uint64_t)(local_60)));
        }
    }
    *(uint32_u *)&local_60[4] = 0;
    v23 = *(uint64_u *)&local_60[8];
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    a1->f0xe8_8 = 1;
    return;
}

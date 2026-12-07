#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/task/ai_140133910.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/frontend/frontend_140472b90.h"
#include "americas/src/sub_story/game/task/ai_1406965c0.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/system/system_144e3ee00.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"
#include "americas/src/sub_story/game/scene/scene_14506e3e0.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/scene/scene_14509e250.h"
#include "americas/src/sub_story/game/physics/physics_145180510.h"
#include "americas/src/sub_story/game/task/ai_145221f40.h"
#include "americas/src/sub_story/game/renderer/renderer_1453696c0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_146674940::vf3(void *a2)
{
    uint32_t v1;
    struct s_14517ec80_0 *v2;
    uint64_t v3;
    uint8_t v4;

    sub_14517f390(((struct s_1402b2330_0 *)(this)));
    sub_14517ec30(((struct s_1402b2330_0 *)(this)));
    sub_14517efb0(((struct s_1402b2330_0 *)(this)));
    this->f0x1b0_32 = *(uint32_u *)&g_146d82780;
    this->f0xdc_32 = *(uint32_u *)a2;
    v1 = this->f0x184_32;
    if (v1 != 0) {
        v2 = (struct s_14517ec80_0 *)this->f0x188_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        do {
            sub_14517ec80(v2);
            v2 = ((struct s_14517ec80_0 *)(((char *)((void *)v2)) + 80));
            v3 = v3 - 80;
        } while (v3 != 0);
    }
    v4 = this->f0x1b8_8;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        this->f0x1b8_8 = v4 - 1;
    }
    return this->sub_14517fdd0();
}

void sub_14517ec30(struct s_14517ec30_0 *a1)
{
    uint32_t v1;
    struct s_14517ece0_1 *v2;
    uint64_t v3;

    sub_1402b2330(a1, 1);
    v1 = a1->f0x44_32;
    if (v1 != 0) {
        v2 = (struct s_14517ece0_1 *)a1->f0x48_64;
        v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 8);
        do {
            sub_14517ece0(a1, v2);
            v2 = ((struct s_1400aff80_0 *)(((char *)((void *)v2)) + 288));
            v3 = v3 - 288;
        } while (v3 != 0);
    }
    return;
}

void sub_14517ec80(struct s_14517ec80_0 *a1)
{
    struct s_14517ec80_32 *v1;
    uint128_t v2, v3;
    v256_t v4;

    v1 = (struct s_14517ec80_32 *)sub_14507deb0(a1->f0x40_32);
    if (v1 != NULL) {
        v2 = *(uint128_t *)(((char *)((void *)v1)) + 128);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = *(v256_u *)(((char *)((void *)v1)) + 80);
        *(v256_u *)a1 = v4;
        a1->f0x20_64 = v1->f0x70_64;
        a1->f0x28_64 = v1->f0x78_64;
        *(uint128_t *)(((char *)((void *)a1)) + 48) = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    }
    return;
}

uint64_t sub_14517ece0(struct s_14517ece0_0 *a1, struct s_14517ece0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v7;
    uint8_t v5;
    uint128_t v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a2->f0x38_8 == 1) {
        v1 = ((uint64_t)(sub_14507deb0(a2->f0x30_64)));
        v2 = *(uint64_u *)(a1->f0x0_64 + 56);
        if (__builtin_expect(!!(v2 != (uint64_t)class_14638d570__vf7), 0)) {
            ((fn_t)v2)(a1, a2);
        } else {
            class_14638d570__vf7((struct class_14638d570 *)a1, a2);
        }
        if (__builtin_expect(!!(v1 != ((uint64_t)(sub_14507deb0(a2->f0x30_64)))), 0)) {
            VCALL(a1, 9)(a1, a2);
        }
    }
    v3 = sub_1402b1e60(a2);
    if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
        return v3;
    }
    local_38 = *(uint128_t *)a2;
    v4 = a2->f0x30_64;
    sub_1402b1ef0(&local_38, v4, &local_58);
    ((struct class_1465e6d20 *)((struct class_1465e6d20 *)a2))->vf3(&local_48);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_48)) & 7) != 0) {
        local_58 = local_48;
    }
    v5 = a2->f0xfc_8;
    if (v5 >= a1->f0x14_8) {
        v3 = v5;
    } else {
        v6 = local_58;
        v3 = (uint32_t)((uint64_t)v5 * 5) << 4;
        v7 = a1->f0x18_64 + v3;
        *(uint128_t *)v7 = v6;
        *(uint128_t *)(v7 + 16) = v6;
        *(uint128_t *)(v7 + 32) = v6;
    }
    if (a2->f0x38_8 == 1) {
        local_28 = local_58;
        v3 = sub_14517ee40(a1, a2, &local_28);
    }
    return v3;
}

uint128_t class_1465e6d20::vf3(void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 32);
    *(uint128_t *)a2 = v1;
    return v1;
}

void class_14638d570__vf7(struct class_14638d570 *self, struct s_1402b2a60_0 *a2)
{
    sub_1402b2a60(a2, (self->f0x1bc_8 & 8) >> 3); return;
}

uint64_t sub_14517ee40(struct s_14517ee40_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    void *v2, *v5, *v8, *v11, *v14;
    uint64_t v3, v4, v7;
    struct s_14517ee40_32 *v6;
    uint16_t v9, v12;
    struct s_14517ee40_34 *v10;
    struct s_14517ee40_33 *v13;
    uint64_t local_60;
    uint128_t local_58;

    v1 = a1->f0x54_32;
    if (v1 == 0) {
        return v1;
    }
    v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 5);
    v2 = (void *)a1->f0x58_64;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        v6 = (struct s_14517ee40_32 *)sub_14517ef50(*(uint32_u *)v5);
        if (v6 == NULL) goto continue_b3;
        if ((int32_t)v6->f0x24_32 < 2) goto continue_b3;
        v7 = a1->f0x48_64;
        if (__builtin_expect(!!(((uint32_t)((uint64_t)*(uint8_t *)(((char *)(v5)) + 13) * 9) << 5) + v7 == (uint64_t)a2), 0)) {
            v8 = (void *)v6->f0x28_64;
            local_60 = (uint64_t)v6;
            v9 = *(uint16_u *)v8;
            v10 = (struct s_14517ee40_34 *)sub_145033d30();
            v11 = (void *)(v9 * v10->f0x14_32 + v10->f0x8_64);
            local_58 = *(uint128_t *)a3;
            sub_1402b2280(((struct s_14000c2f0_34 *)(v11)), &local_58);
            v7 = a1->f0x48_64;
            v6 = (struct s_14517ee40_32 *)local_60;
        }
        if (((uint32_t)((uint64_t)*(uint8_t *)(((char *)(v5)) + 21) * 9) << 5) + v7 == (uint64_t)a2) {
            v12 = *(uint16_u *)(v6->f0x28_64 + ((uint64_t)(v6->f0x24_32 - 1) << 1));
            v13 = (struct s_14517ee40_33 *)sub_145033d30();
            v14 = (void *)(v12 * v13->f0x14_32 + v13->f0x8_64);
            local_58 = *(uint128_t *)a3;
            v6 = (struct s_14517ee40_32 *)sub_1402b2280(((struct s_14000c2f0_34 *)(v14)), &local_58);
        }
    continue_b3:
        v4 = v4 + 36;
    } while (v3 != v4);
    return (uint64_t)v6;
}

uint64_t sub_14517ef50(uint32_t a1)
{
    return ((uint64_t)(sub_14517ef70(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), a1)));
}

void *sub_14517ef70(void *a1, uint32_t a2)
{
    void *v1;
    struct s_14517ef70_32 *v2;

    if (__builtin_expect(!!(a2 > 0xffff), 0)) {
        v1 = ((char *)(a1)) + ((uint32_t)(uint16_t)a2 << 4);
        if (*(uint16_u *)(((char *)(v1)) + 8) == (uint16_t)(a2 >> 16)) {
            v2 = ((struct s_1402f3050_36 *)(*(ptr_u *)v1));
            if (v2->f0x16_8 == 0) {
                return (void *)v2;
            }
        }
    }
    return NULL;
}

int32_t sub_14517efa0(uint32_t a1)
{
    return sub_144e3ee00(a1);
}

void sub_14517efb0(struct s_14517efb0_0 *a1)
{
    uint64_t rbp;
    uint32_t v1, v6, v15, v16, v18, v19, v20, v22, v23, v29;
    struct s_14517efb0_32 *v2;
    void *v3, *v5;
    struct s_14517efb0_33 *v4;
    int8_t v7, v13, v14;
    struct s_14517efb0_34 *v8;
    int32_t v9;
    uint64_t v10, v11, v25, v28, v31;
    struct s_14517efb0_35 *v12;
    bool v17, v21, v27, v30, v32, v35;
    int64_t v24, v26, v33, v34;
    uint8_t local_68[32];
    uint32_t local_44;

    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_149fe5f10)));
    if (a1->f0x164_32 != 0) {
        sub_1402b3f60(a1, 0);
    }
    if ((a1->f0x1bc_8 & 2) == 0) {
        sub_1402b3480(a1->f0x54_32, ((void *)(a1->f0x58_64)));
    } else {
        v1 = a1->f0x54_32;
        if (v1 != 0) {
            v2 = (struct s_14517efb0_32 *)a1->f0x58_64;
            v3 = ((char *)((void *)v2)) + (uint64_t)v1 * 36;
            do {
                if (v2->f0xd_8 == 255) goto continue_b18;
                if (v2->f0x15_8 == 255) goto continue_b18;
                v4 = (struct s_14517efb0_33 *)sub_14517ef50(v2->f0x0_32);
                if (v4 == NULL) {
                    v5 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
                    *(uint32_u *)local_68 = 17;
                    *(uint16_u *)&local_68[4] = 257;
                    *(uint8_t *)&local_68[6] = 0;
                    *(uint32_u *)&local_68[8] = 0x3f800000;
                    *(uint16_u *)&local_68[12] = 1;
                    sub_141236280(((struct class_14668ad08 *)(v5)), ((struct s_14025a090_1 *)(&local_44)), ((struct s_14006aff0_33 *)(local_68)));
                    v6 = local_44;
                    v2->f0x0_32 = v6;
                    v4 = (struct s_14517efb0_33 *)sub_14517ef70(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), v6);
                    v4->f0x18_64 = (uint64_t)a1;
                }
                v4->f0x38_f32 = v2->f0x10_f32 - v2->f0x8_f32;
                sub_1402b3450(((struct class_14668af90 *)(v4)));
                sub_1402b3620(a1, v4, 0, ((struct s_1402b3620_3 *)(((uint32_t)((uint64_t)v2->f0xd_8 * 9) << 5) + a1->f0x48_64)));
                if ((a1->f0x1bc_8 & 4) != 0) {
                    v7 = v2->f0x4_8;
                    rbp = (rbp & 0xffffffffffffff00) | v7;
                    if (v7 <= v2->f0x5_8) {
                        do {
                            if ((uint8_t)rbp >= a1->f0x34_8) goto continue_14517f0a7;
                            v8 = (struct s_14517efb0_34 *)sub_145369a20(a1->f0x168_64, *(uint8_t *)(a1->f0x38_64 + ((uint64_t)(uint8_t)rbp << 3) + 7));
                            if (v8 == NULL) goto continue_14517f0a7;
                            if (v8->f0x3e_8 != 1) goto continue_14517f0a7;
                            v9 = v4->f0x24_32;
                            if (v9 > 38) goto continue_14517f0a7;
                            v10 = v8->f0x30_64;
                            *(uint128_t *)local_68 = *(uint128_t *)(((char *)((void *)v8)) + 32);
                            if (sub_1402b3760(v4, (uint32_t)v9, v10, local_68, 0) != 0) {
                                v11 = v4->f0x24_32 - 1;
                                *(uint64_u *)&local_68[24] = v4->f0x28_64;
                                v12 = (struct s_14517efb0_35 *)sub_145033d30();
                                *(uint32_u *)(v12->f0x8_64 + *(uint16_u *)(*(uint64_u *)&local_68[24] + (v11 << 1)) * v12->f0x14_32 + 68) = (uint8_t)rbp;
                            }
                        continue_14517f0a7:
                            v13 = (uint8_t)rbp + 1;
                            rbp = (rbp & 0xffffffffffffff00) | v13;
                        } while (v13 <= v2->f0x5_8);
                    }
                }
                sub_1402b3620(a1, v4, 1, ((struct s_1402b3620_3 *)(((uint32_t)((uint64_t)v2->f0x15_8 * 9) << 5) + a1->f0x48_64)));
            continue_b18:
                v2 = ((struct s_140697a50_32 *)(((char *)((void *)v2)) + 36));
            } while (v2 != v3);
        }
    }
    v14 = *(uint8_t *)&g_149fe5f30;
    *(uint8_t *)&g_149fe5f30 = v14 - 1;
    if (__builtin_expect(!!(v14 != 1), 1)) {
        return;
    }
    *(uint64_u *)&g_149fe5f28 = 0xffffffffffffffff;
    v15 = *(uint32_u *)&g_149fe5f10;
    for (;;) {
        v16 = atomic_cas32((uint64_t)&g_149fe5f10, v15, v15 & 0xfeffffff);
        v17 = v15 == v16;
        v18 = v17 ? (uint64_t)v15 : (uint64_t)v16;
        if (v15 != v16) {
            v15 = v18;
        } else {
            break;
        }
    }
    if ((v18 & 0xff0000) == 0) {
        if ((v18 & 0xff00) == 0) {
            return;
        }
        v19 = *(uint32_u *)&g_149fe5f10;
        for (;;) {
            v20 = atomic_cas32((uint64_t)&g_149fe5f10, v19, v19 & 0xffff00ff);
            v21 = v19 == v20;
            v22 = v21 ? (uint64_t)v19 : (uint64_t)v20;
            if (v19 != v20) {
                v19 = v22;
            } else {
                break;
            }
        }
        v23 = (v22 >> 8) & 0xff;
        if (v23 == 0) {
            return;
        }
        v24 = *(uint64_u *)&g_149fe5f18;
        v25 = (uint64_t)v23 << 32;
        *(uint64_u *)local_68 = v24;
        for (;;) {
            if (v24 < 0) {
                if ((uint8_t)sub_1400062d0(&g_149fe5f18, v23, local_68) != 0) break;
                v24 = *(uint64_u *)local_68;
            } else {
                v26 = atomic_cas64((uint64_t)&g_149fe5f18, (uint64_t)v24, v24 + v25);
                v27 = v24 == v26;
                v24 = v27 ? v24 : v26;
                if (*(uint64_u *)local_68 == (uint64_t)v24) break;
                *(uint64_u *)local_68 = v24;
            }
        }
    } else {
        v28 = v18 & 0xfeffffff;
        do {
            if (((uint32_t)v28 & 0xff0000) == 0) {
                return;
            }
            v29 = atomic_cas32((uint64_t)&g_149fe5f10, (uint32_t)v28, (uint32_t)(v28 - 0x10000));
            v30 = (uint32_t)v28 == v29;
            v31 = v30 ? (uint64_t)(uint32_t)v28 : (uint64_t)v29;
            v32 = (uint32_t)v28 != v29;
            if (v32) {
                v28 = v31;
            } else {
                v33 = *(uint64_u *)&g_149fe5f20;
                for (;;) {
                    *(uint64_u *)local_68 = v33;
                    for (;;) {
                        if (v33 > -1) {
                            v34 = atomic_cas64((uint64_t)&g_149fe5f20, (uint64_t)v33, (uint64_t)(v33 + 4294967296));
                            v35 = v33 == v34;
                            v33 = v35 ? v33 : v34;
                            if (*(uint64_u *)local_68 == (uint64_t)v33) goto break_b35;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(&g_149fe5f20, 1, local_68) != 0) goto break_b35;
                        v33 = *(uint64_u *)local_68;
                    }
                }
            }
        break_b35:;
        } while (v32);
    }
    return;
}

void sub_14517f350(struct s_14517f350_0 *a1, struct s_14517f350_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v4;
    uint64_t v3, v6;
    bool v5;

    if (__builtin_expect(!!(a2->f0x16_8 != 0), 0)) {
        return;
    }
    v1 = atomic_xchg8((uint64_t)&a2->f0x17_8, 1);
    if (v1 != 0) {
        return;
    }
    v2 = a1->f0x48_32;
    v3 = a1->f0x4c_32;
    for (;;) {
        if ((uint32_t)v3 == v2) {
            return;
        }
        v4 = atomic_cas32((uint64_t)&a1->f0x4c_32, (uint32_t)v3, (uint32_t)(v3 + 1));
        v5 = (uint32_t)v3 == v4;
        v6 = v5 ? v3 : (uint64_t)v4;
        if ((uint32_t)v3 != v4) {
            v3 = v6;
        } else {
            break;
        }
    }
    *(uint16_u *)(a1->f0x50_64 + ((uint64_t)(uint32_t)v6 << 1)) = a2->f0x10_16;
    return;
}

void sub_14517f390(struct s_14517f390_0 *a1)
{
    uint128_t v1, v3, v4, v5, v6, v8, v9, v11, v12, v13, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v59, v60, v61, v62, v63, v64, v65, v66, v67;
    struct s_14517f390_32 *v2, *v15;
    uint32_t v7;
    uint64_t v10, v17, v18, v19, v21, v22, v58;
    uint8_t v14, v20;
    struct s_14517f390_34 *v16;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[64];

    sub_14517fa40(a1);
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 240);
    local_128 = *(uint128_t *)(((char *)((void *)a1)) + 256);
    local_118 = v1;
    if ((uint8_t)sub_14517fa10(&local_118, &local_128) == 0) {
        return;
    }
    v2 = (struct s_14517f390_32 *)a1->f0xb0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 336);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 304);
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 320);
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 288);
    v7 = v2->f0x10_32;
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    local_138 = v3;
    local_148 = v4;
    v9 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v3));
    v10 = v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    v11 = v_shuffle32x4(v_shuffle32x4(v3, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v3), 4, 5, 2, 3), ((uint128_t)v10 << 64) | v10, 0, 1, 2, 4);
    v12 = v_shuffle32x4(v4, 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v5, 0, 0, 1, 2, 7);
    if (__builtin_expect(!!(v7 != 0), 0)) {
        *(uint128_t *)local_108 = v6;
        *(uint128_t *)&local_108[48] = v11;
        *(uint128_t *)&local_108[16] = v12;
        *(uint128_t *)&local_108[32] = v13;
        sub_145221f40(v2, local_108, 3, 0.0, 1);
    } else {
        *(uint128_t *)local_108 = v6;
        *(uint128_t *)&local_108[48] = v11;
        *(uint128_t *)&local_108[16] = v12;
        *(uint128_t *)&local_108[32] = v13;
        sub_14506e3e0(v2, local_108);
    }
    v14 = a1->f0x34_8;
    v15 = (struct s_14517f390_32 *)a1->f0xb0_64;
    if (v14 == 0) {
        sub_1402b3bd0(v15, 0);
        return;
    }
    v16 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v15->f0x8_64 + 32)));
    v17 = 0;
    v18 = 0;
    v19 = 48;
    v20 = v14;
    do {
        v21 = v17 + 1;
        if (v21 >= a1->f0x14_8) goto continue_b12;
        v22 = a1->f0x18_64 + v18;
        v23 = *(uint128_t *)v22;
        v24 = v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v24, u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) != 0) goto continue_b12;
        v25 = *(uint128_t *)(v22 + 80);
        v26 = v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v26, u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) != 0) goto continue_b12;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v24, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) goto continue_b12;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v26, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v27 = v_fsub32x4(v25, v23);
            v28 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v25, v23), v_fneg32x4(local_138));
            v29 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = rsqrtps(v31);
            v33 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32);
            v34 = v_fmul32x4(v33, v27);
            v35 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v31);
            v36 = v_select32x4(v35, v34, u128(0x3f80000000000000, 0x3f800000));
            v37 = v_select32x4(v35, v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f80000000000000, 0x3f800000));
            v38 = (uint32_t)v37;
            v39 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_shuffle32x4(v37, v37, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 2, 5, 4), u128(0xbf800000, 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 1, 4, 5), u128(0x3f800000, 0xbf800000)));
            v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = rsqrtps(v42);
            v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v39);
            v45 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7)), v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7), v_shuffle32x4(v36, v36, 1, 2, 4, 7)));
            v46 = local_148;
            v47 = v_shuffle32x4(v_fmul32x4(v45, v6), 0, 0, 1, 2, 7);
            v48 = v_shuffle32x4(v_fmul32x4(v45, v5), 0, 0, 1, 2, 7);
            v49 = v_shuffle32x4(v_fmul32x4(v45, v46), 0, 0, 1, 2, 7);
            v50 = v_fadd32x4(v_shuffle32x4(v48, v49, 0, 2, 4, 6), v_shuffle32x4(v48, v49, 1, 3, 5, 7));
            v51 = v_fadd32x4(v_shuffle32x4(v47, v49, 0, 2, 4, 6), v_shuffle32x4(v47, v49, 1, 3, 5, 7));
            v52 = v_shuffle32x4(v_fmul32x4(v6, v36), 0, 0, 1, 2, 7);
            v53 = v_shuffle32x4(v_fmul32x4(v36, v46), 0, 0, 1, 2, 7);
            v54 = v_shuffle32x4(v_fmul32x4(v5, v36), 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v54, v53, 0, 2, 4, 6), v_shuffle32x4(v54, v53, 1, 3, 5, 7));
            v56 = v_fadd32x4(v_shuffle32x4(v52, v53, 0, 2, 4, 6), v_shuffle32x4(v52, v53, 1, 3, 5, 7));
            v57 = v_shuffle32x4(v_fmul32x4(v6, v44), 0, 0, 1, 2, 7);
            v58 = v16->f0x78_64 + v19;
            *(uint128_t *)(v58 - 48) = v_fadd32x4(v_shuffle32x4(v51, v50, 0, 2, 4, 6), v_shuffle32x4(v51, v50, 1, 3, 5, 7));
            v59 = v_shuffle32x4(v_fmul32x4(v44, v46), 0, 0, 1, 2, 7);
            v60 = v_shuffle32x4(v_fmul32x4(v5, v44), 0, 0, 1, 2, 7);
            v61 = v_fadd32x4(v_shuffle32x4(v60, v59, 0, 2, 4, 6), v_shuffle32x4(v60, v59, 1, 3, 5, 7));
            v62 = v_fadd32x4(v_shuffle32x4(v57, v59, 0, 2, 4, 6), v_shuffle32x4(v57, v59, 1, 3, 5, 7));
            v63 = v_shuffle32x4(v_fmul32x4(v6, v28), 0, 0, 1, 2, 7);
            *(uint128_t *)(v58 - 32) = v_fadd32x4(v_shuffle32x4(v56, v55, 0, 2, 4, 6), v_shuffle32x4(v56, v55, 1, 3, 5, 7));
            v64 = v_shuffle32x4(v_fmul32x4(v28, v46), 0, 0, 1, 2, 7);
            v65 = v_shuffle32x4(v_fmul32x4(v5, v28), 0, 0, 1, 2, 7);
            v66 = v_fadd32x4(v_shuffle32x4(v65, v64, 0, 2, 4, 6), v_shuffle32x4(v65, v64, 1, 3, 5, 7));
            v67 = v_fadd32x4(v_shuffle32x4(v63, v64, 0, 2, 4, 6), v_shuffle32x4(v63, v64, 1, 3, 5, 7));
            *(uint128_t *)(v58 - 16) = v_fadd32x4(v_shuffle32x4(v62, v61, 0, 2, 4, 6), v_shuffle32x4(v62, v61, 1, 3, 5, 7));
            *(uint128_t *)v58 = v_fadd32x4(v_shuffle32x4(v67, v66, 0, 2, 4, 6), v_shuffle32x4(v67, v66, 1, 3, 5, 7));
            v16->f0x9c_8 = v16->f0x9c_8 | 4;
            sub_14517f870(((struct class_14667b290 *)(*(uint64_u *)(v16->f0x70_64 + (v17 << 3)))), a1->f0xc4_32, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v31)), 0, 32) & insert128(v33, as_u32(as_f32((uint32_t)v33) * as_f32((uint32_t)v31)), 0, 32));
            v20 = a1->f0x34_8;
        }
    continue_b12:
        v17 = v21;
        v18 = v18 + 80;
        v19 = v19 + 64;
    } while (v17 < v20);
    v15 = (struct s_14517f390_32 *)a1->f0xb0_64;
    sub_1402b3bd0(v15, 0);
    return;
}

void sub_14517f870(struct class_14667b290 *a1, float a2, float a3)
{
    uint128_t v1, v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (uint128_t)as_u32(a3);
    v2 = (uint128_t)as_u32(a2);
    local_18 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    local_28 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    sub_14517f8a0(a1, &local_28, &local_18);
    return;
}

void sub_14517f8a0(struct class_14667b290 *a1, void *a2, void *a3)
{
    uint128_t v1, v4;
    void *v2, *v3;
    uint64_t v5;

    v1 = *(uint128_t *)a2;
    if (v_fcmp_ole32x4(0, v1) == 0) {
        a1->f0x2c_32 = 0x3d23d70a;
    } else {
        v2 = ((char *)((void *)a1)) + 32;
        *(uint128_t *)v2 = v_shuffle32x4(v1, *(uint128_u *)v2, 4, 5, 6, 3);
    }
    a1->f0x14_f32 = f32_fma(*(float_u *)a3, 0.5f, *(float_u *)a2);
    v3 = ((char *)((void *)a1)) + 64;
    v4 = v_shuffle32x4(0, *(uint128_u *)v3, 0, 1, 2, 7);
    *(uint128_t *)v3 = v4;
    v5 = (uint64_t)a1->vt->vf24;
    if (v5 != (uint64_t)class_14667b290__vf24) {
        ((fn_t)v5)(a1, v4, class_14667b290__vf24); return;
    }
    ((float (*)(FD_ANYARGS))class_14667b290__vf24)(a1, 16); return;
}

float class_14667b290__vf24(struct class_14667b290 *self)
{
    uint128_t v1, v2, v3, v4, v5, v7, v13;
    float v6, v9, v10, v11, v12, v15;
    void *v8, *v14;

    v1 = self->f0x2c_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = self->f0x14_32;
    v4 = *(uint128_t *)(((char *)((void *)self)) + 64);
    v5 = v_shuffle32x4(v2, v_shuffle32x4(v3, v3, 0, 0, 0, 0), 0, 4, 1, 5);
    v6 = as_f32((uint32_t)v2) * as_f32((uint32_t)v2);
    v7 = v_fsub32x4(v4, v5);
    self->f0x30_64 = v7;
    self->f0x38_32 = (uint32_t)(v7 >> 64);
    v8 = ((char *)((void *)self)) + 32;
    *(uint128_t *)v8 = v_shuffle32x4(v_fadd32x4(v5, v4), *(uint128_u *)v8, 0, 1, 2, 7);
    v9 = self->f0x14_f32 - as_f32((uint32_t)v2);
    v10 = v9 + v9;
    v11 = f32_fma(as_f32((uint32_t)v2), 1.3333334f, v10);
    v12 = 1.0f / v11;
    v13 = insert128(0x3f800000, as_u32(v12 * 0.33333334f * f32_fma(v6, f32_fma(v9, 4.5f, as_f32((uint32_t)v2) * 1.6f), v10 * v10 * f32_fma(v9, 0.5f, as_f32((uint32_t)v2)))), 0, 32);
    v14 = ((char *)((void *)self)) + 96;
    *(uint128_t *)v14 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v13, insert128(v2, as_u32(v6 * 0.5f * f32_fma(as_f32((uint32_t)v2), 1.0666667f, v10) * v12), 0, 32), 0, 4, 2, 3), v13, 0, 1, 4, 3), *(uint128_u *)v14, 0, 1, 2, 7);
    v15 = v6 * 3.1415927f * v11;
    self->f0x6c_f32 = v15;
    return v15;
}

uint64_t sub_14517fa10(void *a1, void *a2)
{
    uint32_t v1;

    v1 = movemask32x4(v_fcmp_olt32x4(v_fmax_x86_32x4(*(uint128_u *)a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_u *)a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), u128(0x47c3500047c35000, 0x47c3500047c35000)));
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v1 & 7) == 0);
}

void sub_14517fa40(struct s_14517fa40_0 *a1)
{
    uint32_t v1;
    void *v2, *v35;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v34, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49;
    uint64_t v33;

    v1 = a1->f0x14_32;
    v2 = (void *)a1->f0x18_64;
    v3 = *(uint128_t *)v2;
    v4 = v_fsub32x4(*(uint128_t *)(((char *)(v2)) + ((uint32_t)((uint64_t)(uint8_t)(v1 - 1) * 5) << 4)), v3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4), 0x3f800000);
    v10 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v12 = v_fmuladd32x4(v_fneg32x4(v11), 0x3f800000, v_fmul32x4(v10, 0x3f80000000000000));
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v15), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12), 0x3f80000000000000);
    v18 = v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v11));
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21) & v_fmul32x4(v18, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v23, 0)) & 7) == 0) {
        v9 = 0x3f800000;
        v23 = u128(0x3f800000, 0x0);
        v17 = 0x3f80000000000000;
        v3 = 0;
    }
    if (v1 == 0) {
        v24 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v25 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v26 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v27 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v28 = v_shuffle32x4(v9, v23, 0, 4, 1, 5);
        v29 = v_shuffle32x4(v17, 0, 0, 4, 1, 5);
        v30 = v_shuffle32x4(v_shuffle32x4(v9, v23, 2, 6, 3, 7), v_shuffle32x4(v17, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v31 = v_shuffle32x4(v28, v29, 0, 4, 1, 5);
        v32 = v_shuffle32x4(v28, v29, 2, 6, 3, 7);
        v33 = (uint64_t)v1 * 80 + (uint64_t)v2;
        v26 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v27 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v24 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v25 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v34 = *(uint128_t *)v2;
            v35 = ((char *)(v2)) + 80;
            v26 = v_fmin_x86_32x4(v34, v26);
            v27 = v_fmax_x86_32x4(v34, v27);
            v36 = v_fsub32x4(v34, v3);
            v37 = (uint32_t)v36;
            v38 = v_fmuladd32x4(v30, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v31)));
            v39 = v_fsub32x4(*(uint128_t *)(((char *)(v2)) + 16), v3);
            v40 = (uint32_t)v39;
            v41 = v_fmuladd32x4(v30, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v31)));
            v42 = v_fsub32x4(*(uint128_t *)(((char *)(v2)) + 32), v3);
            v43 = (uint32_t)v42;
            v44 = v_fmuladd32x4(v30, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v31)));
            v24 = v_fmin_x86_32x4(v_fmin_x86_32x4(v24, v_fmin_x86_32x4(v38, v41)), v44);
            v25 = v_fmax_x86_32x4(v_fmax_x86_32x4(v25, v_fmax_x86_32x4(v38, v41)), v44);
            v2 = v35;
        } while ((uint64_t)v2 != v33);
    }
    v45 = a1->f0xc4_32;
    v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    v47 = v_fadd32x4(v25, v46);
    v48 = v_fmul32x4(v_fadd32x4(v47, v_fsub32x4(v24, v46)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)(((char *)((void *)a1)) + 272) = v_fsub32x4(v47, v48);
    v49 = (uint32_t)v48;
    *(uint128_t *)(((char *)((void *)a1)) + 288) = v9;
    *(uint128_t *)(((char *)((void *)a1)) + 304) = v17;
    *(uint128_t *)(((char *)((void *)a1)) + 320) = v23;
    *(uint128_t *)(((char *)((void *)a1)) + 336) = v_fmuladd32x4(v23, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmuladd32x4(v9, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v3)));
    *(uint128_t *)(((char *)((void *)a1)) + 240) = v_fsub32x4(v26, v46);
    *(uint128_t *)(((char *)((void *)a1)) + 256) = v_fadd32x4(v46, v27);
    return;
}

uint64_t class_146674940::sub_14517fdd0()
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t r8;
    int32_t v1, v2, v7, v30, v47, v48, v53, v54, v66, v70, v73, v75;
    uint64_t v3, v4, v5, v6, v8, v10, v11, v14, v18, v22, v23, v25, v29, v32, v45, v49, v52, v55, v65,
        v72, v76, v85, v86, v87, v90;
    void *v9, *v12, *v16, *v20, *v21, *v27, *v41, *v43, *v50, *v67, *v74;
    uint8_t v13, v24, v28, v44, v71, v88;
    uint128_t v15, v17, v26, v31, v33, v34, v35, v36, v37, v38, v39, v40, v42, v51, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v68, v69, v77, v78, v79, v80, v81, v82, v83, v84, v89, v91, v92;
    uint8_t v19;
    bool v46;
    float v93;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[32];
    uint8_t local_d8[64];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    v1 = this->f0x14_32;
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        *(uint64_u *)&local_d8[56] = 0;
        *(uint64_u *)&local_d8[48] = 0;
    } else {
        v2 = (uint8_t)v1;
        v3 = v2 << 4;
        __chkstk();
        v4 = (uint64_t)&local_148 - v3;
        *(uint64_u *)&local_d8[56] = v4;
        memset(((void *)(v4)), 0, v3);
        v5 = v2 << 5;
        __chkstk();
        v6 = v4 - v5;
        *(uint64_u *)&local_d8[48] = v6;
        do {
            *(uint64_u *)v6 = 0;
            *(uint64_u *)(((char *)((void *)v6)) + 8) = 0xffffffff00000000;
            *(uint64_u *)(v6 + 16) = 0;
            *(uint64_u *)(((char *)((void *)(v6 + 16))) + 8) = 0xffffffff00000000;
            v6 = v6 + 32;
        } while (v6 != v4);
        r8 = __clobbered_r8;
    }
    v7 = this->f0x44_32;
    if (__builtin_expect(!!(v7 == 0), 0)) {
        v8 = v1;
    } else {
        v9 = (void *)this->f0x48_64;
        v10 = ((uint64_t)v7 << 5) + ((uint64_t)v7 << 8);
        v11 = 0;
        do {
            v12 = ((char *)(v9)) + v11;
            v13 = *(uint8_t *)(((char *)(v12)) + 252);
            if (v13 == 255 || v13 >= this->f0x14_8) goto continue_b9;
            v14 = *(uint64_u *)(((char *)(v12)) + 48);
            local_128 = *(uint128_t *)(((char *)(v12)) + 16);
            sub_1402b41b0(&local_128, v14, local_d8);
            v15 = *(uint128_t *)local_d8;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v15, 0)) & 7) == 0) {
                r8 = __clobbered_r8;
            } else {
                v16 = (void *)(((uint32_t)((uint64_t)v13 * 5) << 4) + this->f0x18_64);
                local_148 = *(uint128_t *)local_d8;
                sub_14509eac0(v16, &local_148);
                *(uint128_t *)(*(uint64_u *)&local_d8[56] + ((uint32_t)v13 << 4)) = *(uint128_t *)local_d8;
                v17 = v_shuffle32x4(v15, 0, 0, 1, 2, 7);
                v18 = *(uint64_u *)&local_d8[48] + ((uint32_t)v13 << 5);
                *(uint128_t *)v18 = v17;
                *(uint128_t *)(v18 + 16) = v17;
                r8 = __clobbered_r8;
            }
        continue_b9:
            v11 = v11 + 288;
        } while (v10 != v11);
        v8 = this->f0x14_32;
    }
    v19 = this->f0x1bc_8;
    v20 = (void *)this->f0x18_64;
    if (v19 <= -1 && (v19 & 1) != 0 && this->f0x1b8_8 == 0) {
        if ((uint32_t)v8 == 0) {
            v8 = 0;
        } else {
            r8 = this->f0x38_64;
            v21 = (void *)this->f0x168_64;
            v22 = (uint32_t)v8;
            v23 = (v22 << 4) + (v22 << 6);
            v24 = this->f0x34_32;
            *(uint64_u *)&local_d8[32] = r8;
            *(ptr_u *)&local_d8[40] = v21;
            *(uint64_u *)&local_d8[24] = v24;
            v25 = 0;
            v26 = 0;
            do {
                v27 = ((char *)(v20)) + v25;
                v28 = *(uint8_t *)(((char *)(v27)) + 65);
                if (v28 != v24) {
                    v29 = ((uint64_t)(sub_145369a20(*(uint64_u *)&local_d8[40], *(uint8_t *)(*(uint64_u *)&local_d8[32] + ((uint64_t)v28 << 3) + 7))));
                    if (v29 == 0) {
                        v30 = v28;
                        v31 = 0;
                        r8 = __clobbered_r8;
                    } else {
                        v30 = v28;
                        v31 = *(uint128_t *)(v29 + 16);
                        r8 = __clobbered_r8;
                    }
                } else {
                    v30 = *(uint64_u *)&local_d8[24];
                    v31 = 0;
                }
                v32 = v30 << 4;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(*(uint64_u *)&local_d8[56] + v32))) & 7) != 0) goto continue_b59;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v31, 0)) & 7) == 0) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v26, 0)) & 7) == 0) goto continue_b59;
                }
                v33 = v_fadd32x4(v26, v31);
                v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = rsqrtps(v36);
                v38 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v38, 0)) & 7) == 0) goto continue_b59;
                v39 = v_shuffle32x4(v_fmul32x4(v38, *(uint128_u *)(((char *)(v27)) + 48)), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v38 = v38 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v41 = *(ptr_u *)&local_d8[48];
                *(uint128_t *)(v32 + *(uint64_u *)&local_d8[56]) = v38;
                v42 = v_shuffle32x4(v38, 0, 0, 1, 2, 7);
                v43 = ((char *)(v41)) + (v30 << 5);
                *(uint128_t *)v43 = v42;
                *(uint128_t *)(((char *)(v43)) + 16) = v42;
            continue_b59:
                v25 = v25 + 80;
                v26 = v31;
            } while (v23 != v25);
        }
    }
    *(uint64_u *)&local_f8[24] = v8;
    *(uint64_u *)&local_d8[24] = (uint8_t)v8;
    *(uint32_u *)&local_d8[32] = (uint32_t)(uint8_t)v8 - 1;
    v44 = 1;
    v45 = 0;
    do {
        v46 = (v44 & 1) != 0;
        v47 = v46 ? *(uint32_u *)&local_d8[24] : 0xffffffff;
        v48 = v46 ? 0 : *(uint32_u *)&local_d8[32];
        v49 = (uint8_t)v48;
        *(uint64_u *)&local_d8[40] = v49;
        v50 = ((char *)(v20)) + ((uint32_t)(v49 * 5) << 4);
        v51 = *(uint128_t *)(((char *)(v50)) + 48);
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v51, 0)) & 7) == 0), 0)) {
            v51 = 0x3f800000;
        }
        if (v48 == v47) goto continue_1451801eb;
        v52 = (v45 << 4) + *(uint64_u *)&local_d8[48];
        v53 = (((uint32_t)v44 & 1) - 1) | 1;
        v54 = v48 + v53;
        v55 = ((uint64_t)v48 << 5) + v52;
        if (*(uint32_u *)(v55 + 12) == -1) {
            if (v54 == v47) {
                v56 = 0;
            } else {
                v56 = v_fsub32x4(*(uint128_t *)(((char *)(v20)) + ((uint32_t)((uint64_t)(uint8_t)v54 * 5) << 4)), *(uint128_u *)v50);
            }
            v57 = v_shuffle32x4(v56, v56, 2, 0, 5, 7);
            v58 = v_shuffle32x4(v56, v56, 1, 2, 4, 7);
            v59 = v_fmuladd32x4(v_fneg32x4(v58), v_shuffle32x4(v51, v51, 2, 0, 5, 7), v_fmul32x4(v57, v_shuffle32x4(v51, v51, 1, 2, 4, 7)));
            v60 = v_fmuladd32x4(v_fneg32x4(v57), v_shuffle32x4(v59, v59, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 7), v58));
            v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = rsqrtps(v63);
            *(uint128_t *)v55 = v_shuffle32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v63), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v60), v51), 0xffffffff, 0, 1, 2, 4);
        }
        if (v54 == v47) goto continue_1451801eb;
        v65 = v54;
        do {
            v66 = v65 + v53;
            v67 = (void *)(v52 + ((uint64_t)(uint32_t)v65 << 5));
            if (*(uint32_u *)(((char *)(v67)) + 12) != -1) goto continue_1451801df;
            if ((uint32_t)v65 == v48) {
                if (v66 == v47) {
                    v68 = 0;
                    v69 = v51;
                    v70 = 0xffffffff;
                } else {
                    v71 = v66;
                    v72 = *(uint64_u *)&local_d8[40];
                    v69 = v51;
                    v70 = 0xffffffff;
                    v68 = v_fsub32x4(*(uint128_t *)(((char *)(v20)) + ((uint32_t)((uint64_t)v71 * 5) << 4)), *(uint128_u *)(((char *)(v20)) + ((uint32_t)(v72 * 5) << 4)));
                }
            } else {
                v73 = (uint32_t)v65 - v53;
                v74 = (void *)(v52 + ((uint64_t)v73 << 5));
                v75 = *(uint32_u *)(((char *)(v74)) + 12);
                v76 = (uint8_t)v73;
                v70 = v75 == -1 ? 0xffffffff : v75 + 1;
                v69 = *(uint128_t *)v74;
                v68 = v_fsub32x4(*(uint128_t *)(((char *)(v20)) + ((uint32_t)((uint64_t)(uint8_t)v65 * 5) << 4)), *(uint128_u *)(((char *)(v20)) + ((uint32_t)(v76 * 5) << 4)));
            }
            v77 = v_shuffle32x4(v68, v68, 2, 0, 5, 7);
            v78 = v_shuffle32x4(v68, v68, 1, 2, 4, 7);
            v79 = v_fmuladd32x4(v_fneg32x4(v78), v_shuffle32x4(v69, v69, 2, 0, 5, 7), v_fmul32x4(v77, v_shuffle32x4(v69, v69, 1, 2, 4, 7)));
            v80 = v_fmuladd32x4(v_fneg32x4(v77), v_shuffle32x4(v79, v79, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v79, v79, 2, 0, 5, 7), v78));
            v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
            v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
            v84 = rsqrtps(v83);
            *(uint128_t *)v67 = v_shuffle32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v83), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v80), v69), (uint128_t)v70, 0, 1, 2, 4);
        continue_1451801df:
            v65 = v66;
        } while (v66 != v47);
    continue_1451801eb:
        v44 = 0;
        v45 = 1;
    } while (v46);
    v85 = *(uint64_u *)&local_f8[24];
    if ((this->f0x44_8 & 0xfe) == 0) {
        return v85;
    }
    if ((uint32_t)v85 == 0) {
        return v85;
    }
    v86 = (uint32_t)v85;
    v87 = (v86 << 4) + (v86 << 6);
    do {
        v88 = *(uint8_t *)(((char *)(v20)) + 65);
        v89 = *(uint128_t *)(*(uint64_u *)&local_d8[56] + ((uint32_t)v88 << 4));
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v89, 0)) & 7) != 0) {
            v85 = v88;
            goto continue_b41;
        }
        v90 = *(uint64_u *)&local_d8[48] + ((uint32_t)v88 << 5);
        v91 = *(uint128_t *)v90;
        v92 = *(uint128_t *)(v90 + 16);
        if ((uint32_t)(v91 >> 96) != -1) {
            if ((uint32_t)(v92 >> 96) != -1) {
                v93 = (float)(int32_t)(uint32_t)(v91 >> 96) / (float)(int32_t)((uint32_t)(v92 >> 96) + (uint32_t)(v91 >> 96));
                goto L_b40;
            }
        }
        if ((uint32_t)(v91 >> 96) != -1) {
            v93 = 0.0f;
        } else {
            v93 = 1.0f;
        }
    L_b40:
        local_108 = v91;
        *(uint128_t *)local_f8 = v92;
        local_118 = v_shuffle32x4((uint128_t)as_u32(v93), (uint128_t)as_u32(v93), 0, 0, 0, 0);
        v85 = sub_145180510(local_d8, &local_118, &local_108, local_f8);
        v89 = *(uint128_t *)local_d8;
    continue_b41:
        local_138 = v89;
        sub_14509eac0(v20, &local_138);
        v20 = ((char *)(v20)) + 80;
        v87 = v87 - 80;
    } while (v87 != 0);
    return v85;
}

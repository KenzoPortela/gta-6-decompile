#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cc17b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a670.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af30b0.h"
#include "americas/src/sub_story/game/physics/physics_14471e590.h"
#include "americas/src/sub_story/game/peds/peds_14471e8b0.h"
#include "americas/src/sub_story/game/peds/peds_14471eaf0.h"
#include "americas/src/sub_story/game/peds/peds_14471eb90.h"
#include "americas/src/sub_story/game/peds/peds_14471ec70.h"
#include "americas/src/sub_story/game/task/ai_1447204f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/system/system_144e3cd10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/stats/stats_14575f590.h"
#include "americas/src/sub_story/game/physics/physics_1459fc730.h"
#include "americas/src/sub_story/game/physics/physics_1459fc7d0.h"
#include "americas/src/sub_story/game/physics/physics_1459fc840.h"
#include "americas/src/sub_story/game/physics/physics_1459fc9e0.h"
#include "americas/src/sub_story/game/physics/physics_1459fcd30.h"
#include "americas/src/sub_story/game/physics/physics_1459fcfc0.h"
#include "americas/src/sub_story/game/task/ai_145c1ac40.h"

int32_t class_14666e300::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 0)) {
        if (a2 > 14) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                return sub_1459fc730(this);
            }
            break;
        case 1:
            if (a3 == 1) {
                return sub_1459fc7d0(this);
            }
            break;
        case 2:
            if (a3 == 1) {
                sub_141cc1bc0(this);
                return 0;
            }
            if (a3 == 2) {
                sub_14575f590(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_1459fcd30(this);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14471e8b0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14471e590(this);
            return 0;
        case 4:
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_1459fc840(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            v1 = 0;
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return v1;
        case 5:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 1) {
                return 0;
            }
            sub_14471eaf0(this);
            return 0;
        case 6:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14471ec70(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14471eb90(((struct class_1463fa7c0 *)(this)));
            return 0;
        case 7:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14471ef50(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14471edd0(this);
            return 0;
        case 8:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_14471f6a0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_14471f3b0(this);
            return 0;
        case 9:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14471ff20(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14471fe90(this);
            return 0;
        case 10:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_14471fdf0(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14471fad0(this);
            return 0;
        case 11:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 1) {
                return 0;
            }
            sub_144720050(this);
            return 0;
        case 12:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 1) {
                return 0;
            }
            return sub_1459fc9e0(this);
        case 13:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_144720280(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1447201b0(this);
            return 0;
        case 14:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if (__builtin_expect(!!((a3 & 0xfffffffd) != 0), 1)) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void *sub_141cc1a20(struct class_14666e300 *a1)
{
    void *v1;
    uint32_t v2, v4, v5, v6;
    struct s_141cc1a20_32 *v3;

    v1 = (void *)sub_141cc1ab0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return NULL;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1)   != 4) {
        return NULL;
    }
    v2 = a1->f0x1cc_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e44dc8));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v2 ^ v5) <= 0x1ffff && (v6 = v3->f0x30_32, (v5 & v6) == v6)) {
            if ((uint64_t)v1 != v4 * v3->f0x8_32 + v3->f0x0_64) {
                return v1;
            }
            return NULL;
        }
    }
    return v1;
}

void *sub_141cc1ab0(struct s_141cc1ab0_0 *a1)
{
    struct s_141cc1ab0_32 *v1;
    struct s_141cc1ab0_33 *v2;
    void *v3;

    if (a1 != NULL) {
        v1 = (struct s_141cc1ab0_32 *)sub_141460980(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_141cc1ab0_33 *)sub_144fce000(v1->f0x14_32);
            if (v2 != NULL) {
                v3 = (uint8_t)sub_1403f15c0(v2->f0x58_32, v2->f0x88_32) != 0 ? (void *)v2 : NULL;
                return v3;
            }
        }
    }
    return NULL;
}

void *sub_141cc1b00(uint32_t a1, void *a2)
{
    struct s_141cc1b00_32 *v1;
    int32_t v2;
    void *v3, *v5;
    uint128_t v4, v13, v14, v15;
    uint32_t v6, v7, v8, v11, v18;
    uint64_t v9, v12;
    float v10, v16;
    bool v17;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a02ceb8));
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return NULL;
    }
    v3 = (void *)v1->f0x0_64;
    if (v3 == NULL) {
        return NULL;
    }
    v4 = *(uint128_t *)a2;
    v5 = (void *)v1->f0x28_64;
    v7 = v1->f0x8_32;
    v6 = v1->f0x30_32;
    v8 = 0;
    v9 = 0;
    v10 = 3.4028235e38f;
    do {
        v11 = v8 & 0x1ffff;
        if ((~*(uint32_u *)(((char *)(v5)) + ((uint64_t)v11 << 2)) & v6) != 0) goto continue_b4;
        v12 = v11 * v7 + (uint64_t)v3;
        if (*(uint32_u *)(v12 + 0x2b58) != a1) goto continue_b4;
        v13 = v_fsub32x4(*(uint128_t *)(v12 + 0x2ad0), v4);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        v17 = ((v10 > v16) | (v9 == 0)) != 0;
        v9 = v17 ? v12 : v9;
        if (!v17) {
            v16 = v10;
        }
        v10 = v16;
    continue_b4:
        v18 = v8 + 1;
        v8 = v18;
    } while ((uint32_t)v2 != v8);
    return (void *)v9;
}

void sub_141cc1bc0(struct class_14666e300 *a1)
{
    struct s_141cc1bc0_32 *v1;
    uint64_t v2, v6, v10, v12, v20, v26, v31, v38, v44, v46;
    struct s_141cc1bc0_33 *v3;
    struct s_141cc1bc0_34 *v4;
    uint32_t v5, v8, v9, v11, v25, v28, v29, v37, v40, v41, v43, v50;
    struct s_141cc1bc0_36 *v7;
    uint128_t v13, v14, v15, v16, v17, v21, v22, v23, v24, v33, v34, v35, v45, v47, v48;
    struct s_141cc1bc0_37 *v18;
    void *v19, *v30, *v36, *v42;
    struct s_141cc1bc0_38 *v27;
    struct s_141cc1bc0_39 *v32;
    struct s_141cc1bc0_40 *v39;
    uint8_t v49;
    uint32_t v51;
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_141cc1bc0_32 *)sub_141cc1a20(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 12;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v3 = (struct s_141cc1bc0_33 *)a1->f0x10_64;
    v4 = (struct s_141cc1bc0_34 *)sub_144dd7510(v3->f0x9c_32);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        v2 = 1;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    sub_145c1ac40(a1);
    v5 = v4->f0x9c_32;
    if ((uint8_t)sub_144e3cd10(v5) == 0) {
        v6 = ((uint64_t)(sub_1459fcfc0(v1->f0x88_32)));
    } else {
        v7 = (struct s_141cc1bc0_36 *)sub_1451a56d0(((struct class_146628a10 *)(*(uint64_u *)(sub_144fe39f0(v5) + 120))));
        v6 = ((uint64_t)(sub_1459fcfc0(v1->f0x88_32)));
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            v8 = v7->f0xd0_32;
            if ((v8 & 0x7ff) != 506) {
                v9 = v8;
            } else {
                v10 = sub_1408f0f80(v4, 0);
                v11 = v7->f0xd0_32;
                if (v6 == 0 || (uint8_t)v10 == 0 || (v11 & 0x1fc0000) != 0x100000) {
                    v9 = v11;
                } else {
                    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 480);
                    if ((uint8_t)sub_144720320(&local_88, v4) != 0) {
                        v6 = 1;
                        goto L_b29;
                    }
                    v9 = v7->f0xd0_32;
                }
            }
            if ((v9 & 0x7ff) == 506) {
                if ((v1->f0xa6_8 & 0x20) != 0) {
                    *(uint128_t *)(((char *)((void *)v7)) + 992) = *(uint128_t *)(((char *)((void *)v1)) + 32);
                    v1->f0xa6_8 = v1->f0xa6_8 & 0xdf;
                }
            }
            v12 = ((uint64_t)(sub_144fcdfb0(v1->f0x88_32)));
            if (v12 != 0) {
                local_b8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                sub_144dc3790(&local_b8, local_f8);
                v13 = v_fsub32x4(*(uint128_t *)local_f8, *(uint128_u *)(v12 + 0x2ad0));
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                if (!(3025.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))))) goto L_b25;
            }
            local_c8 = *(uint128_t *)(((char *)((void *)v4)) + 112);
            sub_144dc3790(&local_c8, local_f8);
            v16 = *(uint128_t *)(((char *)((void *)v4)) + 80);
            v17 = *(uint128_t *)local_f8;
            v18 = (struct s_141cc1bc0_37 *)sub_144e24670(v4->f0x9c_32);
            if (v18 != NULL) {
                v19 = (void *)VCALL(&v18->f0xa80_64, 1)(((char *)((void *)v18)) + 2688);
                v20 = VCALL(&v18->f0xa80_64, 2)(((char *)((void *)v18)) + 2688);
                if ((uint64_t)v19 != v20) {
                    v21 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                    v24 = rsqrtps(v23);
                    do {
                        v25 = *(uint32_u *)v19;
                        v26 = (uint64_t)v25 & 0x1ffff;
                        if (v26 == 0x1ffff) goto continue_141cc1e7b;
                        v27 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
                        if (v27 == NULL) goto continue_141cc1e7b;
                        v28 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
                        if (((v28 >> 17) & 0x3ff) != v25 >> 22) goto continue_141cc1e7b;
                        v29 = v27->f0x30_32;
                        if ((v28 & v29) != v29) goto continue_141cc1e7b;
                        v30 = (void *)v27->f0x0_64;
                        if (v30 == NULL) goto continue_141cc1e7b;
                        v31 = (uint32_t)v26 * v27->f0x8_32;
                        *(uint64_u *)&local_f8[24] = v20;
                        v32 = ((struct s_140001440_32 *)(((char *)(v30)) + v31));
                        for (;;) {
                            if ((uint8_t)sub_144e238f0(v32->f0x9c_32) != 0) {
                                local_d8 = *(uint128_t *)(((char *)((void *)v32)) + 112);
                                sub_144dc3790(&local_d8, local_f8);
                                v33 = v_fsub32x4(*(uint128_t *)local_f8, v_fmuladd32x4(v_fmul32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24)), u128(0x4150000041500000, 0x4150000041500000), v17));
                                v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                                if (12.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)))) {
                                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
                                    return;
                                }
                            }
                            v36 = *(ptr_u *)&local_f8[24];
                            v19 = ((char *)(v19)) + 4;
                            if (v19 == v36) goto L_b25;
                            for (;;) {
                                v37 = *(uint32_u *)v19;
                                v38 = (uint64_t)v37 & 0x1ffff;
                                if (v38 == 0x1ffff) goto continue_b53;
                                v39 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v37 >> 17) & 0x1f) << 3))));
                                if (v39 == NULL) goto continue_b53;
                                v40 = *(uint32_u *)(v39->f0x28_64 + (v38 << 2));
                                if (((v40 >> 17) & 0x3ff) != v37 >> 22) goto continue_b53;
                                v41 = v39->f0x30_32;
                                if ((v40 & v41) != v41) goto continue_b53;
                                v42 = (void *)v39->f0x0_64;
                                if (v42 != NULL) break;
                            continue_b53:
                                v19 = ((char *)(v19)) + 4;
                                if (v19 == v36) goto L_b25;
                            }
                            v32 = ((struct s_140001440_32 *)(((char *)(v42)) + (uint32_t)v38 * v39->f0x8_32));
                        }
                    continue_141cc1e7b:
                        v19 = ((char *)(v19)) + 4;
                    } while ((uint64_t)v19 != v20);
                }
            }
        L_b25:
            v43 = v4->f0x9c_32;
            v44 = ((uint64_t)(sub_144dc4490(v43)));
            if (v44 == 0) {
                return;
            }
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v43))), &local_a8);
            v45 = local_a8;
            v46 = v44 + 0x3d38;
            v47 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            if (__builtin_expect(!!(!(0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))))), 0)) {
                sub_14000a670(((void *)(v46)), 4, 3);
                return;
            }
            sub_140bca730(((void *)(v46)), 4, 3, 0);
            return;
        }
    }
L_b29:
    if (v6 == 0) {
        v49 = 1;
    } else {
        local_98 = *(uint128_t *)(((char *)((void *)a1)) + 480);
        v50 = (uint32_t)sub_1447204f0(a1, v3, &local_98);
        if (v50 == 0) {
            return;
        }
        a1->f0x1f8_8 = (a1->f0x1f8_8 & 0xfd) | ((v50 == 2) << 1);
        v49 = 0;
    }
    sub_141772a00(v1);
    if ((a1->f0x1f8_8 & 2) != 0) {
        sub_141af30b0(v1);
        v2 = 11;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((uint8_t)sub_144720480(a1, v1->f0x88_32) != 0) {
        v2 = 8;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if (__builtin_expect(!!(v49 == 0), 1)) {
        v2 = 5;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v51 = a1->f0x1f0_32 - *(uint32_u *)&g_14abbef50;
    a1->f0x1f0_32 = v51;
    if (v51 > 0) {
        return;
    }
    v2 = 12;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

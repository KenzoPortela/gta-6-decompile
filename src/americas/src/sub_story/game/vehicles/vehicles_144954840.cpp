#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144954840.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_1401a1510.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f2d00.h"
#include "americas/src/sub_story/game/camera/camera_142be4df0.h"
#include "americas/src/sub_story/game/stats/stats_14493faf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/network/network_144f8a000.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b190.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/task/ai_145a63eb0.h"

int8_t sub_144954840(struct s_144954840_0 *a1)
{
    struct s_144954840_32 *v1, *v6;
    struct s_144da5a50_0 *v2;
    uint64_t v3, v7, v8;
    uint8_t v4;
    uint32_t v5;

    v1 = (struct s_144954840_32 *)a1->f0x0_64;
    v2 = (struct s_144da5a50_0 *)v1->f0x8_64;
    v3 = VCALL(v1, 30)(v1, a1->f0x8_32);
    if (v2 == NULL || (uint32_t)v3 == 0) {
        v4 = 0;
    } else {
        v5 = a1->f0x8_32;
        v6 = (struct s_144954840_32 *)a1->f0x0_64;
        if (__builtin_expect(!!(v5 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v6->f0x8_64)))), 0)) {
            v4 = 0;
        } else {
            v7 = VCALL(v6, 30)(v6, v5);
            v8 = sub_144da5a50(v2, (uint32_t)v7);
            v4 = (uint32_t)v8 != -1;
        }
    }
    return v4;
}

uint64_t sub_1449548b0(struct s_1449548b0_0 *a1, void *a2)
{
    struct s_1449548b0_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31;
    uint64_t v5, v6;
    uint8_t local_108[32];
    uint8_t local_e8[64];

    v1 = (struct s_1449548b0_32 *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    if (__builtin_expect(!!(v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v1->f0x8_64)))), 0)) {
        v3 = u128(0x3f80000000000000, 0x0);
        v4 = 0;
        v5 = v2;
    } else {
        v6 = VCALL(v1, 30)(v1, v2);
        VCALL(v1, 34)(v1, (uint32_t)v6, local_108);
        v3 = *(uint128_t *)local_108;
        v1 = (struct s_1449548b0_32 *)a1->f0x0_64;
        v4 = *(uint128_t *)&local_108[16];
        v5 = a1->f0x8_32;
    }
    v7 = v_fadd32x4(v3, v3);
    v8 = v_shuffle32x4(v3, v3, 3, 3, 7, 7);
    v9 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v13 = v_fmuladd32x4(v10, v7, v_fmul32x4(v11, v8));
    v14 = v_fmuladd32x4(v_fneg32x4(v8), v12, v_fmul32x4(v9, v7));
    v15 = v_fmuladd32x4(v_fneg32x4(v12), v10, v_fneg32x4(v_fmuladd32x4(v9, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_e8 = v_shuffle32x4(v14, v_shuffle32x4(v15, v13, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_e8[48] = v4;
    v16 = v_shuffle32x4(v13, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3);
    v17 = v_shuffle32x4(v15, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3);
    v18 = *(uint128_t *)a2;
    v19 = v_fmul32x4(v18, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v20 = (v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v21 = v_ftosi_rtz32x4(v_fadd32x4(v19, v20));
    v22 = v_sitof32x4(v21);
    v23 = v_fmuladd32x4(v22, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v22, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v18));
    v24 = v_fmul32x4(v23, v23);
    v25 = v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v26 = v21 & u128(0x100000001, 0x100000001);
    v27 = v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v23);
    v28 = v_select32x4(v_eq32x4(v26, 0), v27, v25);
    v29 = v_select32x4(v_sub32x4(0, v26), v27, v25);
    v30 = v_select32x4(v_eq32x4(v_sub32x4(v21, v_eq32x4(v20, v20)) & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000));
    v31 = v_select32x4(v_eq32x4(v21 & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)&local_e8[16] = v_fmuladd32x4(v17, v31, v_fmul32x4(v30, v16));
    *(uint128_t *)&local_e8[32] = v_fmuladd32x4(v_fneg32x4(v16), v31, v_fmul32x4(v30, v17));
    return sub_1408caa70(v1, v5, ((struct s_140118050_0 *)(local_e8)));
}

uint64_t sub_144954b70(struct s_144954b70_0 *a1, void *a2)
{
    struct s_144954b70_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31;
    uint64_t v5, v6;
    uint8_t local_108[32];
    uint8_t local_e8[64];

    v1 = (struct s_144954b70_32 *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    if (__builtin_expect(!!(v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v1->f0x8_64)))), 0)) {
        v3 = u128(0x3f80000000000000, 0x0);
        v4 = 0;
        v5 = v2;
    } else {
        v6 = VCALL(v1, 30)(v1, v2);
        VCALL(v1, 34)(v1, (uint32_t)v6, local_108);
        v3 = *(uint128_t *)local_108;
        v1 = (struct s_144954b70_32 *)a1->f0x0_64;
        v4 = *(uint128_t *)&local_108[16];
        v5 = a1->f0x8_32;
    }
    v7 = v_fadd32x4(v3, v3);
    v8 = v_shuffle32x4(v3, v3, 3, 3, 7, 7);
    v9 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v13 = v_fmuladd32x4(v10, v7, v_fmul32x4(v11, v8));
    v14 = v_fmuladd32x4(v_fneg32x4(v8), v12, v_fmul32x4(v9, v7));
    v15 = v_fmuladd32x4(v_fneg32x4(v12), v10, v_fneg32x4(v_fmuladd32x4(v9, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v16 = v_shuffle32x4(v14, v_shuffle32x4(v15, v13, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_e8[16] = v_shuffle32x4(v13, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_e8[48] = v4;
    v17 = v_shuffle32x4(v15, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3);
    v18 = *(uint128_t *)a2;
    v19 = v_fmul32x4(v18, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v20 = (v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v21 = v_ftosi_rtz32x4(v_fadd32x4(v19, v20));
    v22 = v_sitof32x4(v21);
    v23 = v_fmuladd32x4(v22, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v22, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v18));
    v24 = v_fmul32x4(v23, v23);
    v25 = v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v26 = v21 & u128(0x100000001, 0x100000001);
    v27 = v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v23);
    v28 = v_select32x4(v_eq32x4(v26, 0), v27, v25);
    v29 = v_select32x4(v_sub32x4(0, v26), v27, v25);
    v30 = v_select32x4(v_eq32x4(v_sub32x4(v21, v_eq32x4(v20, v20)) & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000));
    v31 = v_select32x4(v_eq32x4(v21 & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)local_e8 = v_fmuladd32x4(v_fneg32x4(v17), v31, v_fmul32x4(v30, v16));
    *(uint128_t *)&local_e8[32] = v_fmuladd32x4(v16, v31, v_fmul32x4(v30, v17));
    return sub_1408caa70(v1, v5, ((struct s_140118050_0 *)(local_e8)));
}

int32_t class_1465ebe80::vf2(uint8_t a2)
{
    struct s_144954e30_32 *v1;

    v1 = (struct s_144954e30_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    return a2 + v1->f0x1d4_32;
}

int32_t class_1465ebe80::vf5(uint8_t a2)
{
    struct s_144954e50_32 *v1;
    uint32_t v2;

    v1 = (struct s_144954e50_32 *)this->vt->vf16(this);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint16_t)(a2 + *(uint16_u *)(v1->f0x1a8_64 + 52));
    }
    return v2;
}

uint64_t class_1465ebe80::vf42(uint32_t a2)
{
    if (__builtin_expect(!!((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(this->f0x8_64))) == a2), 1)) {
        return 0;
    }
    return this->vt->vf54(this, a2);
}

struct s_140003340_34 *class_1465ebe80::vf43(struct s_140003340_34 *a2, uint32_t a3, uint32_t a4)
{
    if (__builtin_expect(!!((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(this->f0x8_64))) == a3), 0)) {
        *(uint128_u *)a2 = 0;
        a2->f0x10_32 = 0xffffffff;
    } else {
        this->vt->vf55(this, a2, a3, a4);
    }
    return a2;
}

void class_1466975c0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1466975c0_vtbl *)((void *)&g_1466975c0));
    this->vf4();
    this->vt = ((struct class_1466975c0_vtbl *)((void *)&g_14669b200));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_144954f70(uint64_t a1, void *a2)
{
    void *v1;
    int16_t v2;
    uint128_t v3, v8;
    uint32_t v4, v6, v7, v9, v10, v11;
    struct class_146696f80 *v5;
    uint16_t local_ca;
    uint8_t local_c8[32];
    uint8_t local_a8[16];
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(ptr_u *)a2;
    *(uint64_u *)&local_c8[24] = a1;
    v2 = ((uint16_t (*)(FD_ANYARGS))VTCALL(v1, 5))(a2, 0);
    local_ca = v2;
    if (v2 < 1) {
        v3 = 0;
        *(uint128_t *)*(uint64_u *)&local_c8[24] = v3;
        return;
    }
    v4 = 0;
    v3 = 0;
    do {
        VCALL(a2, 6)(a2, &local_78, v4);
        *(uint128_t *)local_c8 = local_78;
        v5 = ((struct class_146696f80 *)(*(ptr_u *)local_c8));
        v6 = *(uint32_u *)&local_c8[8];
        v7 = (uint32_t)sub_14536b190(v5, v6);
        if (v7 == 0) {
            v8 = 0;
            goto continue_b5;
        }
        v9 = 0;
        v8 = 0;
        do {
            sub_1451e9330(v5, v6, ((struct s_14031f560_33 *)(local_a8)), v9);
            sub_14536b780(*(uint64_u *)&local_a8[8], &local_88);
            v8 = v_fadd32x4(v8, local_88);
            v10 = v9 + 1;
            v9 = v10;
        } while (v7 != v9);
    continue_b5:
        sub_14069e2c0(((struct s_14001cf40_32 *)(local_c8)), local_a8);
        v3 = v_fmuladd32x4(v8, *(uint128_u *)local_a8, v3);
        v11 = v4 + 1;
        v4 = v11;
    } while ((uint16_t)v4 != local_ca);
    *(uint128_t *)*(uint64_u *)&local_c8[24] = v3;
    return;
}

uint64_t sub_144955090(struct s_144955090_0 *a1, struct s_144955090_1 *a2, struct s_144955090_2 *a3)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = (void *)a2->f0x0_64;
    v2 = a3->f0x0_64;
    if (__builtin_expect(!!(((uint64_t)v1 | v2) != 0), 0)) {
        if ((uint64_t)v1 != v2) {
            return VCALL(v1, 3)(v1, a1, 0);
        }
        v2 = sub_144f8a830(a2, a3);
        if ((uint8_t)v2 == 0) {
            v2 = sub_144f8a830(a3, a2);
            if ((uint8_t)v2 == 0) {
                sub_1401a1510(((void *)(a2->f0x0_64)), a2->f0x8_32, ((uint64_t)(local_48)));
                sub_1401a1510(((void *)(a3->f0x0_64)), a3->f0x8_32, ((uint64_t)(local_38)));
                v3 = *(uint32_u *)local_48;
                if (v3 == *(uint32_u *)local_38) {
                    v2 = v3;
                } else {
                    v2 = sub_144954840(a2);
                    if ((uint8_t)v2 != 0) {
                        sub_14505ef20(a2, ((struct s_14001cf40_32 *)(local_48)));
                        *(uint128_u *)a1 = *(uint128_u *)a2;
                        for (;;) {
                            v2 = sub_144f8a830(((struct s_14001cf40_32 *)(local_48)), a3);
                            if ((uint8_t)v2 != 0) {
                                return v2;
                            }
                            v2 = sub_144954840(((struct s_14001cf40_32 *)(local_48)));
                            if ((uint8_t)v2 == 0) {
                                return v2;
                            }
                            *(uint128_u *)a1 = *(uint128_t *)local_48;
                            sub_14505ef20(((struct s_14001cf40_32 *)(local_48)), ((struct s_14001cf40_32 *)(local_38)));
                            *(uint128_t *)local_48 = *(uint128_u *)local_38;
                        }
                    }
                }
            }
        }
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0xffffffff;
    return v2;
}

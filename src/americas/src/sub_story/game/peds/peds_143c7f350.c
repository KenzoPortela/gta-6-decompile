#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c7f350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/audio/audio_14066f0d0.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/peds/peds_140b9df50.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/peds/peds_140b9e800.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/peds/peds_1412d64b0.h"
#include "americas/src/sub_story/game/peds/peds_1412d64c0.h"
#include "americas/src/sub_story/game/peds/peds_142086aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_142bc8db0.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/peds/peds_143c7f120.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/system/system_1454e2570.h"

int8_t sub_143c7f350(struct s_143c7f350_0 *a1, struct s_143c7f510_1 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9)
{
    uint32_t v1, v2, v4, v6, v8, v10, v12, v13, v16, v18, v19, v20, v22, v23;
    uint8_t v3;
    float v5;
    struct s_143c7f350_32 *v7;
    void *v9, *v14, *v17;
    uint128_t v11, v15;
    struct s_143c7f510_2 *v21;

    v1 = a7;
    v2 = a8;
    v3 = a9;
    v4 = a5;
    v5 = as_f32(a6);
    v6 = *(uint32_u *)a3;
    if (v6 == 0) {
        sub_143c7f120(a1, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 == 0.0f), u128(0xc47a0000c47a0000, 0xc47a0000c47a0000), (uint128_t)as_u32(v5)));
        return 0;
    }
    v7 = *(ptr_u *)&g_14ab73ae8;
    v8 = v7->f0x20_32;
    if (v8 == 0) {
        sub_143c7f120(a1, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 == 0.0f), u128(0xc47a0000c47a0000, 0xc47a0000c47a0000), (uint128_t)as_u32(v5)));
        return 0;
    }
    v9 = (void *)v7->f0x28_64;
    v10 = v8 - 1;
    v11 = (uint8_t)v6 & 0x7f;
    v12 = v6 >> 7;
    for (;;) {
        v13 = v12 & v10;
        v14 = v9 + (uint64_t)v13 * 272;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = v14 + 16;
            v18 = (uint16_t)v16;
            do {
                v19 = ctz32(v18);
                if (*(uint32_u *)(v17 + (v19 << 4)) != v6) goto continue_143c7f409;
                v20 = (v13 << 4) | v19;
                if (v20 == -1) {
                    sub_143c7f120(a1, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 == 0.0f), u128(0xc47a0000c47a0000, 0xc47a0000c47a0000), (uint128_t)as_u32(v5)));
                    return 0;
                }
                v21 = (struct s_143c7f510_2 *)sub_1403854c0(v9 + (uint64_t)(v20 >> 4) * 272 + ((v19 & 0xf) << 4) + 20, a4);
                if (v21 == NULL) {
                    sub_143c7f120(a1, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 == 0.0f), u128(0xc47a0000c47a0000, 0xc47a0000c47a0000), (uint128_t)as_u32(v5)));
                    return 0;
                }
                if ((uint8_t)sub_143c7f510(a1, a2, v21, v4, v5, v1, v2, v3) == 0) {
                    return 0;
                }
                a1->f0x94_32 = (a1->f0x94_32 & 0xfffffffc) | 2;
                a1->f0x84_32 = *(uint32_u *)a3;
                v22 = *(uint32_u *)a4;
                a1->f0x88_32 = v22;
                return 1;
            continue_143c7f409:
                v23 = (v18 - 1) & v18;
                v18 = v23;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    sub_143c7f120(a1, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 == 0.0f), u128(0xc47a0000c47a0000, 0xc47a0000c47a0000), (uint128_t)as_u32(v5)));
    return 0;
}

int8_t sub_143c7f510(struct s_143c7f510_0 *a1, struct s_143c7f510_1 *a2, struct s_143c7f510_2 *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    float v1;
    uint32_t v2, v4, v5, v26, v28, v31, v32;
    uint8_t v3, v9, v10, v12, v13;
    uint128_t v6, v7;
    struct s_143c7f510_32 *v8, *v23, *v33;
    void *v11;
    struct s_140b9f420_0 *v14;
    int32_t v15, v19;
    uint64_t v16, v18, v20, v22;
    struct s_143c7f510_37 *v17;
    struct s_143c7f510_36 *v21;
    struct s_1412d64c0_0 *v24;
    bool v25;
    struct s_143c7f510_35 *v27, *v30;
    struct s_143c7f510_2 *v29;
    uint32_t local_ac;
    uint32_t local_a8;
    uint8_t local_a4[12];
    uint8_t local_98[44];

    v1 = as_f32(a5);
    if (a2 == NULL) {
        sub_143c7f120(a1, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 == 0.0f), u128(0xc47a0000c47a0000, 0xc47a0000c47a0000), (uint128_t)as_u32(v1)));
        return 0;
    }
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_144f399e0(v2) == 0) {
        sub_143c7f120(a1, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 == 0.0f), u128(0xc47a0000c47a0000, 0xc47a0000c47a0000), (uint128_t)as_u32(v1)));
        return 0;
    }
    if ((uint8_t)sub_144f12550(sub_144d9fa40(v2), 0) == 0) {
        sub_143c7f120(a1, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 == 0.0f), u128(0xc47a0000c47a0000, 0xc47a0000c47a0000), (uint128_t)as_u32(v1)));
        return 0;
    }
    a1->f0x94_8 = a1->f0x94_8 & 0xfc;
    v3 = a8;
    v4 = a7;
    v5 = a6;
    a1->f0x84_64 = 0;
    v6 = a4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v7 = ~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) == 1000.0f), 0, 32) & (insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f <= as_f32((uint32_t)v6)), 0, 32) & insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v6)), 0, 32));
    sub_142086aa0(a1, a2);
    local_ac = v4;
    if (v3 == 0) {
        if ((v5 & 0xe00000) != 0 && a2->f0x30_8 == 3) {
            local_ac = 0x503c54e9;
        }
    } else {
        v8 = (struct s_143c7f510_32 *)a1->f0x50_64;
        if (v8 == NULL) {
            v9 = a2->f0x30_8;
            if (v9 != 3) {
                v10 = v9;
                goto L_b21;
            }
            v11 = (void *)a1 + 140;
        } else {
            v12 = v8->f0x22c_16;
            v13 = a2->f0x30_8;
            v10 = v13;
            if (v13 != 3) {
                if ((v12 & 2) != 0) goto L_b38;
                goto L_b21;
            }
            if ((v12 & 2) == 0) {
                v11 = (void *)a1 + 140;
            } else {
                if (((a1->f0x8c_32 ^ v5) & 0xe00000) == 0) goto L_b38;
                v11 = (void *)a1 + 140;
            }
        }
        v14 = (struct s_140b9f420_0 *)sub_144f124c0(*(uint64_u *)(sub_144f12500(a2->f0x9c_32) + 48), 0);
        if ((v5 >> 17) & 1) {
            sub_1431b0860(v14, v8, v7);
        } else if (((uint8_t)v5 & 1) != 0) {
            *(uint32_u *)local_a4 = 0;
            local_a8 = (*(uint32_u *)v11 >> 1) & 1;
            if (((uint8_t)v5 & 4) != 0) {
                *(uint64_u *)local_98 = a3->f0x40_64;
                *(uint64_u *)&local_98[8] = 0xffffffff;
                *(uint64_u *)&local_98[16] = 0xffffffffffffffff;
                *(uint64_u *)&local_98[24] = 0;
                *(uint64_u *)&local_98[32] = 0x3f80000000000000;
                *(uint32_u *)&local_98[40] = 0x7848bcf4;
                sub_144dd6e40(local_98);
                v15 = *(uint32_u *)&local_98[8];
                if (v15 < *(int32_u *)&local_98[16]) {
                    v16 = 8;
                } else {
                    v17 = *(ptr_u *)local_98;
                    if (v15 >= (int32_t)(v17->f0x1c_32 & 0x7fffffff)) {
                        v16 = 8;
                    } else {
                        v18 = v17->f0x20_64;
                        if (((v18 != 1) & (v18 != 0xffffffffffffffe0 - (uint64_t)v17)) == 0) {
                            v16 = 8;
                        } else {
                            v16 = 4;
                        }
                    }
                }
            } else {
                v16 = 8;
            }
            sub_143c7fac0(v5, v16, &local_a8, &local_ac, local_a4);
            sub_1431b0680(v14, a1->f0x50_64, v7, local_a8, *(uint32_u *)local_a4, 0);
        } else {
            *(uint32_u *)local_a4 = 0;
            local_a8 = (*(uint32_u *)v11 >> 1) & 1;
            if (((uint8_t)v5 & 4) != 0) {
                *(uint64_u *)local_98 = a3->f0x40_64;
                *(uint64_u *)&local_98[8] = 0xffffffff;
                *(uint64_u *)&local_98[16] = 0xffffffffffffffff;
                *(uint64_u *)&local_98[24] = 0;
                *(uint64_u *)&local_98[32] = 0x3f80000000000000;
                *(uint32_u *)&local_98[40] = 0xe0c02e41;
                sub_144dd6e40(local_98);
                v19 = *(uint32_u *)&local_98[8];
                if (v19 < *(int32_u *)&local_98[16]) {
                    v20 = 64;
                } else {
                    v21 = *(ptr_u *)local_98;
                    if (v19 >= (int32_t)(v21->f0x1c_32 & 0x7fffffff)) {
                        v20 = 64;
                    } else {
                        v22 = v21->f0x20_64;
                        if (((v22 != 1) & (v22 != 0xffffffffffffffe0 - (uint64_t)v21)) == 0) {
                            v20 = 64;
                        } else {
                            v20 = 32;
                        }
                    }
                }
            } else {
                v20 = 64;
            }
            sub_143c7fac0(v5, v20, &local_a8, &local_ac, local_a4);
            sub_140b9df50(v14, a1->f0x50_64, v7, local_a8, *(uint32_u *)local_a4, 0);
        }
        sub_140019720((void *)a1 + 104, a2);
        v23 = (struct s_143c7f510_32 *)a1->f0x50_64;
        if (v23 == NULL) {
            v7 = 0;
            goto L_b38;
        }
        if ((v23->f0x22c_8 & 2) == 0) {
            v7 = 0;
        }
        goto L_b38;
    L_b21:
        if (v10 == 2) {
            v24 = (struct s_1412d64c0_0 *)sub_144f124c0(*(uint64_u *)(sub_14066f0d0(a2->f0x9c_32) + 48), 0);
        } else {
            if (v10 != 4) goto L_b38;
            v24 = (struct s_1412d64c0_0 *)sub_1454e2570(a2->f0x9c_32);
        }
        if (((uint8_t)v5 & 1) != 0) {
            sub_1431b1b70(v24, v8, v7);
        } else {
            sub_1412d64b0(v24, v8, v7);
        }
        sub_140019720((void *)a1 + 104, a2);
        v7 = 0;
    }
L_b38:
    sub_140b9df60(a1->f0x50_64, 0xe71bd32a, a3);
    sub_1402f0750(a1->f0x50_64, 0xb9933991);
    sub_14042fa70(a1->f0x50_64, 0xdb0b92d5, v7);
    sub_140210930(a1->f0x50_64, 0x204169a7, (uint8_t)((v5 & 0x20) >> 5));
    sub_143c7fae0(a1->f0x50_64, local_ac);
    v25 = (v5 & 0x8020) == 0;
    a1->f0x90_8 = (a1->f0x90_8 & 0xfe) | v25;
    if (!v25) {
        a1->f0x78_f32 = v1;
    }
    if (a1->f0x60_64 != (uint64_t)a3) {
        v26 = atomic_add32((uint64_t)&a3->f0x10_32, 1);
        v27 = (struct s_143c7f510_35 *)a3->f0x18_64;
        if (v27 != NULL) {
            v28 = atomic_add32((uint64_t)&v27->f0x10_32, 1);
        }
        v29 = (struct s_143c7f510_2 *)a1->f0x60_64;
        if (v29 != NULL) {
            v30 = (struct s_143c7f510_35 *)v29->f0x18_64;
            v31 = atomic_add32((uint64_t)&v29->f0x10_32, 0xffffffff);
            if (v31 == 1) {
                VCALL(v29, 0)(v29, 1);
            }
            if (v30 != NULL) {
                v32 = atomic_add32((uint64_t)&v30->f0x10_32, 0xffffffff);
                if (v32 == 1) {
                    VCALL(v30, 0)(v30, 1);
                }
            }
        }
        a1->f0x60_64 = (uint64_t)a3;
    }
    *(uint64_u *)local_a4 = 0x9305a09ec152e4fc;
    *(uint32_u *)&local_a4[8] = 0xd0457806;
    v33 = (struct s_143c7f510_32 *)a1->f0x50_64;
    *(ptr_u *)local_98 = local_a4;
    *(uint32_u *)&local_98[8] = 3;
    sub_142bc8db0(v33, local_98);
    a1->f0x8c_32 = v5;
    return 1;
}

void sub_143c7fac0(uint32_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a5;
    if ((a1 & 0xa00000) != 0) {
        *(uint32_u *)a3 = *(uint32_u *)a3 | a2;
        *(uint32_u *)v1 = 0x9b600b1d;
        *(uint32_u *)a4 = 0x503c54e9;
    }
    return;
}

void sub_143c7fae0(struct class_14633aab0 *a1, uint32_t a2)
{
    sub_140a0d870(a1, 0x49dc73b3, sub_1402a23d0(a2, 0x6f0783f5)); return;
}

void sub_143c7fb10(struct s_143c7fb10_0 *a1, struct s_143c7f510_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2;
    float v3;
    uint128_t v4;
    struct s_143c7f510_2 *v5;

    v1 = a7;
    v2 = a8;
    v3 = as_f32(a6);
    v4 = a5;
    v5 = (struct s_143c7f510_2 *)sub_140385050(a3, (uint32_t)a4, __noarg, a4);
    if (v5 == NULL) {
        sub_143c7f120(a1, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 == 0.0f), u128(0xc47a0000c47a0000, 0xc47a0000c47a0000), (uint128_t)as_u32(v3))); return;
    }
    if ((uint8_t)sub_143c7f510(a1, a2, v5, v4, v3, v1, v2, 1) != 0) {
        a1->f0x94_32 = (a1->f0x94_32 & 0xfffffffc) + 1;
        a1->f0x84_32 = a3;
        a1->f0x88_32 = a4;
    }
    return;
}

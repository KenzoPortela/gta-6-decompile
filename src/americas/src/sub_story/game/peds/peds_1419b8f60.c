#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1419b8f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdef0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_140ac44d0.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bec0.h"
#include "americas/src/sub_story/game/peds/peds_140e77600.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410eaa40.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eabc0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/frontend/frontend_141293d70.h"
#include "americas/src/sub_story/game/scene/scene_141556c10.h"
#include "americas/src/sub_story/game/audio/audio_14157c310.h"
#include "americas/src/sub_story/game/frontend/frontend_1419b9d50.h"
#include "americas/src/sub_story/game/frontend/frontend_1419b9e60.h"
#include "americas/src/sub_story/game/network/network_1419ba3d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419ba840.h"
#include "americas/src/sub_story/game/peds/peds_141ab3130.h"
#include "americas/src/sub_story/game/frontend/frontend_14210dd90.h"
#include "americas/src/sub_story/game/task/ai_1433b8f40.h"
#include "americas/src/sub_story/game/peds/peds_143479b40.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/physics/physics_14383a540.h"
#include "americas/src/sub_story/game/camera/camera_14383f8d0.h"
#include "americas/src/sub_story/game/peds/peds_1446d2be0.h"
#include "americas/src/sub_story/game/peds/peds_1446e7680.h"
#include "americas/src/sub_story/game/peds/peds_1446e7700.h"
#include "americas/src/sub_story/game/peds/peds_1446e78a0.h"
#include "americas/src/sub_story/game/peds/peds_1446e7980.h"
#include "americas/src/sub_story/game/task/ai_144dc05e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/script/script_14573bc80.h"

void sub_1419b8f60(struct class_146663950 *a1)
{
    uint32_t v1, v5, v6, v13, v14, v22, v27, v32, v33;
    uint64_t v2, v7, v10, v12, v15, v29, v31;
    struct s_1419b8f60_33 *v3;
    struct s_1419b8f60_32 *v4;
    struct s_1419b8f60_34 *v8;
    struct s_1419b8f60_38 *v9;
    struct s_1419b8f60_37 *v11;
    void *v16;
    uint128_t v17, v18, v21, v23, v24, v25, v26;
    float v19, v20, v30;
    struct s_1419b8f60_35 *v28;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[12];
    uint128_t local_b8;
    uint8_t local_a8[12];
    uint8_t local_98[64];

    v1 = a1->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_1419b8f60_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = a1->f0x4c0_64;
    v8 = (struct s_1419b8f60_34 *)a1->f0x10_64;
    if (__builtin_expect(!!(!((v7 >> 8) & 1)), 1)) {
        if (__builtin_expect(!!(a1->f0xd0_32 >= 0x2000000), 0)) {
            if ((uint8_t)sub_1419b97f0(a1) != 0) {
                v9 = (struct s_1419b8f60_38 *)sub_144dd7540(v8->f0x9c_32);
                sub_1403c4850((void *)v9 + 1232, v9->f0x4e4_32);
                v9->f0x3c_8 = v9->f0x3c_8 | 0x80;
                return;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_1419b9760(a1) != 0), 0)) {
            v10 = 57;
        } else if ((a1->f0x1c1_8 & 2) != 0) {
            sub_14210dd90(a1, a1->f0x188_32);
            v10 = 44;
        } else if ((uint8_t)sub_1419b9a40(a1) != 0) {
            if ((uint8_t)sub_1446e7680(a1) == 0) {
                v10 = 57;
            } else {
                v11 = (struct s_1419b8f60_37 *)sub_1411d14d0(a1->f0x140_32);
                if (__builtin_expect(!!(v11 == NULL), 1)) {
                    v10 = 29;
                } else if (v11->f0xfa_8 != 13) {
                    v10 = 29;
                } else {
                    v10 = 15;
                }
            }
        } else if ((uint8_t)sub_1411d20e0(a1) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_1446e7700(a1) != 0), 0)) {
                if ((uint8_t)sub_1446de9f0(a1, 0, 1) == 0) {
                    v12 = 57;
                    sub_140ecd880(a1, v12); return;
                }
                v12 = 50;
                sub_140ecd880(a1, v12); return;
            }
            if (__builtin_expect(!!(sub_1410eabc0(v3->f0x9c_32, a1->f0x318_32, v8, 0) == 0 || a1->f0x318_32 == a1->f0x320_32 || a1->f0x170_32 == 6), 1)) {
                if ((uint8_t)sub_1446e78a0(a1) != 0) {
                    a1->f0x339_8 = 0;
                    return;
                }
                sub_1446e7980(a1->f0x140_32, a1->f0x318_32);
                v10 = 14;
            } else {
                sub_141ab3970(a1, 0xffffffff);
                sub_141ab3840(a1, 0xffffffff);
                v10 = 5;
            }
        } else if ((uint8_t)sub_1419b99a0(a1) != 0) {
            v10 = 2;
        } else if ((uint8_t)sub_14157c310(a1) != 0) {
            v10 = 9;
        } else if ((uint8_t)sub_1419b96f0(a1->f0x1b8_32) != 0) {
            v10 = 4;
        } else if ((uint8_t)sub_1419b9730(a1) != 0) {
            v10 = 3;
        } else if ((uint8_t)sub_1419b9710(a1->f0x1b8_32, a1->f0x339_8) != 0) {
            sub_141ab3970(a1, 0xffffffff);
            v10 = 5;
        } else if ((uint8_t)sub_141557dc0(a1) != 0) {
            v10 = 5;
        } else if (a1->f0x7c0_32 != 57) {
            sub_14383a540(v8, v3, 1);
            v13 = a1->f0x7c0_32;
            if (v13 != 43) {
                v10 = v13;
            } else {
                sub_1433bbc00((void *)a1 + 968, sub_1410eaa40(a1, 1));
                v10 = a1->f0x7c0_32;
            }
        } else if ((a1->f0x1c1_8 & 0x40) != 0) {
            v10 = 56;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_1411d2090(a1) != 0), 0)) {
                if (__builtin_expect(!!((uint8_t)sub_1446da380(a1) == 0), 1)) {
                    v10 = 14;
                    goto L_b31;
                }
            }
            v14 = a1->f0x1c8_32;
            v15 = a1->f0x4c0_64;
            if (__builtin_expect(!!((uint8_t)sub_1419b9700(v14, v15) != 0), 0)) {
                if (__builtin_expect(!!((v15 >> 14) & 1), 0)) {
                    v16 = (void *)a1->f0x780_64;
                    if (v16 != NULL) {
                        v17 = *(uint128_t *)(v16 + 112);
                        v18 = *(uint128_t *)(v16 + 144);
                        local_f8 = *(uint128_t *)(v16 + 128);
                        local_e8 = v17;
                        sub_1437b10a0(&local_e8, &local_f8, local_98);
                        v19 = *(float_u *)&local_98[8];
                        v20 = v19 + 3.1415927f;
                        v21 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v20 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v19 + 6.2831855f), (uint128_t)as_u32(v20), (uint128_t)as_u32(v19 + 9.424778f)), (uint128_t)as_u32(v19 + -3.1415927f));
                        local_108 = *(uint128_t *)((void *)v8 + 112);
                        sub_144dc3790(&local_108, local_a8);
                        v22 = *(uint32_u *)&local_a8[8];
                        v23 = *(uint128_t *)(v16 + 80);
                        local_128 = v18;
                        local_118 = v23;
                        sub_140e78780(&local_118, &local_128, local_98, v22);
                        local_138 = v17;
                        sub_143479b40(&local_138, &local_b8);
                        v24 = v_shuffle32x4(v_fadd32x4(*(uint128_t *)local_98, local_b8), v21, 0, 1, 2, 4);
                        *(uint128_t *)((void *)a1 + 1904) = v24;
                        v10 = 8;
                        goto L_b31;
                    }
                }
                sub_14096c770(local_98, v3, a1->f0x310_32, 0, 0);
                v25 = *(uint128_t *)&local_98[16];
                local_158 = *(uint128_t *)&local_98[32];
                local_148 = v25;
                sub_1437b10a0(&local_148, &local_158, local_c8);
                v26 = v_shuffle32x4(*(uint128_t *)&local_98[48], (uint128_t)*(uint32_u *)&local_c8[8], 0, 1, 2, 4);
                *(uint128_t *)((void *)a1 + 1904) = v26;
                v10 = 8;
            } else if ((uint8_t)sub_1419b9c40(a1->f0x10_64, v14) != 0) {
                v10 = 13;
            } else {
                local_d8 = 0;
                if (__builtin_expect(!!((uint8_t)sub_1419b9e60(a1, &local_d8, 0) != 0), 0)) {
                    v27 = a1->f0x4f0_32;
                    if (__builtin_expect(!!(v27 == 2), 0)) {
                        sub_1446de7c0(a1);
                        a1->f0x339_8 = 0;
                        return;
                    }
                    if (__builtin_expect(!!(v27 != 6), 0)) {
                        a1->f0x339_8 = 0;
                        return;
                    }
                    v12 = 7;
                    sub_140ecd880(a1, v12); return;
                }
                v28 = (struct s_1419b8f60_35 *)sub_144dd7540(v8->f0x9c_32);
                if (__builtin_expect(!!((uint8_t)sub_1411d1230(*(uint32_u *)(a1->f0x10_64 + 156)) != 0), 0)) {
                    v29 = sub_1411d19f0(v28->f0x4e4_32);
                    sub_14573bc80(a1);
                    v12 = (uint32_t)v29;
                    sub_140ecd880(a1, v12); return;
                }
                v30 = a1->f0xd4_f32;
                if (__builtin_expect(!!(v30 == 0.0f), 0)) {
                    sub_1419ba3d0(a1); return;
                }
                v31 = sub_1411d2930(a1);
                if (__builtin_expect(!!(*(uint8_t *)(g_14666d4d0 + (uint32_t)v31) == 1), 0)) {
                    v32 = v28->f0x4e0_32;
                    sub_1419ba840(a1);
                    v33 = v28->f0x4e0_32;
                    if (v33 != 0x8451f94f) {
                        if (v33 != v32) {
                            return;
                        }
                    }
                } else {
                    sub_1419b9d50(a1);
                    if ((uint8_t)sub_1411d2660(a1, (uint32_t)v31, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1) == 0) {
                        return;
                    }
                }
                if (__builtin_expect(!!((uint8_t)sub_1415579f0(a1) == 0), 0)) {
                    if ((uint8_t)sub_144e72530(v8->f0x9c_32) != 0) {
                        if (sub_1411d14d0(a1->f0x140_32) != 0) {
                            v12 = 54;
                            sub_140ecd880(a1, v12); return;
                        }
                    }
                }
                if ((uint8_t)sub_1419b9cd0(a1) != 0) {
                    v12 = 6;
                    sub_140ecd880(a1, v12); return;
                }
                v10 = 7;
            }
        }
    L_b31:
        sub_140ecd880(a1, v10);
        a1->f0x339_8 = 0;
        return;
    }
    a1->f0x4c0_64 = v7 & 0xfffffffffffffeff;
    *(uint8_t *)(sub_144e371c0(v8->f0x9c_32) + 98) = 1;
    return;
}

int32_t sub_1419b96f0(uint32_t a1)
{
    return (a1 >> 28) & 1;
}

uint64_t sub_1419b9700(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = (a2 >> 14) | a1;
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_1419b9710(uint32_t a1, uint8_t a2)
{
    if (__builtin_expect(!!((a2 & 1) != 0), 0)) {
        return (a1 & 0x600) == 0;
    }
    return 0;
}

int8_t sub_1419b9730(struct class_146663950 *a1)
{
    uint64_t v1;

    v1 = sub_1419b9850(a1);
    return (uint8_t)v1 | (uint8_t)((a1->f0x1bc_32 & 8) >> 3);
}

int8_t sub_1419b9760(struct class_146663950 *a1)
{
    struct s_1419b9760_32 *v1;
    uint32_t v2, v3, v5;
    void *v4;
    uint64_t v6;
    uint8_t v7;

    v1 = (struct s_1419b9760_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1419b97c0(v2, a1->f0x140_32) != 0), 0)) {
        v3 = *(uint32_u *)(sub_144e58980(v2) + 156);
        v4 = (void *)sub_144eb3780(v3);
        v5 = a1->f0x188_32;
        v6 = sub_1450e1d70(v4, v1);
        v7 = v5 == (uint32_t)v6;
    } else {
        v7 = 0;
    }
    return v7;
}

int8_t sub_1419b97c0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = sub_144e58980(a1);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = sub_1450fb340(a2);
        v3 = v1 == v2;
    } else {
        v3 = 0;
    }
    return v3;
}

int32_t sub_1419b97f0(struct class_146663950 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3;
    uint64_t v2;

    if (a1->f0x340_8 != 0) {
        return 0;
    }
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = sub_140b2f3a0(v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    if ((uint8_t)sub_140b2f3d0(v1) != 0 && (a1->f0x1c1_8 & 2) == 0) {
        return v3;
    }
    if ((uint8_t)sub_141293d70(v1) != 0) {
        return v3;
    }
    a1->f0x340_8 = 1;
    return 0;
}

int8_t sub_1419b9850(struct class_146663950 *a1)
{
    uint32_t v1, v4, v5, v13;
    uint64_t v2, v14;
    struct s_1419b9850_32 *v3;
    void *v6, *v7;
    float v8;
    uint128_t v9, v10, v11, v12;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
    v8 = *(float_u *)(*(uint64_u *)(v7 + 32) + 44) + *(float_u *)&g_14a951794;
    local_68 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_68, &local_48);
    local_78 = *(uint128_t *)(v7 + 112);
    sub_144dc3790(&local_78, &local_58);
    v9 = v_fsub32x4(local_48, local_58);
    v10 = (uint128_t)as_u32(v8 * v8);
    v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v_shuffle32x4(v10, v10, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
        return 0;
    }
    v13 = a1->f0xd0_32 & 0x1fc0000;
    if (__builtin_expect(!!(v13 == 0x1c0000), 0)) {
        v14 = sub_1406e4300(v7);
        if ((uint8_t)v14 == 0) {
            return 0;
        }
    } else {
        v14 = v13;
    }
    return 1;
}

int32_t sub_1419b99a0(struct class_146663950 *a1)
{
    uint64_t rdi;
    struct s_1419b99a0_32 *v1;
    struct s_1419b99a0_33 *v2;
    uint64_t v3;
    uint32_t v4, v5;

    v1 = (struct s_1419b99a0_32 *)a1->f0x10_64;
    v2 = (struct s_1419b99a0_33 *)sub_144e58980(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return sub_1419b9b40(v1, a1->f0x140_32);
    }
    if ((a1->f0x1c1_8 & 2) != 0) {
        return 0;
    }
    v3 = sub_1450fb340(a1->f0x140_32);
    v4 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint64_t)v2 != v3) {
        return v4;
    }
    v5 = a1->f0x188_32;
    if (v5 != -1) {
        if (v5 != (uint32_t)sub_1450e1d70(sub_144eb3780(v2->f0x9c_32), v1) && (a1->f0x1b8_8 & 8) == 0) {
            return v4;
        }
    }
    return 0;
}

int8_t sub_1419b9a40(struct class_146663950 *a1)
{
    uint32_t v1, v5, v6, v9;
    uint64_t v2;
    struct s_1419b9a40_33 *v3;
    struct s_1419b9a40_32 *v4;
    struct s_1419b9a40_35 *v7;
    struct s_1419b9a40_36 *v8;
    struct s_1419b9a40_37 *v10;
    uint8_t v11;

    v1 = a1->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_1419b9a40_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = (struct s_1419b9a40_35 *)sub_144e63d10(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!((v7->f0xb79_8 & 8) != 0), 0)) {
        v8 = (struct s_1419b9a40_36 *)sub_1450021b0(v7->f0x688_64);
    } else {
        v8 = NULL;
    }
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0;
    }
    if (v3->f0x30_8 != 2 || (v8 != NULL && v8->f0x30_8 == 2) || (v3->f0xfa_8 & 0xfe) != 12) {
        return 0;
    }
    v9 = a1->f0x310_32;
    if (v9 != -1) {
        v10 = (struct s_1419b9a40_37 *)sub_144ed5ad0(v3, v9);
        if (v10 != NULL) {
            v11 = 1;
            if (v10->f0x34_32 == 8) {
                return v11;
            }
        }
    }
    return 0;
}

int32_t sub_1419b9b40(struct s_1419b9b40_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v6;
    struct s_1419b9b40_33 *v3;
    struct s_1419b9b40_32 *v4;
    struct s_1419b9b40_34 *v7;
    uint8_t v8;

    v1 = a1->f0x9c_32;
    if (sub_144e58980(v1) != 0) {
        return 0;
    }
    v2 = a2 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v2 << 2));
            v3 = (struct s_1419b9b40_33 *)((((a2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v2 * v4->f0x8_32 + v4->f0x0_64 : 0);
        }
    }
    v7 = (struct s_1419b9b40_34 *)sub_144dc05e0(v1, 0, 0);
    if (__builtin_expect(!!(v7 == NULL || (void *)v7 == v3), 1)) {
        return 0;
    }
    if (v7->f0x30_8 != 2) {
        return 0;
    }
    v8 = v7->f0xfa_8;
    if ((uint8_t)(((__clobbered_rdx & 0xffffffffffffff00) | v8) - 9) > 2) {
        return 0;
    }
    if ((uint8_t)sub_144e24560(v7->f0x20_64, v8) != 0) {
        return 0;
    }
    if (sub_144ecd470(v3->f0x38_64) != (uint64_t)v7) {
        if (v3->f0x30_8 == 2) {
            if ((uint8_t)sub_1438483a0(v3, a1) != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int32_t sub_1419b9c40(struct s_1419b9c40_0 *a1, int32_t a2)
{
    struct s_1419b9c40_32 *v1;
    uint32_t v2, v4, v5;
    struct s_1419b9c40_33 *v3;
    void *v6;

    if (__builtin_expect(!!(a2 >= 0), 1)) {
        return 0;
    }
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1419b9c40_32 *)sub_145226dc0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x660_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) == 0) {
        if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                return sub_145430e70(*(uint32_u *)(v6 + v4 * v3->f0x8_32 + 156), 158);
            }
        }
    }
    return 0;
}

int32_t sub_1419b9cd0(struct class_146663950 *a1)
{
    uint32_t v1, v4;
    struct s_1419b9cd0_33 *v2;
    struct s_1419b9cd0_34 *v3;

    if ((a1->f0x1b8_8 & 8) != 0 || (int32_t)a1->f0x1c4_32 >= 0) {
        return 0;
    }
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_1419b9cd0_33 *)sub_144e63d10(v1);
    if (v2 != NULL && (v2->f0x224_8 & 0x40) != 0) {
        v3 = (struct s_1419b9cd0_34 *)sub_1411d14d0(a1->f0x140_32);
        if ((uint8_t)(v3->f0xfa_8 - 9) <= 2) {
            v4 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_14062d540(v1, v3, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0) == 0) {
                return v4;
            }
        }
    }
    return 0;
}

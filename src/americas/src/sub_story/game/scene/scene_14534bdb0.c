#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/audio/audio_140080ae0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/renderer/renderer_140113950.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/task/ai_1403ac810.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bb10.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f4210.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/control/control_140bbe0c0.h"
#include "americas/src/sub_story/game/physics/physics_140c09eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/peds/peds_140dc0a20.h"
#include "americas/src/sub_story/game/network/network_140dcac40.h"
#include "americas/src/sub_story/game/renderer/renderer_14142ca90.h"
#include "americas/src/sub_story/game/renderer/renderer_14208c3a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/stats/stats_144fb3d10.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb70a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/task/ai_144ff68e0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"
#include "americas/src/sub_story/game/camera/camera_145158630.h"
#include "americas/src/sub_story/game/camera/camera_1451586a0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"

int32_t sub_14534bdb0(struct s_14534be60_0 *a1, struct s_14534bdb0_1 *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_14534ca70_1 *v2;
    struct s_14534ca70_2 *v3;
    uint64_t v4;

    if (a2->f0x30_8 == 2) {
        if (__builtin_expect(!!((uint8_t)sub_144ec4150(a2->f0x9c_32) != 0), 0)) {
            v1 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            return (uint64_t)v1;
        }
    }
    v2 = (struct s_14534ca70_1 *)sub_14534be60(a1);
    v3 = (struct s_14534ca70_2 *)sub_14534c1f0(a1);
    if (__builtin_expect(!!(v2 == NULL || v3 == NULL), 0)) {
        v1 = 0;
        return (uint64_t)v1;
    }
    v4 = sub_14534be30(a1, v2, v3, a2, 0, a3);
    return v4;
}

int8_t sub_14534be30(struct s_14534ca70_0 *a1, struct s_14534ca70_1 *a2, struct s_14534ca70_2 *a3, struct s_14534ca70_3 *a4, uint32_t a5, uint32_t a6)
{
    bool v1;

    v1 = (uint32_t)sub_14534ca70(a1, a2, a3, a4, a5, a6) == 0;
    return v1;
}

void *sub_14534be60(struct s_14534be60_0 *a1)
{
    struct s_14534be60_32 *v1;
    struct s_140c0a300_0 *v2;
    void *v3;

    v1 = (struct s_14534be60_32 *)sub_144f99170(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct s_140c0a300_0 *)sub_14062d490(a1);
        if (v2 != NULL) {
            return sub_14062d360(a1->f0x9c_32, v2);
        }
        v3 = NULL;
    } else {
        v3 = (void *)v1->f0x1878_64;
    }
    return v3;
}

void *sub_14534beb0(struct s_14534beb0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v9;
    struct s_14534beb0_32 *v2;
    uint64_t v6;
    struct s_14534beb0_33 *v7;

    if ((a1->f0x18_8 & 1) == 0) {
        v1 = a1->f0xc_32;
        if (v1 == 0x1ffff) {
            return NULL;
        }
        v2 = *(ptr_u *)&g_149e407e0;
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v1 ^ v3) > 0x1ffff || (v4 = v2->f0x30_32, (v3 & v4) != v4)) {
            return NULL;
        }
        if (v2->f0x0_64 == 0) {
            return NULL;
        }
    }
    v5 = a1->f0x14_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        return NULL;
    }
    v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
    if (v7 == NULL) {
        return NULL;
    }
    v8 = v7->f0x30_32;
    v9 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
    return (void *)((((v5 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64 : 0);
}

int8_t sub_14534bf70(void *a1, struct s_14534bf70_1 *a2, struct s_14534bf70_2 *a3, void *a4)
{
    uint64_t rbp;
    struct s_14534bf70_32 *v1, *v20, *v21, *v23;
    float v2, v13, v14;
    uint128_t v3, v4, v5, v6, v11, v12;
    uint8_t v7, v8;
    struct s_14534bf70_33 *v9;
    struct s_14534bf70_34 *v10;
    uint32_t v15, v22;
    struct s_14534bf70_35 *v16;
    struct s_14534bf70_36 *v17;
    struct s_14534bf70_37 *v18;
    uint64_t v19;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_14534bf70_32 *)sub_14534c1f0(a2);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        local_58 = *(uint128_t *)((void *)a3 + 112);
        sub_144dc3790(&local_58, &local_78);
        local_68 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_68, &local_88);
        v2 = v1->f0xd0_f32;
        if (v2 > 0.0f) {
            v3 = v_fsub32x4(local_88, local_78);
            v4 = (uint128_t)as_u32(v2 * v2);
            v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_uge32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                *(uint8_t *)a4 = 1;
                rbp = 0;
                return (v1 != NULL) & (uint8_t)rbp;
            }
        }
        v7 = a3->f0x30_8;
        if (__builtin_expect(!!(v7 != 3), 0)) {
            v8 = v7;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_14534c2f0(a1 + 496, a3) != 0), 0)) {
                rbp = 0;
                return (v1 != NULL) & (uint8_t)rbp;
            }
            v9 = (struct s_14534bf70_33 *)sub_144e63d10(a2->f0x9c_32);
            if (v9 != NULL) {
                v10 = (struct s_14534bf70_34 *)sub_144e63d10(a3->f0x9c_32);
                if (v10 != NULL) {
                    v11 = sub_14534c240(v9->f0x8_64, v9->f0x9b0_32, 0);
                    v12 = sub_14534c240(v10->f0x8_64, v10->f0x9b0_32, 0);
                    v13 = as_f32((uint32_t)v12) - as_f32((uint32_t)v11);
                    v14 = f32_max_x86(as_f32((uint32_t)(insert128(v12, as_u32(v13), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v13);
                    if (__builtin_expect(!!((uint8_t)sub_144ead8e0(a2, 0) != 0), 0)) {
                        if (v14 > 5.0f) {
                            rbp = 0;
                            return (v1 != NULL) & (uint8_t)rbp;
                        }
                    } else if (v14 > 1.0f) {
                        rbp = 0;
                        return (v1 != NULL) & (uint8_t)rbp;
                    }
                }
            }
            v15 = a3->f0x9c_32;
            v16 = (struct s_14534bf70_35 *)sub_144dd7540(v15);
            if (__builtin_expect(!!(v16 != NULL), 0)) {
                v17 = (struct s_14534bf70_36 *)v16->f0x898_64;
                if (((v17 == NULL) | ((v16->f0x10_8 & 0x20) == 0)) == 0) {
                    v18 = (struct s_14534bf70_37 *)sub_144eb3780(v17->f0x9c_32);
                    v19 = sub_1450e1d70(v18, a3);
                    v20 = (struct s_14534bf70_32 *)sub_145305110(v18->f0x8_64, (uint32_t)v19);
                    if (v20 != NULL && (v20->f0x30_8 & 0x20) == 0) {
                        rbp = 0;
                        return (v1 != NULL) & (uint8_t)rbp;
                    }
                }
            }
            v21 = (struct s_14534bf70_32 *)sub_144e58940(v15);
            if (v21 != NULL) {
                rbp = 0;
                return (v1 != NULL) & (uint8_t)rbp;
            }
            v8 = a3->f0x30_8;
            rbp = v15;
        }
        if (v8 != 2) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            return (v1 != NULL) & (uint8_t)rbp;
        }
        if ((uint8_t)sub_14534c2f0(a1 + 540, a3) != 0) {
            rbp = 0;
            return (v1 != NULL) & (uint8_t)rbp;
        }
        v22 = a2->f0x9c_32;
        v23 = (struct s_14534bf70_32 *)sub_144dd7540(v22);
        if (v23 != NULL && (v23->f0x10_8 & 0x20) != 0 && v23->f0x898_64 == (uint64_t)a3) {
            rbp = 0;
            return (v1 != NULL) & (uint8_t)rbp;
        }
        if ((uint8_t)sub_14062d540(v22, a3, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0) != 0) {
            rbp = 0;
            return (v1 != NULL) & (uint8_t)rbp;
        }
        rbp = 0;
        rbp = (rbp & 0xffffffffffffff00) | 1;
    }
    return (v1 != NULL) & (uint8_t)rbp;
}

void *sub_14534c1f0(struct s_14534c1f0_0 *a1)
{
    struct s_14534c1f0_32 *v1;
    struct s_140c0a340_0 *v2;
    void *v3;

    v1 = (struct s_14534c1f0_32 *)sub_144f99170(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct s_140c0a340_0 *)sub_14062d5e0(a1);
        if (v2 != NULL) {
            return sub_14062d520(a1->f0x9c_32, v2);
        }
        v3 = NULL;
    } else {
        v3 = (void *)v1->f0x1880_64;
    }
    return v3;
}

float sub_14534c240(uint64_t a1, uint128_t a2, uint8_t a3)
{
    uint64_t v1;
    struct s_14534c240_32 *v2;
    uint128_t v3;
    float v4, v5;
    uint128_t local_48;
    uint8_t local_38[12];

    v1 = a1 & 0xfffffffffffffff0;
    v2 = (struct s_14534c240_32 *)sub_144dd1230(*(uint32_u *)(v1 + 156));
    if (__builtin_expect(!!(v2 == NULL || (v2->f0x10_8 & 1) == 0), 1)) {
        return 0.0f;
    }
    local_48 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_48, local_38);
    v3 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) == -1000000.0f), 0, 32), u128(0x8000000080000000, 0x8000000080000000), a2 ^ u128(0x8000000080000000, 0x8000000080000000));
    v4 = as_f32((uint32_t)v3) - *(float_u *)&local_38[8];
    if (v2->f0x14_32 == 0) {
        v5 = -100000000.0f;
    } else {
        v5 = *(float_u *)((void *)v2 + ((uint64_t)a3 << 2) + 24);
    }
    return v4 + v5;
}

int8_t sub_14534c2f0(struct s_14534c2f0_0 *a1, void *a2)
{
    int32_t v1, v6;
    uint32_t v2, v7, v10, v11;
    uint64_t v3, v4, v8, v12;
    uint8_t v5;
    struct s_14534c2f0_32 *v9;

    v1 = a1->f0x28_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = a1->f0x24_32;
        v3 = (uint32_t)-v1;
        v4 = 1;
        v5 = 1;
        for (;;) {
            v6 = v2 + (uint32_t)v4;
            v7 = *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)(v6 - ((v6 > -1 ? (uint32_t)v6 : (uint32_t)(v2 + v4 + 3)) & 0xfffffffc)) << 3));
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 != 0x1ffff) {
                v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
                if (v9 != NULL) {
                    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                    if (((v10 >> 17) & 0x3ff) == v7 >> 22 && (v11 = v9->f0x30_32, (v10 & v11) == v11) && (uint32_t)v8 * v9->f0x8_32 + v9->f0x0_64 == (uint64_t)a2) {
                        return v5 & 1;
                    }
                }
            }
            v5 = (int32_t)v4 < v1;
            v12 = (uint32_t)v4 + 1;
            if ((uint32_t)(v3 + v4 + 1) == 1) {
                return v5 & 1;
            }
            v4 = v12;
        }
    }
    return 0 & 1;
}

int32_t sub_14534c3d0(struct s_14534c3d0_0 *a1, struct s_14534c3d0_1 *a2)
{
    uint8_t v1, v5, v15;
    uint32_t v2, v4, v8, v10, v12, v18, v19, v20, v26, v30, v32, v34;
    struct s_14534c3d0_35 *v3, *v33;
    struct s_14534c3d0_36 *v6;
    uint128_t v7, v28;
    struct s_14534c3d0_32 *v9;
    uint64_t v11, v13, v16, v31;
    struct s_14142cd10_0 *v14;
    bool v17, v21;
    struct s_14534c3d0_37 *v22;
    struct s_14534c3d0_38 *v23;
    struct s_14534c3d0_33 *v24;
    struct s_14534c3d0_34 *v25;
    void *v27, *v29;
    uint32_t local_4c;

    v1 = a2->f0x30_8;
    if (__builtin_expect(!!(v1 != 3), 0)) {
        if (__builtin_expect(!!(v1 != 2), 0)) {
            if (v1 != 4) {
                v2 = 0;
            } else {
                v2 = (uint32_t)(uint8_t)sub_144ff68e0(a2->f0x9c_32) + 1;
            }
        } else {
            v3 = (struct s_14534c3d0_35 *)a2->f0x20_64;
            v4 = a2->f0x9c_32;
            v5 = (uint8_t)sub_14506c670(v3, v4);
            if (__builtin_expect(!!(v5 != 0), 0)) {
                v6 = (struct s_14534c3d0_36 *)sub_144e9dbe0(v4);
                if (v6 != NULL) {
                    if ((uint8_t)sub_1451ba590(v6->f0x60_8) != 0) {
                        return 6;
                    }
                }
            }
            if ((int32_t)v3->f0x1e0_32 > 4) {
                ((void (*)(FD_ANYARGS))sub_144fb3e40)(v4,   &v7);
                if (__builtin_expect(!!(*(float_u *)&g_147c32c48 >= as_f32((uint32_t)v7)), 0)) {
                    return 7;
                }
            }
            v2 = (uint32_t)v5 | 4;
        }
    } else {
        v8 = a2->f0x9c_32;
        v9 = (struct s_14534c3d0_32 *)sub_144fab120(v8);
        if ((uint8_t)sub_144e3fa30(v8) != 0) {
            if (v9 == NULL) {
                v2 = 160;
            } else {
                v2 = (uint32_t)(uint8_t)sub_144fb8930(v9) + 161;
            }
        } else if ((uint8_t)sub_14534c8f0(a2) != 0) {
            v2 = 165;
        } else if ((uint8_t)sub_144f47340(a2) != 0) {
            v2 = 166;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_14534c870(a2) != 0), 0)) {
                v10 = a2->f0x9c_32;
                if ((uint8_t)sub_14041bb10(v10) == 0) {
                    return 156;
                }
                v11 = sub_144e6ea40(v10);
                if (v11 == 0) {
                    return 156;
                }
                if ((uint8_t)sub_140066b50(sub_144e6e9f0(v11), 0xcbe2a5b4) == 0) {
                    return 156;
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_14062d8c0(a2, 0.0f) != 0), 0)) {
                v2 = 174;
            } else {
                v12 = a2->f0x9c_32;
                v13 = sub_144e238f0(v12);
                v14 = (struct s_14142cd10_0 *)sub_144d9f7c0(v12);
                if (__builtin_expect(!!(v14 == NULL), 0)) {
                    v15 = 0;
                } else {
                    v16 = sub_144e63790(v14, 1);
                    if (((uint8_t)v13 & (uint8_t)v16) != 0) {
                        return 180;
                    }
                    v15 = v16;
                }
                if (__builtin_expect(!!((uint8_t)sub_140113950(a2) != 0), 0)) {
                    v17 = (uint8_t)v13 == 0;
                    v18 = 168;
                    v19 = 179;
                } else {
                    if (__builtin_expect(!!((uint8_t)sub_1400825f0(a2) != 0), 0)) {
                        return 131;
                    }
                    v20 = a2->f0x9c_32;
                    v21 = (uint8_t)v13 != 0;
                    if (v21) {
                        v22 = (struct s_14534c3d0_37 *)sub_144fc04a0(v20);
                        if (v22 != NULL) {
                            sub_140019da0(v22->f0x14_32, &local_4c);
                            v23 = (struct s_14534c3d0_38 *)sub_140c5f790(local_4c);
                            if (v23 != NULL) {
                                if ((v23->f0x64_8 & 0x10) != 0) {
                                    return 172;
                                }
                            }
                        }
                    }
                    v24 = (struct s_14534c3d0_33 *)sub_144d9f7c0(v20);
                    if (v24 != NULL) {
                        if ((v24->f0xf44_8 & 4) != 0) {
                            return v21 ? (uint32_t)177 : 159;
                        }
                    }
                    v25 = (struct s_14534c3d0_34 *)sub_1450bd950(v20);
                    if (v25 != NULL && (int8_t)v25->f0x10_8 <= -1) {
                        if ((uint8_t)sub_1450a0e20(a2, 0) != 0) {
                            return 164;
                        }
                        v26 = a2->f0x9c_32;
                    } else {
                        v26 = v20;
                    }
                    v27 = (void *)sub_1451585e0(v26);
                    if (v27 != NULL) {
                        v28 = sub_145158630(v27, 10, 0);
                        if (as_f32((uint32_t)v28) >= as_f32((uint32_t)sub_1451586a0(3))) {
                            return 163;
                        }
                    }
                    if ((uint8_t)sub_14062d8e0(a2, 0.0f) != 0) {
                        return 175;
                    }
                    if (((v9 == NULL) & v15) != 0) {
                        return 171;
                    }
                    v29 = (void *)sub_144eb3780(a1->f0x9c_32);
                    if (__builtin_expect(!!(v29 != NULL), 0)) {
                        if ((uint8_t)sub_140bbe0c0(v29, a2) != 0) {
                            return 170;
                        }
                    }
                    v30 = a2->f0x9c_32;
                    if (__builtin_expect(!!(v9 == NULL), 1)) {
                        v31 = sub_144ef6280(v30);
                        if (v31 != 0) {
                            if ((*(uint8_t *)(v31 + 112) & 0x20) != 0 || (*(uint8_t *)(v31 + 252) & 0x20) != 0) {
                                return 169;
                            }
                        }
                        return sub_14062dbc0(a1, a2, 0);
                    }
                    if (sub_144e59150(v30) != 0) {
                        if (__builtin_expect(!!((uint8_t)sub_14062de20(*(uint32_u *)v9->f0x1a0_64) != 0), 0)) {
                            v32 = (uint32_t)sub_14062dd50(a2);
                            v17 = v32 == 0;
                            v18 = 63;
                            v19 = v32;
                            return v17 ? v18 : v19;
                        }
                    }
                    v33 = (struct s_14534c3d0_35 *)a2->f0x20_64;
                    if (v33 != NULL) {
                        v34 = v33->f0x16c_32;
                        if (v34 != 0) {
                            return v34;
                        }
                    }
                    if ((uint8_t)sub_144fb8930(v9) != 0) {
                        return 55;
                    }
                    v17 = (uint8_t)sub_144eadaa0(v9) == 0;
                    v18 = 47;
                    v19 = 71;
                }
                v2 = v17 ? v18 : v19;
            }
        }
    }
    return v2;
}

int8_t sub_14534c870(struct s_140074070_0 *a1)
{
    struct s_14534c870_32 *v1;
    uint8_t v2;
    struct s_14534c870_33 *v3;
    int16_t v4;
    uint32_t v5, v6;

    v1 = (struct s_14534c870_32 *)sub_144edcc30(a1, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14534c870_33 *)v1->f0x10_64;
        v4 = v3->f0x350_32;
        if (__builtin_expect(!!(v4 > -1), 0)) {
            v5 = v3->f0x34c_32;
            if (!((v5 >> 29) & 1)) {
                if (v1->f0x118_16 == 0) {
                    if ((v5 >> 12) & 1) {
                        v2 = 0;
                    } else {
                        v2 = 1;
                    }
                    return v2;
                }
                v1 = *(ptr_u *)v1->f0x110_64;
                if (v1 == NULL) {
                    if ((v5 >> 12) & 1) {
                        v2 = 0;
                    } else {
                        v2 = 1;
                    }
                    return v2;
                }
                v6 = *(uint32_u *)(v1->f0x10_64 + 28) & 0xfffffffe;
                if (__builtin_expect(!!(v6 != 2), 1)) {
                    v1 = (struct s_14534c870_32 *)(uint64_t)v6;
                    if ((v5 >> 12) & 1) {
                        v2 = 0;
                    } else {
                        v2 = 1;
                    }
                    return v2;
                }
                if (((uint8_t)v4 & 0x20) == 0) {
                    return 0;
                }
                if ((v5 & 0x1000) == 0) {
                    return 1;
                }
                return 0;
            }
            v2 = 0;
        } else {
            v2 = 0;
        }
    }
    return v2;
}

int8_t sub_14534c8f0(struct s_14534c8f0_0 *a1)
{
    uint128_t v1, v2;
    uint8_t v3;

    if (__builtin_expect(!!((uint8_t)sub_1451e64e0(a1->f0x9c_32) != 0), 0)) {
        ((void * (*)(FD_ANYARGS))sub_14062de50)(a1,   &v1);
        v2 = sub_14062dac0(a1);
        v3 = as_f32((uint32_t)v2) >= as_f32((uint32_t)v1);
    } else {
        v3 = 0;
    }
    return v3;
}

void *sub_14534c940(uint32_t a1)
{
    uint16_t v1;
    struct s_14534c940_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 54) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return (void *)(v1 * v2->f0x368_64 + v2->f0x360_64);
        }
    }
    return NULL;
}

float sub_14534c990(uint32_t a1, void *a2, int32_t a3)
{
    uint32_t v1, v7, v8, v11;
    uint64_t v2, v3, v4;
    void *v5;
    uint8_t v6;
    float v9, v10;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = a1;
        v3 = (v2 << 6) + (v2 << 2);
        v4 = 0;
        v1 = 0;
        do {
            v5 = a2 + v4;
            if (*(int32_u *)v5 <= a3) goto continue_b3;
            v6 = rol8(*(uint8_t *)(v5 + 63), 1);
            v7 = ror32(*(uint32_u *)(v5 + 16), 18);
            v8 = ror32(*(uint32_u *)(v5 + 32), 17);
            v9 = as_f32(~ror32(rol32(*(uint32_u *)(v5 + 28) ^ v8, (uint8_t)(((uint8_t)v8 & 0xf) + 5)), 16)) * as_f32(~ror32(rol32(*(uint32_u *)(v5 + 12) ^ v7, (uint8_t)(((uint8_t)v7 & 0xf) + 3)), 16));
            if ((rol8(*(uint8_t *)(v5 + 62) ^ v6, (uint8_t)((v6 & 3) + 1)) & 0x10) != 0) {
                v10 = v9;
            } else {
                v11 = ror32(*(uint32_u *)(v5 + 24), 17);
                v10 = f32_min_x86(v9, as_f32(~rol32(ror32(*(uint32_u *)(v5 + 20) ^ v11, 16), (uint8_t)(((uint8_t)v11 & 0xf) + 4))));
            }
            v1 = as_u32(v10 + as_f32(v1));
        continue_b3:
            v4 = v4 + 68;
        } while (v3 != v4);
    }
    return as_f32(v1);
}

int32_t sub_14534ca70(struct s_14534ca70_0 *a1, struct s_14534ca70_1 *a2, struct s_14534ca70_2 *a3, struct s_14534ca70_3 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9, v11, v12, v15, v17, v18, v19, v40, v42, v45, v69, v87, v89, v92;
    float v3, v28, v31, v32, v33, v34, v35, v36, v37, v38, v39, v46, v75, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v93;
    void *v5, *v13, *v16, *v20, *v23, *v24, *v43, *v49, *v70, *v72, *v90, *v96;
    uint128_t v10, v14, v21, v25, v26, v29, v30, v47, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v71, v73, v74, v76, v77, v94, v97, v98, v99, v100,
        v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115;
    uint64_t v22, v27, v48, v95;
    struct s_14534ca70_32 *v41;
    struct s_14062e4a0_0 *v44;
    struct s_14534ca70_33 *v88;
    struct s_14062e4a0_0 *v91;
    uint8_t local_2b8[32];
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    if (__builtin_expect(!!(a4 == NULL), 0)) {
        v1 = 1;
    } else {
        v2 = a6;
        if (__builtin_expect(!!((*(uint32_u *)((void *)a3 + ((uint64_t)(v2 >> 5) << 2)) >> (v2 & 0x1f)) & 1), 0)) {
            v1 = 12;
        } else {
            if ((uint8_t)sub_14534d520(a1->f0x9c_32, a4) == 0) {
                v3 = as_f32(a5);
                v4 = a3->f0x50_32;
                if (v4 != 0) {
                    v5 = (void *)a3->f0x58_64;
                    v6 = v4 - 1;
                    v7 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
                    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
                    v9 = (v8 >> 16) ^ v8;
                    v10 = (uint8_t)v9 & 0x7f;
                    v11 = v9 >> 7;
                    for (;;) {
                        v12 = v11 & v6;
                        v13 = v5 + (uint64_t)v12 * 1936;
                        v14 = *(uint128_t *)v13;
                        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v15 != 0) {
                            v16 = v13 + 16;
                            v17 = (uint16_t)v15;
                            do {
                                v18 = ctz32(v17);
                                if (*(uint32_u *)(v16 + (uint64_t)v18 * 120) != v2) goto continue_14534ce48;
                                v19 = (v12 << 4) | v18;
                                if (v19 == -1) goto break_b34;
                                v20 = (void *)a4 + 112;
                                v21 = *(uint128_t *)v20;
                                v22 = (uint64_t)(v18 & 0xf) * 120;
                                v23 = v5 + (uint64_t)(v19 >> 4) * 1936;
                                local_c8 = v21;
                                sub_144dc3790(&local_c8, &local_298);
                                v24 = (void *)a1 + 112;
                                local_d8 = *(uint128_t *)v24;
                                sub_144dc3790(&local_d8, &local_1a8);
                                v25 = v_fsub32x4(local_298, local_1a8);
                                v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                                v27 = v22 + (uint64_t)v23;
                                v28 = *(float_u *)(v27 + 104);
                                v29 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                                if (v28 > 0.0f) {
                                    if (as_f32((uint32_t)v30) >= v28 * v28) {
                                        return 4;
                                    }
                                }
                                v31 = *(float_u *)(v27 + 100);
                                if (v31 * v31 > as_f32((uint32_t)v30)) {
                                    return 3;
                                }
                                v32 = *(float_u *)(v27 + 72);
                                if (v32 > 0.0f && as_f32((uint32_t)v30) >= v32 * v32) {
                                    return 5;
                                }
                                v33 = *(float_u *)(v27 + 56) * 0.017453292f;
                                if (__builtin_expect(!!(!(0.0f >= v3) && !(v3 > v33)), 0)) {
                                    local_e8 = v21;
                                    sub_144dc3790(&local_e8, local_1c8);
                                    if ((uint8_t)sub_144fb7b80(a1, local_1c8, v3) == 0) {
                                        return 7;
                                    }
                                } else {
                                    local_f8 = v21;
                                    sub_144dc3790(&local_f8, local_1b8);
                                    if ((uint8_t)sub_144fb7b80(a1, local_1b8, v33) == 0) {
                                        return 6;
                                    }
                                }
                                v34 = *(float_u *)(v27 + 64);
                                if (90.0f > v34) {
                                    v35 = v34 * 0.017453292f;
                                    local_108 = *(uint128_t *)v20;
                                    sub_144dc3790(&local_108, local_1d8);
                                    if ((uint8_t)sub_144fb7b20(a1, local_1d8, v35) == 0) {
                                        return 8;
                                    }
                                }
                                v36 = *(float_u *)(v27 + 60);
                                if (v36 > 0.0f) {
                                    v37 = v36 * 0.017453292f;
                                    local_118 = *(uint128_t *)v20;
                                    sub_144dc3790(&local_118, local_1e8);
                                    if ((uint8_t)sub_144fb7b80(a1, local_1e8, v37) == 0) {
                                        return 9;
                                    }
                                }
                                v38 = *(float_u *)(v27 + 68);
                                if (__builtin_expect(!!(90.0f > v38), 0)) {
                                    v39 = v38 * 0.017453292f;
                                    local_128 = *(uint128_t *)v20;
                                    sub_144dc3790(&local_128, local_1f8);
                                    if ((uint8_t)sub_144fb7b20(a1, local_1f8, v39) == 0) {
                                        return 10;
                                    }
                                }
                                v40 = a1->f0x9c_32;
                                v41 = (struct s_14534ca70_32 *)sub_144fc04a0(v40);
                                if (a4->f0x30_8 != 3) {
                                    v42 = v40;
                                } else {
                                    if (__builtin_expect(!!(v41 != NULL), 0)) {
                                        if ((uint8_t)sub_14062e540(v41->f0x40_64, v41->f0x50_64, a4) != 0) {
                                            return 15;
                                        }
                                        v42 = a1->f0x9c_32;
                                    } else {
                                        v42 = v40;
                                    }
                                    v43 = (void *)sub_144eb3780(v42);
                                    if (__builtin_expect(!!(v43 != NULL), 0)) {
                                        if (__builtin_expect(!!((uint8_t)sub_140bbe0c0(v43, a4) != 0), 0)) {
                                            return 19;
                                        }
                                    }
                                }
                                v44 = (struct s_14062e4a0_0 *)sub_144f013e0(v42);
                                if (v44 == NULL) {
                                    return 0;
                                }
                                v45 = (uint32_t)sub_14062e4a0(v44, &local_298);
                                if (v45 == 0) {
                                    return 0;
                                }
                                v46 = a2->f0xc_f32;
                                v47 = *(uint128_t *)v24;
                                v48 = 0;
                                for (;;) {
                                    v49 = *(ptr_u *)(local_2b8 + (v48 << 3) + 32);
                                    if (__builtin_expect(!!(v49 != NULL), 0)) {
                                        if (v49 == a4) {
                                            return 13;
                                        }
                                        local_208 = *(uint128_t *)v20;
                                        sub_144dc3790(&local_208, &local_268);
                                        local_218 = v47;
                                        sub_144dc3790(&local_218, &local_278);
                                        v50 = local_268;
                                        v51 = local_278;
                                        v52 = v_fsub32x4(v51, v50);
                                        local_228 = *(uint128_t *)(v49 + 112);
                                        v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                                        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                                        sub_144dc3790(&local_228, &local_288);
                                        v55 = local_288;
                                        v56 = v_fsub32x4(v51, v55);
                                        v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                                        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                            v59 = v_fsub32x4(v50, v51);
                                            v60 = v_fsub32x4(v55, v51);
                                            v61 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
                                            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                                            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                                            v64 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                                            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                                            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                                            v67 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v66) & v_fmul32x4(rsqrtps(v66), v60), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v63) & v_fmul32x4(rsqrtps(v63), v59)), 0, 0, 1, 2, 7);
                                            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))) > v46) {
                                                return 14;
                                            }
                                        }
                                    }
                                    v48 = v48 + 1;
                                    if (v45 == v48) {
                                        return 0;
                                    }
                                }
                            continue_14534ce48:
                                v69 = (v17 - 1) & v17;
                                v17 = v69;
                            } while (v17 != 0);
                        }
                        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                        v11 = v12 + 1;
                    }
                }
            break_b34:
                v70 = (void *)a4 + 112;
                v71 = *(uint128_t *)v70;
                local_138 = v71;
                sub_144dc3790(&local_138, &local_298);
                v72 = (void *)a1 + 112;
                local_148 = *(uint128_t *)v72;
                sub_144dc3790(&local_148, &local_1a8);
                v73 = v_fsub32x4(local_298, local_1a8);
                v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
                v75 = a3->f0xb0_f32;
                v76 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                if (v75 > 0.0f) {
                    if (as_f32((uint32_t)v77) >= v75 * v75) {
                        return 4;
                    }
                }
                v78 = a3->f0xac_f32;
                if (__builtin_expect(!!(v78 * v78 > as_f32((uint32_t)v77)), 1)) {
                    return 3;
                }
                v79 = a3->f0x90_f32;
                if (__builtin_expect(!!(v79 > 0.0f && as_f32((uint32_t)v77) >= v79 * v79), 0)) {
                    return 5;
                }
                v80 = a3->f0x80_f32 * 0.017453292f;
                if (__builtin_expect(!!(!(0.0f >= v3) && !(v3 > v80)), 0)) {
                    local_158 = v71;
                    sub_144dc3790(&local_158, local_1c8);
                    if ((uint8_t)sub_144fb7b80(a1, local_1c8, v3) == 0) {
                        return 7;
                    }
                } else {
                    local_168 = v71;
                    sub_144dc3790(&local_168, local_1b8);
                    if ((uint8_t)sub_144fb7b80(a1, local_1b8, v80) == 0) {
                        return 6;
                    }
                }
                v81 = a3->f0x88_f32;
                if (90.0f > v81) {
                    v82 = v81 * 0.017453292f;
                    local_178 = *(uint128_t *)v70;
                    sub_144dc3790(&local_178, local_1d8);
                    if ((uint8_t)sub_144fb7b20(a1, local_1d8, v82) == 0) {
                        return 8;
                    }
                }
                v83 = a3->f0x84_f32;
                if (v83 > 0.0f) {
                    v84 = v83 * 0.017453292f;
                    local_188 = *(uint128_t *)v70;
                    sub_144dc3790(&local_188, local_1e8);
                    if ((uint8_t)sub_144fb7b80(a1, local_1e8, v84) == 0) {
                        return 9;
                    }
                }
                v85 = a3->f0x8c_f32;
                if (__builtin_expect(!!(90.0f > v85), 0)) {
                    v86 = v85 * 0.017453292f;
                    local_198 = *(uint128_t *)v70;
                    sub_144dc3790(&local_198, local_1f8);
                    if ((uint8_t)sub_144fb7b20(a1, local_1f8, v86) == 0) {
                        return 10;
                    }
                }
                v87 = a1->f0x9c_32;
                v88 = (struct s_14534ca70_33 *)sub_144fc04a0(v87);
                if (a4->f0x30_8 != 3) {
                    v89 = v87;
                } else {
                    if (__builtin_expect(!!(v88 != NULL), 0)) {
                        if ((uint8_t)sub_14062e540(v88->f0x40_64, v88->f0x50_64, a4) != 0) {
                            return 15;
                        }
                        v89 = a1->f0x9c_32;
                    } else {
                        v89 = v87;
                    }
                    v90 = (void *)sub_144eb3780(v89);
                    if (__builtin_expect(!!(v90 != NULL), 0)) {
                        if (__builtin_expect(!!((uint8_t)sub_140bbe0c0(v90, a4) != 0), 0)) {
                            return 19;
                        }
                    }
                }
                v91 = (struct s_14062e4a0_0 *)sub_144f013e0(v89);
                if (v91 == NULL) {
                    return 0;
                }
                v92 = (uint32_t)sub_14062e4a0(v91, &local_298);
                if (v92 == 0) {
                    return 0;
                }
                v93 = a2->f0xc_f32;
                v94 = *(uint128_t *)v72;
                v95 = 0;
                for (;;) {
                    v96 = *(ptr_u *)(local_2b8 + (v95 << 3) + 32);
                    if (v96 != NULL) {
                        if (v96 == a4) {
                            return 13;
                        }
                        local_238 = *(uint128_t *)v70;
                        sub_144dc3790(&local_238, &local_268);
                        local_248 = v94;
                        sub_144dc3790(&local_248, &local_278);
                        v98 = local_278;
                        v97 = local_268;
                        v99 = v_fsub32x4(v98, v97);
                        local_258 = *(uint128_t *)(v96 + 112);
                        v100 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
                        v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                        sub_144dc3790(&local_258, &local_288);
                        v102 = local_288;
                        v103 = v_fsub32x4(v98, v102);
                        v104 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
                        v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v106 = v_fsub32x4(v97, v98);
                            v107 = v_fsub32x4(v102, v98);
                            v108 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
                            v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                            v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                            v111 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
                            v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                            v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                            v114 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v113) & v_fmul32x4(rsqrtps(v113), v107), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v110) & v_fmul32x4(rsqrtps(v110), v106)), 0, 0, 1, 2, 7);
                            v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7))) > v93) {
                                return 14;
                            }
                        }
                    }
                    v95 = v95 + 1;
                    if (v92 == v95) {
                        return 0;
                    }
                }
            }
            v1 = 11;
        }
    }
    return v1;
}

int32_t sub_14534d520(uint32_t a1, void *a2)
{
    struct s_14534d560_0 *v1, *v2, *v3;

    v1 = (struct s_14534d560_0 *)sub_144f99170(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct s_14534d560_0 *)__clobbered_rcx;
        v3 = v1;
    } else {
        v3 = (struct s_14534d560_0 *)sub_14534d560(v1, a2);
        v2 = v1;
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v3);
}

int8_t sub_14534d560(struct s_14534d560_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v6, v9, v10;
    uint64_t v3, v4, v7, v11;
    void *v5;
    struct s_14534d560_32 *v8;

    v1 = a1->f0x1894_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(uint32_u *)&g_14a958358;
        v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
        v4 = 0;
        for (;;) {
            v5 = (void *)a1 + v4;
            v6 = *(uint32_u *)(v5 + 6296);
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 != 0x1ffff) {
                v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
                if (v8 != NULL) {
                    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                    if (((v9 >> 17) & 0x3ff) == v6 >> 22 && (v10 = v8->f0x30_32, (v9 & v10) == v10)) {
                        v11 = (uint32_t)v7 * v8->f0x8_32 + v8->f0x0_64;
                        if (v11 == a2) {
                            if (*(uint32_u *)(v5 + 6304) > v2) {
                                return 1;
                            }
                        }
                    }
                }
            }
            v4 = v4 + 12;
            if (__builtin_expect(!!(v3 == v4), 1)) {
                return 0;
            }
        }
    }
    return 0;
}

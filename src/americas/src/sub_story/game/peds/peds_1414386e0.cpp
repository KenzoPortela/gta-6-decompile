#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414386e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400091b0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140164560.h"
#include "americas/src/sub_story/game/script/script_140177370.h"
#include "americas/src/sub_story/game/camera/camera_1401880c0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ef10.h"
#include "americas/src/sub_story/game/network/network_140289570.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403c7dc0.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2cb0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/network/network_1406d1420.h"
#include "americas/src/sub_story/game/camera/camera_1407f0610.h"
#include "americas/src/sub_story/game/frontend/frontend_140825a90.h"
#include "americas/src/sub_story/game/peds/peds_14082a330.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140b9cf20.h"
#include "americas/src/sub_story/game/peds/peds_140bd27e0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410660a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148da0.h"
#include "americas/src/sub_story/game/scene/scene_1411519c0.h"
#include "americas/src/sub_story/game/audio/audio_141a90d90.h"
#include "americas/src/sub_story/game/renderer/TraversalSyncId.h"
#include "americas/src/sub_story/game/camera/camera_14203bab0.h"
#include "americas/src/sub_story/game/physics/physics_142111da0.h"
#include "americas/src/sub_story/game/physics/physics_142115930.h"
#include "americas/src/sub_story/game/camera/camera_1431a73b0.h"
#include "americas/src/sub_story/game/camera/camera_143401aa0.h"
#include "americas/src/sub_story/game/peds/peds_14380c960.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_14430b110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_144dec240.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5b60.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed5cb0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1630.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/system/system_145121fa0.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/audio/audio_1451e6a10.h"
#include "americas/src/sub_story/game/animation/animation_14521c9b0.h"
#include "americas/src/sub_story/game/task/ai_14523e420.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"
#include "americas/src/sub_story/game/peds/peds_14526a080.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/scene/scene_1453074b0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_14546c4e0.h"
#include "americas/src/sub_story/game/animation/animation_14554ee30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1465c7620::vf4()
{
    struct s_1414386e0_33 *v1;
    struct s_1414386e0_34 *v2;
    uint32_t v3;
    struct s_14143a190_0 *v4;
    struct s_1414386e0_35 *v5;
    struct s_1414386e0_32 *v6;

    v1 = (struct s_1414386e0_33 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1414386e0_34 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x3d_8 = v2->f0x3d_8 & 0xef;
    }
    this->f0x50_32 = 0xffffffff;
    sub_14546b690(((char *)((void *)this)) + 72, ((struct s_1400016d0_33 *)(sub_1414399c0(((struct s_1414386e0_35 *)(this->f0x8_64)), v1, ((char *)((void *)this)) + 80))));
    if (this->f0x48_64 != 0) {
        v3 = this->f0x50_32;
        v4 = (struct s_14143a190_0 *)sub_14523f890(((void *)(this->f0x10_64)));
        sub_141439da0(v1, ((struct s_1400016d0_33 *)(this->f0x48_64)), v4, v3);
        sub_141439f40(this, v1, ((struct s_1400016d0_33 *)(this->f0x48_64)), this->f0x50_32);
        v5 = (struct s_1414386e0_35 *)this->f0x8_64;
        v6 = (struct s_1414386e0_32 *)this->f0x10_64;
        this->f0x35_8 = v5->f0x18_8;
        this->f0x38_64 = v5->f0x1c_64;
        this->f0x40_32 = v5->f0x10_32;
        sub_141151a20(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 184))), *(uint32_u *)(v6->f0x10_64 + 156), this, *(uint32_u *)&g_149a9e8c0);
        sub_1414387d0(this); return;
    }
    return;
}

uint64_t sub_1414387d0(struct s_1414387d0_0 *a1)
{
    struct s_144db7a60_0 *v1;
    uint64_t v2, v3, v5;
    uint32_t v4;

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v2 = ((uint64_t)(sub_144db7a60(v1)));
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else {
        if (__builtin_expect(!!(a1->f0x48_64 != 0), 1)) {
            v4 = a1->f0x50_32;
            v5 = sub_14523f890(v1);
            v3 = VCALL(a1, 13)(a1, v2, a1->f0x48_64, v5, v4);
            return v3;
        }
        v3 = (v2 & 0xffffffffffffff00) | 1;
    }
    return v3;
}

int32_t class_1465c7620::vf13(struct s_140001440_32 *a2, struct s_1400016d0_33 *a3, struct s_1402018a0_1 *a4, uint32_t a5)
{
    uint64_t r15;
    uint32_t v1, v3, v6, v9, v12, v15, v17, v25, v26, v27, v31, v33;
    struct s_141438830_32 *v2;
    uint64_t v4, v11, v13, v14, v16, v20, v22, v29;
    struct s_141438830_33 *v5;
    struct s_141438830_35 *v7;
    uint8_t v8, v21, v32;
    float v10;
    struct s_141438d50_2 *v18;
    bool v19, v24;
    struct s_141438d50_3 *v23;
    struct s_1414390b0_2 *v28;
    uint128_t v30;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint64_t local_c0;
    uint32_t local_b4;
    uint64_t local_b0;
    uint8_t local_a4[12];
    uint8_t local_94[16];
    uint64_t local_80;

    v1 = a2->f0x9c_32;
    v2 = (struct s_141438830_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((v2->f0x3d_8 & 0x10) != 0), 0)) {
        return 0;
    }
    if (sub_144f1bf10(a3->f0x9c_32) == 0) {
        return (r15 & 0xffffffffffffff00) | 1;
    }
    v3 = a5;
    local_80 = 0;
    local_b0 = 0;
    sub_141438d00(v1, a3, v3, &local_80, ((uint64_t)(&local_b0)));
    v4 = local_80;
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct s_141438830_33 *)this->f0x8_64;
    v6 = this->f0x40_32;
    local_c0 = v4;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        if (v5->f0x19_8 == 0) {
            v7 = ((struct s_140564150_39 *)(*(ptr_u *)(local_c0 + 8)));
            v8 = v7->f0x18_8;
            if ((v8 & 1) == 0) {
                v9 = *(uint32_u *)(local_c0 + 88);
                if ((v9 & 0x40000) == 0) {
                    if ((v8 & 2) != 0 && (v8 & 4) == 0 && (v9 & 0x400000) == 0) {
                        return 0;
                    }
                    v10 = v7->f0x8_f32;
                    if (0.0f > v10) {
                        return 0;
                    }
                    if (0.01f > f32_min_x86(1.0f, v10)) {
                        return 0;
                    }
                }
            }
        }
        sub_14143a110(this, ((struct s_14143a110_1 *)(local_c0)));
    }
    local_b4 = 0;
    v11 = sub_141438f00(&local_b4, a4);
    v12 = v2->f0x614_32;
    if (__builtin_expect(!!(this->f0x35_8 != 1), 0)) {
        if (v5->f0x19_8 == 1) {
            v13 = local_c0;
            *(uint32_u *)local_94 = 64;
            sub_1414397d0(((void *)(v13)), 1.0f, 1, local_94, ((uint64_t)(a2)));
            v14 = local_b0;
            v15 = (v11 & 0xffffffffffffff00) | 1;
            if (v14 == 0) {
                return v15;
            }
            *(ptr_u *)local_e8 = a2;
            v16 = (uint64_t)local_94;
            goto L_b37;
        }
        v17 = local_b4;
        v18 = (struct s_141438d50_2 *)local_c0;
        v19 = v6 == 0;
        sub_14143a1f0(((struct s_14143a1f0_0 *)(v18)), v19, v17, this->f0x38_32, this->f0x3c_32, v12);
        sub_14143a1f0(((struct s_14143a1f0_0 *)(local_b0)), v19, v17, this->f0x38_32, this->f0x3c_32, v12);
    } else {
        *(uint64_u *)&local_94[8] = 0x8000000000000000;
        v20 = ((uint64_t)(sub_141439750(((struct class_14633aab0 *)(a4->f0x50_64)), 0xbef83f1b, ((struct s_140003340_34 *)(local_94)))));
        *(uint64_u *)&local_a4[4] = v20;
        v21 = v5->f0x19_8;
        if (__builtin_expect(!!(v21 == 1), 0)) {
            v15 = (v11 & 0xffffffffffffff00) | 1;
            if (*(uint64_u *)&local_a4[4] == 0) {
                return v15;
            }
            v22 = local_c0;
            this->f0x33_8 = 1;
            *(uint32_u *)local_a4 = 64;
            sub_1414397d0(((void *)(v22)), 1.0f, 1, local_a4, ((uint64_t)(a2)));
            v14 = local_b0;
            if (v14 == 0) {
                return v15;
            }
            *(uint64_u *)local_e8 = 0;
            v16 = (uint64_t)local_a4;
            goto L_b37;
        }
        v23 = (struct s_141438d50_3 *)local_b0;
        v18 = (struct s_141438d50_2 *)local_c0;
        v24 = v6 == 0;
        if (__builtin_expect(!!((uint8_t)sub_141439330(this, ((struct class_14633aab0 *)(a4->f0x50_64)), ((struct s_1403c7dc0_35 *)(v18)), v23, v12, v24, ((uint64_t)(a2))) != 0), 0)) {
            v25 = local_b4;
            v26 = a5;
            local_e0 = v11;
            *(uint32_u *)local_d8 = v25;
            goto L_b16;
        }
        v27 = a2->f0x9c_32;
        if ((uint8_t)sub_141438d50(v27, v24, v18, v23) != 0) {
            sub_14430b110(this, ((struct s_140047ce0_0 *)(v18)), ((struct s_140047ce0_0 *)(v23)));
            return 0;
        }
        v28 = ((struct s_140014650_35 *)(*(ptr_u *)&local_a4[4]));
        if (__builtin_expect(!!(this->f0x34_8 != 0), 0)) {
            return (v11 & 0xffffffffffffff00) | 1;
        }
        if (v28 != NULL) {
            this->f0x33_8 = 1;
            v29 = ((uint64_t)v27 & 0xffffffffffffff00) | (uint8_t)v24;
            v30 = *(uint32_u *)&local_94[8];
            v31 = *(uint32_u *)&local_94[12];
            sub_1414390b0(((struct s_1414390b0_0 *)(v18)), v24, v28, v30, v31, 1, v12, ((uint64_t)(a2)));
            v32 = this->f0x33_8;
            local_d0 = (uint64_t)a2;
            *(uint32_u *)local_d8 = v12;
            *(uint32_u *)local_e8 = v31;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_141438d50(v27, v24, v18, v23) != 0), 0)) {
                sub_14430b110(this, ((struct s_140047ce0_0 *)(v18)), ((struct s_140047ce0_0 *)(v23)));
                return 0;
            }
            v30 = *(uint32_u *)&local_94[8];
            v33 = *(uint32_u *)&local_94[12];
            v29 = ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)v24;
            sub_1414390b0(((struct s_1414390b0_0 *)(v18)), v24, 0, v30, v33, this->f0x33_8 & 1, v12, ((uint64_t)(a2)));
            v32 = this->f0x33_8;
            local_d0 = (uint64_t)a2;
            *(uint32_u *)local_d8 = v12;
            *(uint32_u *)local_e8 = v33;
            v28 = NULL;
        }
        sub_1414390b0(((struct s_1414390b0_0 *)(v23)), v29, v28, v30, *(uint64_u *)local_e8, v32, *(uint64_u *)local_d8, local_d0);
        v17 = local_b4;
    }
    v26 = a5;
    *(uint32_u *)local_d8 = v17;
    local_e0 = v11;
L_b16:
    sub_141438f80(this, a2, a3, ((struct s_140047ce0_0 *)(v18)), v26, local_e0, *(uint64_u *)local_d8);
    return (v11 & 0xffffffffffffff00) | 1;
L_b37:
    *(uint32_u *)v16 = 64;
    sub_1414397d0(((void *)(v14)), 1.0f, 1, ((void *)(v16)), *(uint64_u *)local_e8);
    return v15;
}

uint64_t sub_141438d00(uint32_t a1, struct s_141438da0_1 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (void *)a5;
    local_28 = 0;
    local_30 = 0;
    sub_141438da0(a1, a2, a3, &local_28, ((uint64_t)(&local_30)), 1);
    *(uint64_u *)a4 = local_28;
    v2 = local_30;
    *(uint64_u *)v1 = v2;
    return v2;
}

int8_t sub_141438d50(uint32_t a1, uint8_t a2, struct s_141438d50_2 *a3, struct s_141438d50_3 *a4)
{
    uint64_t v1;
    uint8_t v2;

    if (a2 == 0) {
        return 0;
    }
    if ((uint8_t)sub_144e238f0(a1) != 0) {
        return 0;
    }
    v1 = sub_144dd11b0(a1);
    if ((uint8_t)v1 != 0) {
        return 0;
    }
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        if ((a3->f0x5b_8 & 1) != 0) {
            return 1;
        }
    }
    if (__builtin_expect(!!(a4 != NULL), 0)) {
        v2 = 1;
        if ((a4->f0x5b_8 & 1) != 0) {
            return v2;
        }
    }
    return 0;
}

void sub_141438da0(uint32_t a1, struct s_141438da0_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_141439960_0 *v5;
    struct s_141438da0_32 *v6;
    uint32_t v7, v8;

    v1 = a6;
    v2 = (void *)a5;
    v3 = sub_14096f9f0(a2, a3);
    v4 = sub_141438e80(a2, a3);
    v5 = (struct s_141439960_0 *)sub_144f1bf10(a2->f0x9c_32);
    v6 = (struct s_141438da0_32 *)sub_144dd7540(a1);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = v6->f0x5fc_32;
        if (((v7 == -1) | (v5 == NULL) | (v3 != 0)) == 0) {
            v3 = sub_141439960(v5, v7);
            if (((v1 ^ 1) | (v3 != 0)) == 0) {
                v8 = v6->f0x5f8_32;
                if (v8 == -1) {
                    v3 = 0;
                } else {
                    v3 = sub_141439960(v5, v8);
                }
            }
        }
    }
    *(uint64_u *)a4 = v3;
    *(uint64_u *)v2 = v4;
    return;
}

uint64_t sub_141438e80(struct s_141438e80_0 *a1, uint32_t a2)
{
    struct s_141438e80_32 *v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = (struct s_141438e80_32 *)sub_144f1bf10(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = sub_141438ee0(((struct s_1400016d0_33 *)(sub_144db62b0(a1))), a2);
            if (__builtin_expect(!!((int32_t)v2 > -1), 0)) {
                return ((uint64_t)(sub_144ed5cb0(v1->f0x24_32, ((void *)(v1->f0x30_64)), (uint32_t)v2)));
            }
        }
    }
    return 0;
}

int32_t sub_141438ee0(struct s_1450e17d0_0 *a1, uint32_t a2)
{
    struct s_141438ee0_32 *v1;
    uint32_t v2;

    v1 = (struct s_141438ee0_32 *)sub_1450e17d0(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0xffffffff;
    } else {
        v2 = (int16_t)v1->f0x32_16;
    }
    return v2;
}

uint64_t sub_141438f00(void *a1, struct s_141438f00_1 *a2)
{
    struct s_1401880c0_0 *v1;
    uint128_t v2;
    float v3;

    v1 = (struct s_1401880c0_0 *)a2->f0x50_64;
    v2 = sub_1401880c0(v1, 0x82d32a3c, 0);
    v3 = f32_max_x86(as_f32((uint32_t)sub_1401880c0(v1, 0xa27f482b, 0)), as_f32((uint32_t)v2));
    *(uint32_u *)a1 = (uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3));
    return ((uint64_t)(sub_1402019d0(v1, 0xe71bd32a)));
}

void sub_141438f80(struct class_1465c7620 *a1, struct s_141438f80_1 *a2, struct s_141438f80_2 *a3, struct s_141438f80_3 *a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v4;
    float v2, v7, v8;
    struct s_141439aa0_3 *v3;
    uint64_t v5;
    uint128_t v6;
    struct s_141438f80_33 *v9;

    v1 = a5;
    v2 = as_f32(a7);
    v3 = (struct s_141439aa0_3 *)a6;
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0x40_32;
    v5 = sub_144ef6280(a2->f0x9c_32);
    if (__builtin_expect(!!(v4 != 0), 0)) {
        if (__builtin_expect(!!(v5 != 0), 0)) {
            if ((*(uint8_t *)(v5 + 89) & 8) != 0) goto L_b6;
            if ((*(uint8_t *)(v5 + 229) & 8) != 0) goto L_b6;
        }
        ((uint128_t (*)(FD_ANYARGS))sub_1453074b0)(a4,   &v6);
        if (__builtin_expect(!!(as_f32((uint32_t)v6) >= 2.0f), 0)) {
            v7 = a1->f0x38_f32;
            v8 = *(float_u *)(a4->f0x8_64 + 8);
            if (f32_min_x86(1.0f, (v7 - v2) / (a1->f0x3c_f32 - v7) + 1.0f) + -0.05f > as_f32((uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(1.0f, v8)))) {
                return;
            }
        }
    L_b6:
        v9 = (struct s_141438f80_33 *)sub_14546c4e0(*(uint64_u *)(sub_144eb3780(a3->f0x9c_32) + 8));
        if (v9 == NULL) {
            return;
        }
        if ((v9->f0x49_8 & 1) != 0) {
            return;
        }
    }
    sub_141439aa0(a3, a2, v1, v3, v2, ((uint64_t)(((char *)((void *)a1)) + 49)), ((uint64_t)(((char *)((void *)a1)) + 50)));
    return;
}

void sub_1414390b0(struct s_1414390b0_0 *a1, uint64_t a2, struct s_1414390b0_2 *a3, uint128_t a4, uint32_t a5, uint8_t a6, uint32_t a7, uint64_t a8)
{
    float v1, v4, v5, v6, v8, v10, v13, v14, v18;
    bool v2;
    uint128_t v3, v7, v9, v11, v12, v15, v17, v19;
    uint32_t v16;
    uint64_t v20;
    uint32_t local_3c;

    if (a1 == NULL) {
        return;
    }
    v1 = as_f32(a7);
    v2 = a3 != NULL;
    if (__builtin_expect(!!(((a6 ^ 1) | v2) == 0), 1)) {
        if ((uint8_t)a2 == 0) {
            v3 = 0;
            goto L_b26;
        }
        v3 = (uint128_t)as_u32(v1);
    } else {
        if (!v2) {
            return;
        }
        v4 = a3->f0x48_f32;
        v5 = a3->f0x4c_f32;
        if (__builtin_expect(!!(0.0f > as_f32(a5) || !(v5 >= v4)), 0)) {
            if (__builtin_expect(!!(v4 > v5), 0)) {
                v6 = v5 + 1.0f;
                if (!(v5 > as_f32((uint32_t)a4))) {
                    v7 = a4;
                } else {
                    v7 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                }
            } else {
                v7 = a4;
                v6 = v5;
            }
            if (as_f32((uint32_t)v7) >= v4 && v6 >= as_f32((uint32_t)v7)) {
                v8 = v6 - v4;
                if (v8 != 0.0f) {
                    v9 = insert128(v7, as_u32((as_f32((uint32_t)v7) - v4) / v8), 0, 32);
                    goto L_b8;
                }
            }
            v10 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v4 <= v5), (uint128_t)as_u32(v4), (uint128_t)as_u32(v4 + 1.0f))) + v5) * 0.5f;
            if (!(v5 >= v4)) {
                v11 = a4;
            } else {
                v11 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
            }
            v12 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(as_f32((uint32_t)a4) < v4), 0, 32), a4, v11);
            v9 = insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < v10), 0, 32) & 0x3f800000;
        } else if (v4 > as_f32((uint32_t)a4)) {
            v9 = 0;
        } else {
            v13 = v5 - v4;
            v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < as_f32((uint32_t)a4)), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 == 0.0f), 0x3f800000, insert128(a4, as_u32((as_f32((uint32_t)a4) - v4) / v13), 0, 32)));
        }
    L_b8:
        if ((uint8_t)a2 == 0) {
            v9 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v9)), 0, 32);
        }
        v14 = as_f32((uint32_t)v9) * v1;
        v15 = insert128(v9, as_u32(v14), 0, 32);
        if (*(uint8_t *)&g_14a9517c4 != 1) {
            v16 = a2;
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(20 - (uint32_t)(uint8_t)a2, insert128(v9, as_u32(v14 / v1), 0, 32),   &v17);
            v16 = a2;
            v15 = insert128(v17, as_u32(as_f32((uint32_t)v17) * v1), 0, 32);
        }
        a2 = v16;
        v18 = *(float_u *)(a1->f0x8_64 + 8);
        v19 = ~(uint128_t)(uint32_t)-(int32_t)(v18 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v18)), 0, 32);
        if (!((uint8_t)v16 == 0)) {
            v3 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) < as_f32((uint32_t)v15)), 0, 32), v15, (uint128_t)as_u32(f32_min_x86(v1, as_f32((uint32_t)v19))));
        } else {
            v3 = insert128(v19, as_u32(f32_min_x86(as_f32((uint32_t)v19), as_f32((uint32_t)v15))), 0, 32);
        }
    }
    if (!f32_lessgreater(as_f32((uint32_t)v3), 0.0f) && !f32_unordered(as_f32((uint32_t)v3), 0.0f)) {
    L_b26:
        if ((*(uint8_t *)(a1->f0x8_64 + 24) & 2) != 0) {
            return;
        }
    }
    v20 = a8;
    if ((int32_t)((uint32_t)v3 & 0x7fffffff) > 2139095039) {
        if ((uint8_t)a2 != 0) {
            v3 = 0x3f800000;
        } else {
            v3 = 0;
        }
    }
    local_3c = 64;
    sub_1414397d0(a1, v3, 0, &local_3c, v20);
    return;
}

int8_t sub_141439330(struct class_1465c7620 *a1, struct s_141439750_0 *a2, struct s_141439330_2 *a3, struct s_141438d50_3 *a4, uint32_t a5, uint8_t a6, uint64_t a7)
{
    struct s_141439330_32 *v1;
    struct s_140825d20_0 *v2;
    float v3, v4, v5, v6, v7, v9, v11, v14, v16, v18, v21, v23, v31;
    uint128_t v8, v10, v12, v13, v17, v19, v22, v28;
    uint64_t v15, v26;
    struct s_141439330_33 *v20, *v25;
    int8_t v24, v29, v32;
    struct s_140825d20_0 *v27;
    uint32_t v30, v33;
    uint8_t local_98[8];
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint8_t local_84[16];
    uint64_t local_70;

    *(uint64_u *)&local_84[8] = 0x8000000000000000;
    v1 = (struct s_141439330_32 *)sub_141439750(a2, 0xbef83f1b, ((struct s_140003340_34 *)(local_84)));
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1414397a0(v1) == 0) {
        return 0;
    }
    sub_144debac0(&local_70, ((void *)(sub_144d9e2f0(v1, 0xbef83f1b))));
    v2 = (struct s_140825d20_0 *)local_70;
    if ((uint8_t)sub_144debeb0(((struct s_140088f00_0 *)(v2))) == 0) {
        return 0;
    }
    if ((uint32_t)sub_140825d20(v2) < 2) {
        return 0;
    }
    v3 = as_f32(a5);
    v4 = *(float_u *)&local_84[8];
    v5 = v1->f0x48_f32;
    v6 = v1->f0x4c_f32;
    if (__builtin_expect(!!(0.0f > *(float_u *)&local_84[12] || !(v6 >= v5)), 0)) {
        if (__builtin_expect(!!(v5 > v6), 0)) {
            v7 = v6 + 1.0f;
            if (!(v6 > v4)) {
                v8 = (uint128_t)as_u32(v4);
            } else {
                v8 = (uint128_t)as_u32(v4 + 1.0f);
            }
        } else {
            v8 = (uint128_t)as_u32(v4);
            v7 = v6;
        }
        if (__builtin_expect(!!(as_f32((uint32_t)v8) >= v5 && v7 >= as_f32((uint32_t)v8)), 0)) {
            v9 = v7 - v5;
            if (v9 != 0.0f) {
                v10 = insert128(v8, as_u32((as_f32((uint32_t)v8) - v5) / v9), 0, 32);
                goto L_b8;
            }
        }
        v11 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v5 <= v6), (uint128_t)as_u32(v5), (uint128_t)as_u32(v5 + 1.0f))) + v6) * 0.5f;
        if (!(v6 >= v5)) {
            v12 = (uint128_t)as_u32(v4);
        } else {
            v12 = (uint128_t)as_u32(v4 + 1.0f);
        }
        v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v4 < v5), (uint128_t)as_u32(v4), v12);
        v10 = insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < v11), 0, 32) & 0x3f800000;
    } else if (v5 > v4) {
        v10 = 0;
    } else {
        v14 = v6 - v5;
        v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < v4), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 == 0.0f), 0x3f800000, (uint128_t)as_u32((v4 - v5) / v14)));
    }
L_b8:
    local_88 = 0;
    ((int8_t (*)(FD_ANYARGS))sub_144dec240)(v2, &local_88, v10,   &v15);
    v16 = as_f32(local_88);
    v17 = ~(uint128_t)(uint32_t)-(int32_t)(v16 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v16)), 0, 32);
    v18 = as_f32((uint32_t)v17) * v3;
    v19 = insert128(v17, as_u32(v18), 0, 32);
    if (v16 != 0.0f && v16 != 1.0f) {
        v20 = (struct s_141439330_33 *)a3->f0x8_64;
        v21 = v20->f0x8_f32;
        v22 = ~(uint128_t)(uint32_t)-(int32_t)(v21 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v21)), 0, 32);
        v23 = as_f32((uint32_t)v22) - v18;
        v24 = !(0.01f >= f32_max_x86(as_f32((uint32_t)(insert128(v22, as_u32(v23), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v23)) | a1->f0x33_8;
        a1->f0x33_8 = v24;
        a1->f0x34_8 = a1->f0x34_8 | v24;
        v25 = (struct s_141439330_33 *)(((uint64_t)v20 & 0xffffffffffffff00) | v24);
    } else {
        v25 = (struct s_141439330_33 *)((v15 & 0xffffffffffffff00) | a1->f0x33_8);
    }
    if (((uint8_t)(uint64_t)v25 & 1) != 0) {
        if (__builtin_expect(!!(v18 == 0.0f), 0)) {
            v25 = (struct s_141439330_33 *)sub_14554ee30(((struct class_146544f20 *)(a3->f0x8_64)), a3->f0x58_32);
            if ((uint8_t)(uint64_t)v25 != 0) goto L_b17;
        }
        v26 = a7;
        *(uint32_u *)local_98 = 64;
        ((uint64_t (*)(FD_ANYARGS))sub_1414397d0)(a3, v19, 0, local_98, v26,   &v25);
        if (__builtin_expect(!!(a4 != NULL), 0)) {
            sub_144debac0(local_98, ((void *)(sub_144d9e2f0(v1, 0x547c4121))));
            v27 = ((struct s_140014c60_34 *)(*(ptr_u *)local_98));
            v25 = (struct s_141439330_33 *)sub_144debeb0(((struct s_140088f00_0 *)(v27)));
            if ((uint8_t)(uint64_t)v25 != 0) {
                v25 = (struct s_141439330_33 *)sub_140825d20(v27);
                if ((uint32_t)(uint64_t)v25 >= 2) {
                    local_8c = 0;
                    sub_144dec240(v27, &local_8c, v10);
                    v28 = local_8c;
                    local_90 = 64;
                    ((uint64_t (*)(FD_ANYARGS))sub_1414397d0)(a4, v28, 0, &local_90, v26,   &v25);
                }
            }
        }
    }
L_b17:
    if (v18 != 1.0f) {
        return 1;
    }
    v25 = (struct s_141439330_33 *)a3->f0x8_64;
    v29 = v25->f0x18_8;
    if ((v29 & 1) == 0) {
        v30 = a3->f0x58_32;
        if ((v30 & 0x40000) == 0) {
            if (__builtin_expect(!!((v29 & 2) != 0 && (v29 & 4) == 0 && (v30 & 0x400000) == 0), 1)) {
                return 1;
            }
            v31 = v25->f0x8_f32;
            if (0.0f > v31) {
                return 1;
            }
            if (!(f32_min_x86(1.0f, v31) > 0.99f)) {
                return 1;
            }
        }
    }
    v32 = a6;
    v33 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))) + 156);
    v25 = (struct s_141439330_33 *)sub_141438d50(v33, v32, ((struct s_140b9cf20_32 *)(a3)), a4);
    if ((uint8_t)(uint64_t)v25 != 0) {
        return 0;
    }
    return 1;
}

void *sub_141439750(struct s_141439750_0 *a1, uint32_t a2, struct s_14523e420_3 *a3)
{
    void *v1;
    uint64_t local_10;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        local_10 = 0;
        sub_14523e420(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x78_32 * 48 + 128)), a2, &local_10, a3);
        v1 = (void *)local_10;
    }
    return v1;
}

int32_t sub_1414397a0(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0x49ede8e))));
    return sub_144f21480(((struct s_140003a10_33 *)(local_10)), 0);
}

uint64_t sub_1414397d0(void *a1, float a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_1414397d0_34 *v1;
    uint64_t v2;
    struct s_1414397d0_36 *v3;
    uint8_t v4;
    struct s_1414397d0_39 *v5;
    uint8_t local_88[32];
    uint8_t local_68[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_1414397d0_34 *)a5;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
    v3 = ((struct s_140065f80_16 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        v4 = 0;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v3 = ((struct s_140065f80_16 *)(*(ptr_u *)v2));
        }
        if (v3->f0x88_64 == 0) {
            v4 = 0;
        } else {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            v4 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5153) & 1) == 0;
        }
    }
    if (v1 != NULL) {
        v5 = (struct s_1414397d0_39 *)sub_144da10f0(v1->f0x9c_32);
        if (((v5 == NULL) | v4) == 0 && (v5->f0x30_8 & 0x10) != 0) {
            return (uint64_t)v5;
        }
    }
    *(ptr_u *)local_88 = a1;
    *(float_u *)&local_88[8] = a2;
    *(uint32_u *)&local_88[12] = a3;
    *(uint32_u *)&local_88[16] = *(uint32_u *)a4;
    *(ptr_u *)&local_88[24] = v1;
    *(ptr_u *)local_68 = local_88;
    *(ptr_u *)&local_68[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_68[8] = (void *)sub_14380c960;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    v5 = (struct s_1414397d0_39 *)sub_1402e5b80(v4 != 0 ? (uint32_t)17 : 4, ((struct s_140007b80_0 *)(local_68)));
    return (uint64_t)v5;
}

uint64_t sub_141439960(struct s_141439960_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_141439960_32 *v2;
    uint32_t v3;
    uint32_t local_14;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_141439960_32 *)sub_145305070(((struct s_1400016d0_33 *)(v1)), a2);
    if (v2 != NULL) {
        v3 = v2->f0x18_32;
        if (v3 != 0) {
            if ((uint8_t)sub_140289570(v1, v3, &local_14) != 0) {
                return ((uint64_t)(sub_144ed5cb0(a1->f0x24_32, ((void *)(a1->f0x30_64)), local_14)));
            }
        }
    }
    return 0;
}

void *sub_1414399c0(struct s_1414399c0_0 *a1, struct s_1414399c0_1 *a2, void *a3)
{
    uint32_t v1, v4, v8;
    struct s_1414399c0_32 *v2;
    struct s_1414399c0_33 *v3;
    void *v5;
    uint64_t v6, v7;
    struct s_1450e1630_0 *v9;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1414399c0_32 *)sub_144e58940(v1);
    if (__builtin_expect(!!(v2 == NULL || v2->f0x30_8 != 2), 1)) {
        return NULL;
    }
    v3 = (struct s_1414399c0_33 *)sub_144dd7540(v1);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = a1->f0x14_32;
    if (__builtin_expect(!!(v4 == 2), 1)) {
        v5 = (void *)sub_144eb3780(v2->f0x9c_32);
        if (v5 == NULL) {
            v6 = *(uint32_u *)a3;
            if ((uint32_t)v6 != -1) {
                return (void *)v2;
            }
            return NULL;
        }
        v7 = sub_1450e1d70(v5, a2);
        if ((uint32_t)v7 == -1) {
            v7 = v3->f0x5f8_32;
        }
        v6 = sub_14385a870(v2, v1, (uint32_t)v7);
    } else {
        v8 = v3->f0x5f0_32;
        *(uint32_u *)a3 = v8;
        if (v8 != -1) {
            return (void *)v2;
        }
        if (v4 == 1) {
            v6 = sub_140bd27e0(a2, v2);
        } else {
            v9 = (struct s_1450e1630_0 *)sub_144eb3780(v2->f0x9c_32);
            if (v9 == NULL) {
                return NULL;
            }
            v6 = sub_1450e1630(v9, a2);
        }
    }
    *(uint32_u *)a3 = v6;
    if ((uint32_t)v6 != -1) {
        return (void *)v2;
    }
    return NULL;
}

void sub_141439aa0(struct s_14143a4a0_0 *a1, struct s_141439aa0_1 *a2, uint32_t a3, struct s_141439aa0_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v5, v7, v16, v22, v24, v32;
    struct s_141439aa0_32 *v2;
    int32_t v3, v4, v20, v21;
    bool v6, v23;
    float v8, v10, v12, v17, v26, v27, v28, v33, v34;
    uint8_t v9, v11, v25;
    uint64_t v13, v14, v29, v30;
    void *v15, *v18, *v31, *v35;
    struct s_141439aa0_33 *v19;
    uint32_t local_e4;
    uint8_t local_e0[49];

    v1 = a4->f0x40_64;
    local_e4 = a3;
    *(uint64_u *)local_e0 = v1;
    *(uint64_u *)&local_e0[8] = 0xffffffff;
    *(uint64_u *)&local_e0[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_e0[24] = 0;
    *(uint64_u *)&local_e0[32] = 0x3f80000000000000;
    *(uint64_u *)&local_e0[40] = 0x88f29488a5f6d578;
    *(uint8_t *)&local_e0[48] = 1;
    sub_14521c9b0(((struct s_14521c9b0_0 *)(local_e0)));
    sub_14521c9b0(((struct s_14521c9b0_0 *)(local_e0)));
    v2 = ((struct s_140014650_34 *)(*(ptr_u *)local_e0));
    v4 = v2->f0x1c_32 & 0x7fffffff;
    v3 = *(uint32_u *)&local_e0[8];
    if (__builtin_expect(!!(((v3 >= *(int32_u *)&local_e0[16]) & (v3 < v4)) != 0), 0)) {
        v5 = v2->f0x20_64;
        v6 = v5 == 1;
        v7 = (uint64_t)&v2->f0x20_64 + v5;
        if (((v7 == 0) | v6) != 0) {
            v8 = 0.0f;
            v9 = 0;
            v10 = 1.0f;
            v11 = 0;
            v12 = 0.125f;
        } else {
            v13 = (int32_t)(v3 + *(uint32_u *)&local_e0[12]);
            v14 = v13 / (uint32_t)v4;
            if ((int32_t)v14 != v14) __trap("de");
            v15 = (void *)(v7 + (uint64_t)(uint32_t)(v13 % (uint32_t)v4) * 80);
            v16 = sub_1431a73b0(((struct s_1400525e0_35 *)(v15)));
            v8 = *(float_u *)(((char *)(v15)) + 72);
            v10 = *(float_u *)(((char *)(v15)) + 76);
            v17 = v10 - v8;
            v12 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a4, 4))(a4, __noarg, v6)) * v17;
            v9 = 1;
            v11 = v16;
        }
    } else {
        v8 = 0.0f;
        v9 = 0;
        v10 = 1.0f;
        v11 = 0;
        v12 = 0.125f;
    }
    v18 = (void *)a6;
    *(uint64_u *)local_e0 = a4->f0x40_64;
    *(uint64_u *)&local_e0[8] = 0xffffffff;
    *(uint64_u *)&local_e0[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_e0[24] = 0;
    *(uint64_u *)&local_e0[32] = 0x3f80000000000000;
    *(uint64_u *)&local_e0[40] = 0x88f29488a5f6d578;
    *(uint8_t *)&local_e0[48] = 0;
    sub_14521c9b0(((struct s_14521c9b0_0 *)(local_e0)));
    sub_14521c9b0(((struct s_14521c9b0_0 *)(local_e0)));
    v19 = ((struct s_140014650_34 *)(*(ptr_u *)local_e0));
    v20 = *(uint32_u *)&local_e0[8];
    v21 = v19->f0x1c_32 & 0x7fffffff;
    if (__builtin_expect(!!(((v20 >= *(int32_u *)&local_e0[16]) & (v20 < v21)) != 0), 0)) {
        v22 = v19->f0x20_64;
        v23 = v22 == 1;
        v24 = (uint64_t)&v19->f0x20_64 + v22;
        if (((v24 == 0) | v23) != 0) {
            v25 = 1;
            v26 = 0.0f;
            v27 = 1.0f;
            v28 = 0.125f;
        } else {
            v29 = (int32_t)(v20 + *(uint32_u *)&local_e0[12]);
            v30 = v29 / (uint32_t)v21;
            if ((int32_t)v30 != v30) __trap("de");
            v31 = (void *)(v24 + (uint64_t)(uint32_t)(v29 % (uint32_t)v21) * 80);
            v32 = sub_1431a73b0(((struct s_1400525e0_35 *)(v31)));
            v26 = *(float_u *)(((char *)(v31)) + 72);
            v27 = *(float_u *)(((char *)(v31)) + 76);
            v33 = v27 - v26;
            v28 = v33 * as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a4, 4))(a4, __noarg, v23));
            v25 = 0;
            v11 = v32;
        }
    } else {
        v25 = 1;
        v26 = 0.0f;
        v27 = 1.0f;
        v28 = 0.125f;
    }
    v34 = as_f32(a5);
    if (__builtin_expect(!!(*(uint8_t *)v18 == 1), 0)) {
        v35 = (void *)a7;
        if ((v25 | *(uint8_t *)v35) == 0 && v34 >= v26 && v27 >= v34) {
            *(uint8_t *)v18 = 0;
            if (*(uint8_t *)v35 != 0) {
                return;
            }
            v18 = v35;
            v12 = v28;
        }
    } else if ((v9 & (v34 >= v8)) != 1 || !(v10 >= v34)) {
        return;
    }
    *(uint8_t *)v18 = 1;
    sub_14143a4a0(a1, a2->f0x9c_32, local_e4, v11, v12);
    return;
}

void sub_141439da0(struct s_141439da0_0 *a1, struct s_141439da0_1 *a2, struct s_14143a190_0 *a3, uint32_t a4)
{
    struct s_141439da0_32 *v1;
    uint32_t v2, v3;
    struct s_14006ba10_0 *v4;
    uint128_t v5;
    float v6, v7, v8, v9;
    uint8_t local_108[8];
    uint8_t local_f8[8];
    uint8_t local_e8[64];
    uint8_t local_a8[56];

    v1 = (struct s_141439da0_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v3 = v1->f0x5fc_32;
        if (v3 != -1) {
            v2 = v3;
        } else {
            v2 = (uint32_t)sub_1450e1d80(((struct s_1404e0980_0 *)(sub_144eb3780(a2->f0x9c_32) + 64)), a1);
        }
    }
    v4 = (struct s_14006ba10_0 *)sub_14096f9f0(a2, a4);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_1410672c0(v4, local_e8, 0) == 0) {
        return;
    }
    if ((uint8_t)sub_14006ba10(v4, local_f8, local_108) != 0) {
        v5 = *(uint128_t *)&local_e8[48];
        v6 = *(float_u *)&local_108[4];
        v7 = *(float_u *)&local_f8[4];
        if ((uint32_t)sub_140970550(((void *)(sub_144db62a0(*(uint64_u *)(sub_144eb3780(a2->f0x9c_32) + 8)))), v2) == -1) {
            v8 = 0.0f;
        } else {
            sub_14096f920(local_a8, a2, v2);
            v8 = *(float_u *)&local_a8[52];
        }
        v9 = f32_fma(v6 - (v7 + as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3))) + v8, 3.3333333f, -1.6666666f);
        sub_14143a190(a3, ((void *)(&g_1465d1bc8)), ~insert128(0x40555555, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v9)), 0, 32));
    }
    return;
}

void sub_141439f40(struct class_1465c7620 *a1, struct s_141439f40_1 *a2, struct s_141439f40_2 *a3, uint32_t a4)
{
    struct s_141439f40_32 *v1;
    struct s_141439f40_33 *v2;
    struct s_141439f40_34 *v3;
    uint32_t v4, v6, v8;
    struct s_141439f40_37 *v5;
    struct s_141439f40_35 *v7;
    struct s_141439f40_36 *v9;
    struct s_1451e6a10_0 *v10;
    int8_t v11;
    struct class_14667ab40 *v12;
    uint32_t local_78;

    v1 = (struct s_141439f40_32 *)sub_144eb3780(a3->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_141439f40_33 *)sub_144ed5b60(v1->f0x8_64, v1->f0xf40_32, a4);
        if (v2 != NULL) {
            sub_140019da0(v2->f0x58_32, &local_78);
            a1->f0x58_32 = local_78;
            sub_140019da0(v2->f0x5c_32, &local_78);
            a1->f0x5c_32 = local_78;
            if (sub_14096f9f0(a3, a4) == 0) {
                v3 = (struct s_141439f40_34 *)sub_144dd7540(a2->f0x9c_32);
                if (__builtin_expect(!!(v3 != NULL), 0)) {
                    v4 = v3->f0x5fc_32;
                    if (v4 != -1) {
                        v5 = (struct s_141439f40_37 *)sub_145305130(v1->f0x8_64, v4);
                        if (v5 != NULL) {
                            sub_140019da0(v5->f0x38_32, &local_78);
                            a1->f0x58_32 = local_78;
                        }
                    }
                }
            }
        }
    }
    v6 = a1->f0x58_32;
    v7 = (struct s_141439f40_35 *)sub_144d9c140(4, 12);
    v7->f0x0_32 = 0x2deefadd;
    v7->f0x4_32 = v6;
    v7->f0x8_16 = 7940;
    v8 = a1->f0x5c_32;
    v9 = (struct s_141439f40_36 *)sub_144d9c140(4, 24);
    v9->f0x0_64 = v7->f0x0_64;
    v9->f0x8_32 = v7->f0x8_32;
    sub_144d9c130(((uint64_t)(v7)));
    v9->f0xc_32 = 0x2deefadd;
    v9->f0x10_32 = v8;
    v9->f0x14_16 = 7940;
    ((struct class_146727740 *)((struct class_146727740 *)&local_78))->ctor_2(2, v9, 0);
    v10 = (struct s_1451e6a10_0 *)class_1462e6510__vf36((struct class_1462e6510 *)a2);
    v11 = *(uint8_t *)(((char *)((void *)v10)) + *(uint8_t *)&g_14abc3ab0 + 192);
    if (v11 != 255) {
        v12 = ((struct class_14667ab40 *)(*(ptr_u *)(((char *)((void *)v10)) + ((uint64_t)v11 << 3) + 16)));
        if (v12 != NULL) goto L_b7;
    }
    v12 = (struct class_14667ab40 *)sub_14203bab0();
    ((struct class_14667ab40 *)(v12))->ctor(v10);
    sub_1451e6a10(v10, ((struct class_14667aad0 *)(v12)));
L_b7:
    sub_14025ef10(((struct s_14019ab30_0 *)(v12)), ((struct class_14667a880 *)(&local_78)), ((struct s_14019ab30_1 *)(((char *)((void *)a1)) + 96)), 1);
    sub_144d9c130(((uint64_t)(v9)));
    return;
}

void sub_14143a110(struct class_1465c7620 *a1, struct s_14143a110_1 *a2)
{
    struct s_14143a110_32 *v1;
    float v2;
    uint128_t v3;

    if (!(a1->f0x54_f32 > 0.0f) || a1->f0x33_8 == 0) {
        v1 = (struct s_14143a110_32 *)sub_14523f890(((void *)(a1->f0x10_64)));
        if (v1->f0x50_64 != 0) {
            v2 = *(float_u *)(a2->f0x8_64 + 8);
            v3 = ~(uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
            a1->f0x54_32 = v3;
            sub_14143a190(v1, ((void *)(&g_1465d1bcc)), v3); return;
        }
    }
    return;
}

void sub_14143a190(struct s_14143a190_0 *a1, void *a2, uint128_t a3)
{
    struct s_1406d1420_1 *v1;

    if (a1->f0x50_64 == 0) {
        return;
    }
    v1 = (struct s_1406d1420_1 *)sub_1407f0610(((struct s_14072fac0_0 *)(a1)), *(uint32_u *)a2);
    sub_142111da0(((struct s_14003bdc0_0 *)(a1->f0x50_64 + 224)), v1, *(uint32_u *)a2, a3); return;
}

void sub_14143a1f0(struct s_14143a1f0_0 *a1, uint64_t a2, uint128_t a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v3, v4, v6, v10;
    uint128_t v5, v7, v9, v11, v12;
    uint8_t v8;
    uint32_t local_3c;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    v1 = as_f32(a5);
    v2 = as_f32(a6);
    if (__builtin_expect(!!(!(as_f32((uint32_t)a3) >= v1)), 0)) {
        if (!(as_f32((uint32_t)a3) >= a4) || (v3 = a4 - v1, 1e-6f >= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3))) {
            return;
        }
        v4 = (as_f32((uint32_t)a3) - a4) / (v1 - a4);
        if ((uint8_t)a2 != 0) {
            v5 = insert128(a3, as_u32(v4), 0, 32);
        } else {
            v5 = insert128(0x3f800000, as_u32(1.0f - v4), 0, 32);
        }
        v6 = as_f32((uint32_t)v5) * v2;
        v7 = insert128(v5, as_u32(v6), 0, 32);
        if (*(uint8_t *)&g_14a9517c4 != 1) {
            v8 = a2;
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(20 - (uint32_t)(uint8_t)a2, insert128(v5, as_u32(v6 / v2), 0, 32),   &v9);
            v8 = a2;
            v7 = insert128(v9, as_u32(as_f32((uint32_t)v9) * v2), 0, 32);
        }
        v10 = *(float_u *)(a1->f0x8_64 + 8);
        v11 = ~(uint128_t)(uint32_t)-(int32_t)(v10 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32);
        if (v8 == 0) {
            v12 = insert128(v11, as_u32(f32_min_x86(as_f32((uint32_t)v11), as_f32((uint32_t)v7))), 0, 32);
        } else {
            v12 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < as_f32((uint32_t)v7)), 0, 32), v7, (uint128_t)as_u32(f32_min_x86(v2, as_f32((uint32_t)v11))));
        }
    } else {
        if ((uint8_t)a2 == 0) {
            v12 = 0;
            goto L_b16;
        }
        v12 = (uint128_t)as_u32(v2);
    }
    if (!f32_lessgreater(as_f32((uint32_t)v12), 0.0f) && !f32_unordered(as_f32((uint32_t)v12), 0.0f)) {
    L_b16:
        if ((*(uint8_t *)(a1->f0x8_64 + 24) & 2) != 0) {
            return;
        }
    }
    local_3c = 64;
    sub_1414397d0(a1, v12, 0, &local_3c, 0);
    return;
}

int32_t class_1465c7690::vf13(struct s_140001440_32 *a2, struct s_1400016d0_33 *a3, struct s_1402018a0_1 *a4, uint64_t a5)
{
    struct s_14143a340_32 *v1;
    struct s_14143a340_33 *v2;
    struct s_14143a340_34 *v3;
    void *v4, *v5;
    uint64_t v6, v10, v11, v14;
    struct s_14143a340_35 *v7;
    int32_t v8, v9;
    int64_t v12, v13;
    uint128_t v15;
    uint8_t local_68[44];

    if (this->f0x35_8 != 1) {
        return ((struct class_1465c7620 *)((struct class_1465c7620 *)this))->vf13(a2, a3, a4, a5);
    }
    if (this->f0x33_8 != 0) {
        return ((struct class_1465c7620 *)((struct class_1465c7620 *)this))->vf13(a2, a3, a4, a5);
    }
    v1 = (struct s_14143a340_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return ((struct class_1465c7620 *)((struct class_1465c7620 *)this))->vf13(a2, a3, a4, a5);
    }
    v2 = (struct s_14143a340_33 *)sub_141a90d90(((struct s_140212fd0_33 *)(v1->f0x20_64)));
    if (v2 == NULL) {
        return ((struct class_1465c7620 *)((struct class_1465c7620 *)this))->vf13(a2, a3, a4, a5);
    }
    v3 = (struct s_14143a340_34 *)v2->f0x28_64;
    if (v3 == NULL) {
        return ((struct class_1465c7620 *)((struct class_1465c7620 *)this))->vf13(a2, a3, a4, a5);
    }
    v4 = (void *)sub_141bb7df0(v3->f0x780_64, v3->f0x7c8_32);
    if (v4 == NULL) {
        return ((struct class_1465c7620 *)((struct class_1465c7620 *)this))->vf13(a2, a3, a4, a5);
    }
    v5 = *(ptr_u *)v4;
    v6 = VTCALL(v5, 26)(v4, v5, a3, a4);
    if (v6 == 0) {
        return ((struct class_1465c7620 *)((struct class_1465c7620 *)this))->vf13(a2, a3, a4, a5);
    }
    *(uint64_u *)local_68 = v6;
    *(uint64_u *)&local_68[8] = 0xffffffff;
    *(uint64_u *)&local_68[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_68[24] = 0;
    *(uint64_u *)&local_68[32] = 0x3f80000000000000;
    *(uint32_u *)&local_68[40] = 0xbef83f1b;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_68)));
    v7 = ((struct s_140014650_34 *)(*(ptr_u *)local_68));
    v8 = *(uint32_u *)&local_68[8];
    v9 = v7->f0x1c_32 & 0x7fffffff;
    if (((v8 >= v9) | (v8 < *(int32_u *)&local_68[16])) == 0) {
        v10 = v7->f0x20_64;
        v11 = (uint64_t)&v7->f0x20_64 + v10;
        if (((v11 == 0) | (v10 == 1)) == 0) {
            v12 = (int32_t)(v8 + *(uint32_u *)&local_68[12]);
            v13 = v12 / (uint32_t)v9;
            if ((int32_t)v13 != v13) __trap("de");
            v14 = (uint32_t)(v12 % (uint32_t)v9);
            ((void (*)(FD_ANYARGS))sub_141148da0)(v3,   &v15);
            if (as_f32((uint32_t)v15) >= *(float_u *)(v11 + v14 * 80 + 76)) {
                this->f0x33_8 = 1;
            }
        }
    }
    return ((struct class_1465c7620 *)((struct class_1465c7620 *)this))->vf13(a2, a3, a4, a5);
}

void sub_14143a4a0(struct s_14143a4a0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint32_t a5)
{
    uint16_t v1;
    struct s_140315fb0_0 *v2;
    float v3;
    uint64_t v4;
    uint128_t local_138;
    uint8_t local_128[206];

    v1 = *(uint16_u *)(sub_1450e1790(a1, a3) + 52);
    if (v1 < 0) {
        return;
    }
    v2 = (struct s_140315fb0_0 *)sub_14531ddb0(a2);
    if (v2 != NULL) {
        v3 = as_f32(a5);
        local_138 = 0;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   == 0) {
            v4 = 0;
        } else {
            v4 = *(uint32_u *)(((char *)(sub_144da1090(((void *)(VCALL(a1, 21)(a1, __noarg, __noarg, 0))), (uint32_t)v1, local_128))) + 28);
        }
        sub_143401aa0(((struct s_143401aa0_0 *)(local_128)), a4, a1, v4, ((uint64_t)(&local_138)), 516);
        *(uint16_u *)&local_128[204] = 0;
        *(uint128_u *)&local_128[156] = insert128(0x3e4ccccd00000000, (uint64_t)v_select32x4(v_fcmp_oeq32x4(v_shuffle32x4((uint128_t)as_u32(v3), 0x3e00000000000000, 0, 5, 6, 7), 0), u128(0x447a0000447a0000, 0x447a0000447a0000), v_shuffle32x4(insert128(0x3f800000, as_u32(1.0f / v3), 0, 32), 0x4100000000000000, 0, 5, 6, 7)), 64, 64);
        sub_1451d3090(v2, ((struct s_140315ed0_1 *)(local_128)));
    }
    return;
}

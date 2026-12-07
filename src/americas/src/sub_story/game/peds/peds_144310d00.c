#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144310d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_140656c70.h"
#include "americas/src/sub_story/game/audio/audio_140a31b90.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144efd710.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

void class_1465d3a70__vf1(uint64_t a1, struct s_144310d00_1 *a2)
{
    struct s_144310d00_32 *v1;
    struct s_144310d00_33 *v2;
    struct s_144310d00_34 *v3;
    struct s_144310d00_35 *v4;
    uint64_t v5, v8, v9, v20, v22;
    struct s_1401d89d0_1 *v6;
    struct s_144310d00_36 *v7;
    void *v10, *v18;
    uint8_t v11, v12, v13, v14, v15, v16, v17;
    uint32_t v19;
    uint128_t v21, v23;
    uint32_t local_28;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_144310d00_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144310d00_33 *)sub_14520f7a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144310d00_34 *)sub_144f96a30(a2->f0x80_64);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144310d00_35 *)sub_140656e00(v3->f0x18_64);
    if (v4 == NULL) {
        return;
    }
    v5 = sub_144310e90(v1);
    if (v5 == 0) {
        return;
    }
    v6 = *(ptr_u *)v5;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_144310d00_36 *)sub_1401d89d0(v5 + 128, v6);
    if (v7 == NULL) {
        return;
    }
    v8 = sub_144d9fa40(v7->f0x9c_32);
    if (v8 == 0) {
        return;
    }
    v9 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v10 = (void *)(v8 + v9);
    v11 = *(uint8_t *)(v10 + 24);
    if (v11 != 30) {
        v12 = v11;
    } else {
        v13 = *(uint8_t *)(v10 + 25);
        if (v13 != 30) {
            v12 = v13;
        } else {
            v14 = *(uint8_t *)(v10 + 26);
            if (v14 != 30) {
                v12 = v14;
            } else {
                v15 = *(uint8_t *)(v10 + 27);
                if (v15 != 30) {
                    v12 = v15;
                } else {
                    v16 = *(uint8_t *)(v10 + 28);
                    if (v16 != 30) {
                        v12 = v16;
                    } else {
                        v17 = *(uint8_t *)(v10 + 29);
                        if (v17 == 30) {
                            return;
                        }
                        v12 = v17;
                    }
                }
            }
        }
    }
    v18 = *(ptr_u *)(v8 + ((uint64_t)v12 << 3) + 160);
    if (v18 == NULL) {
        return;
    }
    if ((uint8_t)sub_144efd710(v18 + 168, 0x2deefaddf19a8186, &local_1c) == 0) {
        return;
    }
    local_20 = 0;
    v19 = v2->f0x3c8_32;
    v20 = v2->f0x2148_64;
    if (v19 != 2) {
        v21 = local_1c;
        local_28 = v19;
    } else {
        v21 = local_1c;
        v22 = v2->f0x2168_64;
        local_28 = 2;
        v20 = v22 != 0 ? v22 : v20;
    }
    v23 = sub_144310ef0(v21, v21, &local_20, v20, local_28);
    sub_14042fa70(v4->f0x50_64, 0xca34640, v23);
    return;
}

void *sub_144310e90(struct s_144310e90_0 *a1)
{
    uint64_t v1;
    struct s_144310e90_32 *v2;
    void *v3;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = sub_144f3a1d0(a1->f0x9c_32);
    if (v1 == 0) {
        return NULL;
    }
    v2 = (struct s_144310e90_32 *)sub_145097680(v1 + 5136, 0);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (void *)v2->f0x20_64;
    if (v3 == NULL) {
        v3 = (void *)v2->f0x70_64;
    }
    if (v3 != NULL) {
        if ((uint8_t)sub_1450e1330(v3, 156) != 0) {
            return (void *)v2;
        }
    }
    return NULL;
}

float sub_144310ef0(uint128_t a1, uint128_t a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v2;
    uint64_t v3, v4;
    int32_t v5, v11, v12, v13;
    uint128_t v6, v7, v8, v9;
    float v10;

    v1 = a5;
    if (a4 == NULL) {
        v2 = 0;
        v3 = 1;
    } else {
        v4 = ((uint32_t)(v1 == 3) << 4) + (uint64_t)a4;
        v5 = *(uint32_u *)(v4 + 28);
        v2 = *(uint32_u *)(v4 + 32);
        v3 = (uint32_t)(v5 > 1 ? v5 : 1);
    }
    v6 = v_fadd32x4(v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(a1, a2, 0, 4, 2, 3), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v7 = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
    v8 = v_shuffle32x4(insert128(v6, as_u32(as_f32((uint32_t)v6) - f32_round_trunc(as_f32((uint32_t)v6))), 0, 32), insert128(v7, as_u32(as_f32((uint32_t)v7) - f32_round_trunc(as_f32((uint32_t)v7))), 0, 32), 0, 4, 2, 3);
    v9 = v_select32x4(v_fcmp_olt32x4(v8, 0), v_fadd32x4(v8, u128(0x3f8000003f800000, 0x3f8000003f800000)), v8);
    v10 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    if (!(as_f32(as_u32(v10) & 0x7fffffff) > 0.5f)) {
        v11 = *(uint32_u *)a3;
    } else {
        v12 = *(uint32_u *)a3;
        if (v10 >= 0.0f) {
            v13 = v12 - 1;
            *(uint32_u *)a3 = v13;
            if (v12 > 0) {
                return (as_f32((uint32_t)v9) + (float)v13) / (float)(int32_t)v3;
            }
            v11 = v3 - 1;
        } else {
            v11 = (v12 + 1) % (int32_t)v3;
        }
        *(uint32_u *)a3 = v11;
    }
    return (as_f32((uint32_t)v9) + (float)v11) / (float)(int32_t)v3;
}

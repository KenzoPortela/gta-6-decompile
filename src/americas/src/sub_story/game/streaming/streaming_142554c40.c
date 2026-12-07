#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142554c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404e5d90.h"
#include "americas/src/sub_story/game/audio/audio_140500080.h"
#include "americas/src/sub_story/game/scene/scene_140a82e00.h"
#include "americas/src/sub_story/game/scene/scene_140a83ca0.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/camera/camera_142533ed0.h"
#include "americas/src/sub_story/game/camera/camera_142533f10.h"
#include "americas/src/sub_story/game/camera/camera_142533f50.h"
#include "americas/src/sub_story/game/streaming/streaming_142553cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142553d00.h"
#include "americas/src/sub_story/game/renderer/renderer_144768270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/scene/scene_144efd710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"

int8_t sub_142554c40(struct s_142554c40_0 *a1, uint128_t a2, void *a3)
{
    uint32_t v1, v3, v4, v14;
    struct s_142554c40_32 *v2;
    void *v5;
    struct s_142554c40_33 *v6;
    struct s_142554c40_34 *v7;
    uint128_t v8, v15, v19, v20, v21;
    float v9;
    uint64_t v10, v12, v13, v16, v18;
    struct s_142554c40_35 *v11;
    struct s_142554e00_1 *v17;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x54_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (__builtin_expect(!!((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)), 0)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_142554c40_33 *)sub_1453c0100(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_142554c40_34 *)v6->f0x18_64;
    if (v7->f0x164_32 == 0) {
        return 0;
    }
    sub_142553cd0(a1->f0x20_64, &local_88);
    if (v7->f0x164_32 == 0) {
        return 0;
    }
    v8 = local_88;
    v9 = as_f32((uint32_t)a2) * as_f32((uint32_t)a2);
    v10 = 0;
    v11 = *(ptr_u *)&g_14abbf348;
    v12 = 0;
    do {
        v13 = v7->f0x168_64 + v10;
        v14 = *(uint32_u *)(v13 + 48);
        v15 = *(uint128_t *)v13;
        v16 = v11->f0x28_64 + ((uint32_t)(uint16_t)v14 << 4);
        if (*(uint16_u *)(v16 + 8) != (uint16_t)(v14 >> 16)) {
            v17 = (struct s_142554e00_1 *)(uint64_t)(v14 >> 16);
        } else {
            v17 = *(ptr_u *)v16;
            if (v17 != NULL) {
                if ((uint8_t)sub_142554e00(a1, v17, a3) == 0) goto continue_b13;
                v17 = (struct s_142554e00_1 *)__clobbered_rdx;
            }
        }
        local_98 = v15;
        v18 = sub_142554ef0(&local_98, v17, __noarg, __noarg);
        v11 = *(ptr_u *)&g_14abbf348;
        if ((uint8_t)v18 == 0) goto continue_b13;
        v19 = v_fsub32x4(v8, v15);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if (v9 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)))) {
            return 1;
        }
    continue_b13:
        v12 = v12 + 1;
        v10 = v10 + 64;
    } while (v12 < v7->f0x164_32);
    return 0;
}

int8_t sub_142554e00(struct s_142554e00_0 *a1, struct s_142554e00_1 *a2, void *a3)
{
    struct s_142554e00_32 *v1;
    uint8_t v2;
    uint32_t v3, v5, v6, v7, v10, v11;
    struct s_142554e00_33 *v4;
    uint64_t v8;
    struct s_142554e00_34 *v9;

    v1 = (struct s_142554e00_32 *)a2->f0x48_64;
    v2 = (a2->f0x154_8 & 1) == 0;
    if (__builtin_expect(!!(((v1 == NULL) | v2) != 0), 0)) {
        return 1;
    }
    if (__builtin_expect(!!(v1 == a3), 1)) {
        return 0;
    }
    if (v1->f0x30_8 == 3) {
        return 0;
    }
    v3 = a1->f0x48_32;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)&g_14abbe2e8;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000) && (uint64_t)v1 == v5 * v4->f0x8_32 + v4->f0x0_64) {
            return 0;
        }
    }
    v7 = a1->f0x4c_32;
    if (v7 == 0x1ffff) {
        v8 = 0;
    } else {
        v9 = *(ptr_u *)&g_14abbe2e8;
        v10 = v7 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) != 0) {
            v8 = 0;
        } else if ((v11 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v8 = 0;
        } else {
            v8 = v10 * v9->f0x8_32 + v9->f0x0_64;
        }
    }
    if ((uint64_t)v1 == v8) {
        return 0;
    }
    if ((uint64_t)v1 != a1->f0x88_64) {
        return 1;
    }
    return 0;
}

int32_t sub_142554ef0(struct s_142554ef0_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    uint128_t local_68;
    uint32_t local_34;
    uint8_t local_30[8];
    uint128_t local_28;

    sub_145362750(local_30);
    v1 = ((uint64_t)local_30 & 0xffffffffffffff00) | 1;
    local_28 = v_fadd32x4(*(uint128_t *)a1, *(uint128_u *)&g_149aa2b90);
    local_68 = 0;
    if ((uint32_t)sub_144f413e0(&local_28, &local_34, 1, (a4 & 0xffffffffffffff00) | 1, __unset(stack_28), __unset(stack_30), 1, local_30, 0) != 0) {
        if (as_f32(local_34) >= a1->f0x8_f32) {
            v1 = 0;
        }
    }
    return v1;
}

void sub_142554f70(uint32_t a1)
{
    struct s_142554f70_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_142554f70_33 *v5;
    struct s_142554f70_34 *v6;
    uint128_t v7;
    uint64_t v8;
    uint8_t local_40[17];

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = *(ptr_u *)&g_14abbe2e8;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = (struct s_142554f70_33 *)sub_1453c0100(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
            if (v5 != NULL) {
                v6 = (struct s_142554f70_34 *)v5->f0x18_64;
                v7 = v6->f0xe4_32;
                *(uint64_u *)local_40 = 0;
                *(uint64_u *)&local_40[8] = 0x3dcccccd3dcccccd;
                *(uint8_t *)&local_40[16] = 4;
                v8 = sub_142535580();
                sub_140a83ca0(v6, (uint32_t)v8, local_40, v7);
                sub_144768270(v6); return;
            }
        }
    }
    return;
}

int32_t sub_142555040(struct s_142555040_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t rsi;
    uint32_t v1, v2, v5, v6, v7, v8, v9, v11;
    struct s_142555040_32 *v3;
    void *v4;
    struct s_142555040_33 *v10;
    uint64_t local_30;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x30_32 != a2) {
        return v1;
    }
    sub_142553d00(a1, &local_30);
    if (local_30 != a3) {
        return v1;
    }
    if (a2 != 0) {
        if (a2 != 1) {
            return 0;
        }
        v2 = a1->f0x4c_32;
        if (v2 == 0x1ffff) {
            return v1;
        }
        v3 = *(ptr_u *)&g_14abbe2e8;
        v4 = (void *)v3->f0x28_64;
        v5 = *(uint32_u *)(v4 + ((uint64_t)(v2 & 0x1ffff) << 2));
        v6 = v3->f0x30_32;
        if ((~v5 & v6) != 0) {
            return v1;
        }
        if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            return v1;
        }
        if (v3->f0x0_64 == 0 || a1->f0x40_64 != a3) {
            return v1;
        }
        v7 = a1->f0x50_32;
        if (v7 != 0x1ffff) {
            v8 = *(uint32_u *)(v4 + ((uint64_t)(v7 & 0x1ffff) << 2));
            if (__builtin_expect(!!((~v8 & v6) == 0 && (v8 & 0x7fe0000) == (v7 & 0xfffe0000)), 0)) {
                return 0;
            }
        }
        return (rsi & 0xffffffffffffff00) | (uint8_t)(a3 != 0);
    }
    v9 = a1->f0x48_32;
    if (v9 == 0x1ffff) {
        return v1;
    }
    v10 = *(ptr_u *)&g_14abbe2e8;
    v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v9 & 0x1ffff) << 2));
    if ((~v11 & v10->f0x30_32) != 0 || (v11 & 0x7fe0000) != (v9 & 0xfffe0000) || v10->f0x0_64 == 0 || a1->f0x38_64 != a3) {
        return v1;
    }
    return 0;
}

int32_t sub_142555180(struct s_142555180_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_142555040(a1, a2, a3);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = a1->f0x30_32;
    sub_1425380b0(a1, a2, a3);
    if (v2 != a2) {
        sub_142538110(a1);
    } else if (a2 == 1) {
        sub_142537be0(a1);
    } else {
        if (a2 != 0) {
            return (uint64_t)(uint32_t)v1;
        }
        sub_1425364f0(a1);
    }
    return (uint64_t)(uint32_t)v1;
}

int32_t sub_1425551f0(struct s_1425551f0_0 *a1, uint32_t a2, struct s_1425551f0_2 *a3)
{
    struct s_1425551f0_32 *v1;
    uint64_t v2, v3;
    uint32_t v4;
    uint64_t local_40;

    v1 = (struct s_1425551f0_32 *)a3->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x60_64;
    }
    v3 = sub_142555040(a1, a2, v2);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = a1->f0x30_32;
    if (a2 == 1) {
        sub_142533ed0(*(uint64_u *)(a1->f0x10_64 + 16), &local_40);
        sub_142533f10(a1, local_40);
        a1->f0x40_64 = v2;
        sub_142537eb0(a1, a3);
        v3 = (uint32_t)v3;
    } else if (a2 == 0) {
        sub_142533f10(a1, v2);
        a1->f0x40_64 = 0;
        sub_1425379c0(a1, a3, 1);
        v3 = (uint32_t)v3;
    }
    a1->f0x30_32 = a2;
    if (v4 != a2) {
        sub_142538110(a1);
        v3 = (uint32_t)v3;
    }
    return v3;
}

int32_t sub_1425552c0(struct s_142525be0_0 *a1, void *a2)
{
    struct s_1425552c0_32 *v1;
    uint64_t v2, v3;
    void *v4, *v7;
    uint8_t v5, v6, v8, v9, v10, v11, v12;

    *(uint32_u *)a2 = 0;
    v1 = (struct s_1425552c0_32 *)sub_142525be0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint8_t *)&g_149aa2fa0 != 1) {
        return 0;
    }
    v2 = sub_144d9fa40(v1->f0x9c_32);
    if (v2 == 0) {
        return 0;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v4 = (void *)(v2 + v3);
    v5 = *(uint8_t *)(v4 + 24);
    if (v5 != 30) {
        v6 = v5;
        v7 = *(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160);
        if (v7 == NULL) {
            return 0;
        }
        return sub_144efd710(v7 + 168, 0x2deefaddf19a8186, a2);
    }
    v8 = *(uint8_t *)(v4 + 25);
    if (v8 != 30) {
        v6 = v8;
        v7 = *(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160);
        if (v7 == NULL) {
            return 0;
        }
        return sub_144efd710(v7 + 168, 0x2deefaddf19a8186, a2);
    }
    v9 = *(uint8_t *)(v4 + 26);
    if (v9 != 30) {
        v6 = v9;
    } else {
        v10 = *(uint8_t *)(v4 + 27);
        if (v10 != 30) {
            v6 = v10;
        } else {
            v11 = *(uint8_t *)(v4 + 28);
            if (v11 != 30) {
                v6 = v11;
            } else {
                v12 = *(uint8_t *)(v4 + 29);
                if (v12 == 30) {
                    return 0;
                }
                v6 = v12;
            }
        }
    }
    v7 = *(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160);
    if (v7 != NULL) {
        return sub_144efd710(v7 + 168, 0x2deefaddf19a8186, a2);
    }
    return 0;
}

void sub_142555380(struct s_142525be0_0 *a1, uint128_t a2)
{
    struct s_142555380_32 *v1;
    uint64_t v2, v3;
    void *v4, *v7;
    uint8_t v5, v6, v8, v9, v10, v11, v12;

    v1 = (struct s_142555380_32 *)sub_142525be0(a1);
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)&g_149aa2fa0 != 1) {
        return;
    }
    v2 = sub_144d9fa40(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v4 = (void *)(v2 + v3);
    v5 = *(uint8_t *)(v4 + 24);
    if (v5 != 30) {
        v6 = v5;
        v7 = *(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160);
        if (v7 == NULL) {
            return;
        }
        sub_144f82240(v7 + 168, 0x2deefaddf19a8186, insert128(a2, as_u32(as_f32((uint32_t)a2) * 0.15915494f), 0, 32), 2); return;
    }
    v8 = *(uint8_t *)(v4 + 25);
    if (v8 != 30) {
        v6 = v8;
        v7 = *(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160);
        if (v7 == NULL) {
            return;
        }
        sub_144f82240(v7 + 168, 0x2deefaddf19a8186, insert128(a2, as_u32(as_f32((uint32_t)a2) * 0.15915494f), 0, 32), 2); return;
    }
    v9 = *(uint8_t *)(v4 + 26);
    if (v9 != 30) {
        v6 = v9;
    } else {
        v10 = *(uint8_t *)(v4 + 27);
        if (v10 != 30) {
            v6 = v10;
        } else {
            v11 = *(uint8_t *)(v4 + 28);
            if (v11 != 30) {
                v6 = v11;
            } else {
                v12 = *(uint8_t *)(v4 + 29);
                if (v12 == 30) {
                    return;
                }
                v6 = v12;
            }
        }
    }
    v7 = *(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160);
    if (v7 != NULL) {
        sub_144f82240(v7 + 168, 0x2deefaddf19a8186, insert128(a2, as_u32(as_f32((uint32_t)a2) * 0.15915494f), 0, 32), 2); return;
    }
    return;
}

void sub_142555450(struct s_142525be0_0 *a1)
{
    struct s_142555450_32 *v1;
    uint64_t v2, v3;
    void *v4, *v7;
    uint8_t v5, v6, v8, v9, v10, v11, v12;

    v1 = (struct s_142555450_32 *)sub_142525be0(a1);
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)&g_149aa2fa0 != 1) {
        return;
    }
    v2 = sub_144d9fa40(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v4 = (void *)(v2 + v3);
    v5 = *(uint8_t *)(v4 + 24);
    if (v5 != 30) {
        v6 = v5;
        v7 = *(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160);
        if (v7 == NULL) {
            return;
        }
        sub_145147b60(v7 + 168, 0x2deefaddf19a8186, 2); return;
    }
    v8 = *(uint8_t *)(v4 + 25);
    if (v8 != 30) {
        v6 = v8;
        v7 = *(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160);
        if (v7 == NULL) {
            return;
        }
        sub_145147b60(v7 + 168, 0x2deefaddf19a8186, 2); return;
    }
    v9 = *(uint8_t *)(v4 + 26);
    if (v9 != 30) {
        v6 = v9;
    } else {
        v10 = *(uint8_t *)(v4 + 27);
        if (v10 != 30) {
            v6 = v10;
        } else {
            v11 = *(uint8_t *)(v4 + 28);
            if (v11 != 30) {
                v6 = v11;
            } else {
                v12 = *(uint8_t *)(v4 + 29);
                if (v12 == 30) {
                    return;
                }
                v6 = v12;
            }
        }
    }
    v7 = *(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160);
    if (v7 != NULL) {
        sub_145147b60(v7 + 168, 0x2deefaddf19a8186, 2); return;
    }
    return;
}

int8_t sub_142555500(struct s_142525be0_0 *a1, uint128_t a2, uint128_t a3)
{
    struct s_142555500_32 *v1;
    uint64_t v2, v3;
    void *v4, *v12, *v13;
    uint8_t v5, v6, v7, v8, v9, v10, v11;

    v1 = (struct s_142555500_32 *)sub_142525be0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint8_t *)&g_149aa2fa0 != 1) {
        return 0;
    }
    v2 = sub_144d9fa40(v1->f0x9c_32);
    if (v2 == 0) {
        return 0;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v4 = (void *)(v2 + v3);
    v5 = *(uint8_t *)(v4 + 24);
    if (v5 != 30) {
        v6 = v5;
    } else {
        v7 = *(uint8_t *)(v4 + 25);
        if (v7 != 30) {
            v6 = v7;
        } else {
            v8 = *(uint8_t *)(v4 + 26);
            if (v8 != 30) {
                v6 = v8;
            } else {
                v9 = *(uint8_t *)(v4 + 27);
                if (v9 != 30) {
                    v6 = v9;
                } else {
                    v10 = *(uint8_t *)(v4 + 28);
                    if (v10 != 30) {
                        v6 = v10;
                    } else {
                        v11 = *(uint8_t *)(v4 + 29);
                        if (v11 == 30) {
                            return 0;
                        }
                        v6 = v11;
                    }
                }
            }
        }
    }
    v12 = *(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160);
    if (v12 != NULL) {
        v13 = v12 + 168;
        sub_144f82240(v13, 0x2deefadd7f70cd9e, a2, 2);
        sub_144f82240(v13, 0x2deefadd54c1f841, a3, 2);
        return 1;
    }
    return 0;
}

void sub_142555600(struct s_142525be0_0 *a1)
{
    struct s_142555600_32 *v1;
    uint64_t v2, v3;
    void *v4, *v12, *v13;
    uint8_t v5, v6, v7, v8, v9, v10, v11;

    v1 = (struct s_142555600_32 *)sub_142525be0(a1);
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)&g_149aa2fa0 != 1) {
        return;
    }
    v2 = sub_144d9fa40(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v4 = (void *)(v2 + v3);
    v5 = *(uint8_t *)(v4 + 24);
    if (v5 != 30) {
        v6 = v5;
    } else {
        v7 = *(uint8_t *)(v4 + 25);
        if (v7 != 30) {
            v6 = v7;
        } else {
            v8 = *(uint8_t *)(v4 + 26);
            if (v8 != 30) {
                v6 = v8;
            } else {
                v9 = *(uint8_t *)(v4 + 27);
                if (v9 != 30) {
                    v6 = v9;
                } else {
                    v10 = *(uint8_t *)(v4 + 28);
                    if (v10 != 30) {
                        v6 = v10;
                    } else {
                        v11 = *(uint8_t *)(v4 + 29);
                        if (v11 == 30) {
                            return;
                        }
                        v6 = v11;
                    }
                }
            }
        }
    }
    v12 = *(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160);
    if (v12 != NULL) {
        v13 = v12 + 168;
        sub_145147b60(v13, 0x2deefadd7f70cd9e, 2);
        sub_145147b60(v13, 0x2deefadd54c1f841, 2); return;
    }
    return;
}

int32_t sub_1425556d0(struct s_1425556d0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4, v5, v12, v26, v29, v30, v31, v34, v35;
    uint64_t v2, v13, v21, v27, v32, v37, v38, v39, v40;
    struct s_1425556d0_32 *v3;
    void *v6, *v9, *v23, *v25;
    struct s_1425556d0_33 *v7;
    struct s_1425556d0_34 *v8;
    uint128_t v10, v11;
    v256_t v14, v15, v16, v17, v18, v19;
    uint16_t v20;
    struct s_1425556d0_36 *v22, *v24;
    struct s_1425556d0_38 *v28;
    struct s_1425556d0_39 *v33;
    uint8_t v36;
    uint128_t local_e18;
    uint64_t local_e08;
    uint64_t local_e00;
    uint8_t local_df8[32];
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = a1->f0x54_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = *(ptr_u *)&g_14abbe2e8;
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v7 = (struct s_1425556d0_33 *)sub_1453c0100(*(uint32_u *)(v6 + v4 * v3->f0x8_32 + 156));
    if (v7 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v8 = (struct s_1425556d0_34 *)v7->f0x18_64;
    v9 = (void *)v8->f0x18_64;
    v10 = *(uint128_t *)v9;
    v11 = *(uint128_t *)(v9 + ((uint32_t)((uint64_t)(uint8_t)(v8->f0x14_32 - 1) * 5) << 4));
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1451ae520(local_db8);
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8c8, local_db8, 1264);
    } else {
        v12 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v12 != 0) {
            v13 = (uint64_t)v12 << 2;
            if (v12 >= 257) {
                *(uint32_u *)&local_8c8[32] = v12;
            }
            memcpy(local_8a0, local_d90, v13);
            *(uint32_u *)&local_8c8[36] = v12;
        }
        v14 = *(v256_u *)&local_d90[1024];
        v15 = *(v256_u *)&local_d90[1101];
        v16 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
        v17 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_8a0[1101] = v15;
        *(v256_u *)&local_8a0[1088] = v16;
        *(v256_u *)&local_8a0[1024] = v14;
        v18 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_428 = v17;
        v19 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_428[32] = v18;
        *(v256_u *)&local_428[48] = v19;
    }
    *(uint64_u *)&local_db8[16] = 0;
    *(ptr_u *)local_8c8 = local_428;
    *(uint128_t *)local_db8 = 0;
    *(uint64_u *)&local_db8[24] = 0x20ffffffff;
    *(uint32_u *)&local_db8[32] = 0;
    *(uint8_t *)&local_db8[36] = 0;
    *(ptr_u *)&local_428[376] = local_db8;
    sub_144ec6720();
    v20 = *(uint16_u *)&local_db8[28];
    v21 = (uint32_t)v20 << 6;
    v22 = (struct s_1425556d0_36 *)sub_144f97130(v21);
    if (v20 != 0 && v22 != NULL) {
        v23 = (void *)v22 + v21;
        v24 = v22;
        do {
            *(v256_u *)((void *)v24 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v24 = v256(0, 0, 0, 0);
            v24->f0x20_64 = 0xffffffff00000000;
            v24->f0x28_16 = 0xffff;
            v24 = (void *)v24 + 64;
        } while (v24 != v23);
    }
    *(ptr_u *)local_db8 = v22;
    sub_144ec6670();
    *(uint8_t *)&local_db8[36] = 1;
    sub_144f65500(*(uint64_u *)local_8c8, *(uint64_u *)local_db8, *(uint16_u *)&local_db8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = local_db8;
    v25 = (void *)sub_144febb80(local_8c8);
    local_dd8 = v10;
    local_dc8 = v11;
    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v25, &local_dc8, &local_dd8, 0);
    *(uint64_u *)local_df8 = a1->f0x88_64;
    v26 = a1->f0x4c_32;
    if (v26 == 0x1ffff) {
        v27 = 0;
    } else {
        v28 = *(ptr_u *)&g_14abbe2e8;
        v29 = v26 & 0x1ffff;
        v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2));
        if ((~v30 & v28->f0x30_32) != 0 || (v30 & 0x7fe0000) != (v26 & 0xfffe0000)) {
            v27 = 0;
        } else {
            v27 = v29 * v28->f0x8_32 + v28->f0x0_64;
        }
    }
    *(uint64_u *)&local_df8[8] = v27;
    v31 = a1->f0x48_32;
    if (v31 == 0x1ffff) {
        v32 = 0;
    } else {
        v33 = *(ptr_u *)&g_14abbe2e8;
        v34 = v31 & 0x1ffff;
        v35 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2));
        if ((~v35 & v33->f0x30_32) != 0) {
            v32 = 0;
        } else if ((v35 & 0x7fe0000) != (v31 & 0xfffe0000)) {
            v32 = 0;
        } else {
            v32 = v34 * v33->f0x8_32 + v33->f0x0_64;
        }
    }
    *(uint64_u *)&local_df8[16] = v32;
    *(ptr_u *)&local_df8[24] = a3;
    sub_1451ae770(local_8c8, local_df8, 4, 0);
    *(uint64_u *)&local_8a0[1104] = 8192;
    *(uint64_u *)&local_8a0[1096] = 132;
    local_e00 = 0;
    sub_142555d40(a1, &local_e00);
    local_e08 = (uint64_t)a1;
    sub_1451ae490(local_8c8, &local_e08);
    v36 = (uint8_t)sub_1400d0610(local_8c8, 0);
    if (v36 == 0) {
        v2 = (uint64_t)local_8c8;
    } else if (*(uint16_u *)&local_db8[30] == 0) {
        v2 = ((uint64_t)local_8c8 & 0xffffffffffffff00) | 1;
    } else {
        v37 = 0;
        v38 = 0;
        for (;;) {
            *(uint128_t *)a2 = *(uint128_t *)(*(uint64_u *)local_db8 + v37);
            local_e18 = *(uint128_t *)a2;
            v39 = sub_142554ef0(&local_e18, __noarg, __noarg, __noarg);
            v2 = (uint32_t)v39;
            if ((uint8_t)v39 != 0) break;
            v38 = v38 + 1;
            if (v38 >= *(uint16_u *)&local_db8[30]) break;
            v37 = v37 + 64;
        }
    }
    sub_144e510e0(local_db8);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v40 = *(uint64_u *)&local_428[392];
    if ((uint64_t)local_298 != v40 && v40 != 0) {
        sub_144d9c130(v40);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(local_8c8);
    if (v36 != 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_142555c00(struct s_142554e00_0 *a1, struct s_142555c00_1 *a2)
{
    uint32_t v1, v8;
    void *v2;
    uint128_t v3, v6, v7;
    struct s_142555c00_32 *v4;
    uint64_t v5, v9;
    struct s_142555c00_33 *v10;
    struct s_142555c00_35 *v11, *v14;
    int16_t v12, v13;
    uint8_t local_48[16];
    uint128_t local_38;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        if ((uint8_t)sub_142554e00(a1, a2, 0) == 0) {
            return 0;
        }
        v2 = (void *)a2->f0x48_64;
        if (((v2 == NULL) | ((a2->f0x154_8 & 1) == 0)) == 0) {
            VCALL(v2, 65)(v2, local_48);
            v3 = *(uint128_t *)local_48;
            v4 = (struct s_142555c00_32 *)__clobbered_rdx;
            v5 = __clobbered_r8;
        } else {
            v6 = *(uint128_t *)((void *)a2 + 128);
            v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v3 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
            sub_144e43930(a2, local_48);
            v8 = *(uint32_u *)local_48;
            v4 = *(ptr_u *)&g_14abbf348;
            v5 = v8 >> 16;
            v9 = v4->f0x28_64 + ((uint32_t)(uint16_t)v8 << 4);
            if (*(uint16_u *)(v9 + 8) == (uint16_t)(v8 >> 16)) {
                v10 = *(ptr_u *)v9;
                if (v10 != NULL) {
                    v11 = *(ptr_u *)(v10->f0x8_64 + 32);
                    if (v11 != NULL) {
                        if (v11->f0x10_8 != 6) {
                            v3 = v_fmul32x4(v_fadd32x4(*(uint128_t *)((void *)v11 + 32), *(uint128_u *)((void *)v11 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        } else {
                            v12 = *(uint16_u *)&local_48[4];
                            if (v12 == 0xfffe) {
                                v4 = (struct s_142555c00_32 *)(uint64_t)v12;
                                v3 = v_fmul32x4(v_fadd32x4(*(uint128_t *)((void *)v11 + 32), *(uint128_u *)((void *)v11 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            } else {
                                v13 = (uint16_t)sub_1403dc2f0(v10, v12);
                                if (v13 == 0xffff || v13 >= v11->f0x9a_16) {
                                    v4 = (struct s_142555c00_32 *)__clobbered_rdx;
                                    v5 = __clobbered_r8;
                                } else {
                                    v14 = *(ptr_u *)(v11->f0x70_64 + ((uint64_t)v13 << 3));
                                    if (v14 == NULL) {
                                        v4 = (struct s_142555c00_32 *)__clobbered_rdx;
                                        v5 = __clobbered_r8;
                                    } else {
                                        v4 = (struct s_142555c00_32 *)__clobbered_rdx;
                                        v5 = __clobbered_r8;
                                        v3 = v_fmul32x4(v_fadd32x4(*(uint128_t *)((void *)v14 + 32), *(uint128_u *)((void *)v14 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        local_38 = v3;
        v1 = (uint32_t)sub_142554ef0(&local_38, v4, v5, __noarg);
    }
    return v1;
}

void *sub_142555d40(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_142555c00;
    return a1;
}

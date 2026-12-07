#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456f2620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/script/script_14088f6a0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73e00.h"
#include "americas/src/sub_story/game/scene/scene_140b74ae0.h"
#include "americas/src/sub_story/game/peds/peds_140b78e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140b78ed0.h"
#include "americas/src/sub_story/game/camera/camera_140f0a6f0.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/network/network_1412dd070.h"
#include "americas/src/sub_story/game/peds/peds_14143aaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141754b70.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ae380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf990.h"
#include "americas/src/sub_story/game/peds/peds_142639d00.h"
#include "americas/src/sub_story/game/peds/peds_142639d70.h"
#include "americas/src/sub_story/game/peds/peds_142639fe0.h"
#include "americas/src/sub_story/game/peds/peds_1432093e0.h"
#include "americas/src/sub_story/game/audio/audio_1439884d0.h"
#include "americas/src/sub_story/game/peds/peds_143c954a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void sub_1456f2620(struct s_1456f2620_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v6, v7, v21, v26, v29, v31;
    struct s_1456f2620_32 *v2;
    bool v3, v11;
    uint64_t v4, v5, v9, v12, v16, v20, v30, v35, v38;
    struct s_1409c7720_0 *v8;
    struct s_14017c310_0 *v10;
    uint8_t v13, v17, v23, v34, v36, v39, v40;
    struct s_1456f2620_34 *v14;
    float v15, v25, v37;
    uint128_t v18, v22;
    struct s_1456f2620_38 *v19;
    struct s_1456f2620_39 *v24;
    struct s_14088f6a0_0 *v27;
    struct s_140004b40_0 *v28;
    struct s_144fb8950_0 *v32;
    struct s_1456f2620_37 *v33;
    uint8_t local_7e;
    uint8_t local_7d;
    uint8_t local_7c[20];
    uint128_t local_68;

    v1 = a1->f0x9c_32;
    *(uint64_u *)&local_7c[4] = a2;
    v2 = (struct s_1456f2620_32 *)sub_144e63d10(v1);
    v3 = v2 == NULL;
    if (v3) {
        local_7e = 1;
    } else {
        v4 = sub_144fc6390(v2);
        v2->f0x223_8 = v2->f0x223_8 | 2;
        v2->f0x237_8 = v2->f0x237_8 | 0x10;
        v5 = sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612));
        local_7e = v4;
        if ((uint8_t)v5 != 0) {
            sub_140b78ed0(v2->f0x8_64, v2->f0xb58_32);
            sub_1456f2b90((void *)v2 + 576);
            a3 = __clobbered_r8;
        }
    }
    v6 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v6) != 0), 0)) {
        sub_142639d70(1);
        v7 = a1->f0x9c_32;
        a3 = __clobbered_r8;
    } else {
        v7 = v6;
    }
    v8 = (struct s_1409c7720_0 *)sub_144d9f7c0(v7);
    v9 = sub_144e6ea40(v7);
    *(uint64_u *)&local_7c[12] = v9;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        v10 = NULL;
    } else {
        v10 = (struct s_14017c310_0 *)sub_144e6e9f0(v9);
    }
    v11 = v8 == NULL;
    if (!v11) {
        if (__builtin_expect(!!((uint8_t)sub_144eada80(v8, 3) != 0), 0)) {
            ((void (*)(FD_ANYARGS))sub_1417ae380)(v8, 3);
        } else {
            sub_1409c49d0(v8, 3, (a3 & 0xffffffffffffff00) | 1);
        }
    }
    v12 = sub_144eadc30(a1);
    if (v10 == NULL) {
        v13 = v12;
    } else {
        local_7d = v12;
        sub_140b78e60(a1, 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff);
        *(uint8_t *)local_7c = 0;
        sub_140264ac0(v10, 0xddbf0e0d, local_7c, 0x8000);
        *(uint32_u *)local_7c = *(uint32_u *)&g_14abbef40;
        sub_1404b8950(v10, 0xb987ecb1, local_7c, 0x8000);
        *(uint32_u *)local_7c = 0;
        sub_14017c310(v10, 0x71afb2e5, local_7c, 0x8000);
        *(uint8_t *)local_7c = 1;
        sub_140264ac0(v10, 0x5d4eadf6, local_7c, 0x8000);
        *(uint32_u *)local_7c = 0;
        sub_14017c310(v10, 0xcc0d2fed, local_7c, 0x8000);
        v14 = *(ptr_u *)&local_7c[4];
        v15 = v14->f0x8_f32;
        *(uint8_t *)local_7c = 0;
        v16 = v14->f0x0_64;
        v17 = local_7d;
        v18 = v_shuffle32x4(((uint128_t)(uint64_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 < -10.0f), u128(0xc1200000c1200000, 0xc1200000c1200000), (uint128_t)as_u32(f32_min_x86(0.0f, v15))) << 64) | v16, (uint128_t)v16, 0, 1, 2, 4);
        if (__builtin_expect(!!((v11 | v17) != 0), 1)) {
            v13 = v17;
        } else if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
            v19 = (struct s_1456f2620_38 *)sub_144e59150(a1->f0x9c_32);
            if (v19 == NULL) {
                v20 = 0;
            } else {
                v20 = v19->f0x154_32;
            }
            v21 = (uint32_t)sub_144dc06c0(v20);
            v22 = sub_144fc5ef0((void *)v8 + 7536);
            if (__builtin_expect(!!(v21 < 1001), 0)) {
                v23 = 0;
            } else {
                v24 = *(ptr_u *)&local_7c[4];
                v25 = v24->f0x8_f32;
                v23 = 1;
                if ((~local_7e & (-1.0f > v25)) == 0) {
                    if (-3.0f > v25) {
                        if (0.01f > f32_max_x86(as_f32((uint32_t)(v22 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v22))) goto L_b48;
                    }
                    v26 = v_fcmp_olt32x4(v22, 0xbf333333) & v_fcmp_olt32x4((uint128_t)as_u32(v25), 0xc0c00000);
                    v23 = (uint8_t)v26 & 1;
                }
            }
        L_b48:
            v13 = local_7d;
            *(uint8_t *)local_7c = v23;
        } else {
            v13 = v17;
        }
        sub_140264ac0(v10, 0x38c9c302, local_7c, 0x8000);
        v27 = *(ptr_u *)&local_7c[12];
        local_68 = v18;
        sub_14088f6a0(v27, 0x57953d18, &local_68, 333);
    }
    v28 = (struct s_140004b40_0 *)sub_141223540(a1->f0x9c_32, 1);
    if (v28 != NULL) {
        sub_1412dd3d0(v28, 15, 1);
    }
    v29 = a1->f0x9c_32;
    v30 = sub_1450e1520(v29);
    if (v30 == 0) {
        v31 = v29;
    } else {
        sub_14143aaf0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 952), v30);
        v31 = a1->f0x9c_32;
    }
    v32 = (struct s_144fb8950_0 *)sub_144fab120(v31);
    v33 = (struct s_1456f2620_37 *)sub_144dd1230(v31);
    if (__builtin_expect(!!(v32 != NULL), 0)) {
        if ((uint8_t)sub_140066da0(v32) == 0) {
            v34 = 0;
        } else {
            v35 = sub_1439884d0(v32);
            v34 = (uint8_t)v35 ^ 1;
        }
    } else {
        v34 = 0;
    }
    if (__builtin_expect(!!(v33 == NULL), 0)) {
        v36 = 0;
    } else {
        v37 = v33->f0x44_f32;
        v36 = v37 == 1.0f;
        if (__builtin_expect(!!(!v3 && v37 == 1.0f), 0)) {
            v36 = v2->f0xb79_8 ^ 1;
        }
    }
    if (__builtin_expect(!!(v13 != 0), 0)) {
        v38 = sub_140b766d0(v31);
        v39 = (uint8_t)v38 ^ 1;
    } else {
        v39 = 0;
    }
    if (v34 != 0) {
        v40 = 1;
    } else {
        v40 = v39 | v36;
    }
    sub_1456f2ab0(a1, v40 & 1);
    sub_1419cf990(a1); return;
}

void sub_1456f2ab0(struct s_1456f2ab0_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_1456f2ab0_32 *v4;
    uint8_t local_19;

    local_19 = a2;
    if (a2 != 0) {
        if ((uint8_t)sub_144ead980(a1) == 0) {
            return;
        }
    }
    if ((uint8_t)sub_144ead8e0(a1, 0) == a2) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        sub_140264ac0(sub_144e6e9f0(v2), 0x9a56d475, &local_19, 0x8000);
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_1456f2ab0_32 *)sub_144d9f7c0(v3);
    if (v4 != NULL) {
        v4->f0xec8_8 = a2;
        sub_143c954a0(v4, a2);
    }
    if (a2 == 0) {
        sub_1432094e0(a1);
    } else {
        sub_143209430(a1);
    }
    v5 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v5) == 0) {
        return;
    }
    if ((uint8_t)sub_144f874e0(v5) == 0) {
        sub_142639d00(a2); return;
    }
    sub_142639fe0(a2); return;
}

void sub_1456f2b90(struct s_1456f2b90_0 *a1)
{
    uint32_t v1, v3, v4, v6;
    struct s_1456f2b90_32 *v2;
    struct s_1456f2b90_33 *v5;

    if (__builtin_expect(!!(a1->f0x3c8_32 != 0), 0)) {
        v1 = a1->f0x3c4_32;
        if (v1 != 0x1ffff) {
            v2 = *(ptr_u *)&g_14abb6918;
            v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
            if ((~v3 & v2->f0x30_32) == 0 && (v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                if (v2->f0x0_64 != 0) goto L_b2;
            }
        }
    }
    sub_141754b70((void *)a1 + 964, 0x77f2286a, a1->f0x360_64);
L_b2:
    if (__builtin_expect(!!(a1->f0x3d0_32 == 0), 1)) {
        sub_141754b70((void *)a1 + 972, 0x5e2c74df, a1->f0x360_64); return;
    }
    v4 = a1->f0x3cc_32;
    if (v4 == 0x1ffff) {
        sub_141754b70((void *)a1 + 972, 0x5e2c74df, a1->f0x360_64); return;
    }
    v5 = *(ptr_u *)&g_14abb6918;
    v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
    if ((~v6 & v5->f0x30_32) == 0) {
        if ((v6 & 0x7fe0000) == (v4 & 0xfffe0000) && v5->f0x0_64 != 0) {
            return;
        }
    }
    sub_141754b70((void *)a1 + 972, 0x5e2c74df, a1->f0x360_64); return;
}

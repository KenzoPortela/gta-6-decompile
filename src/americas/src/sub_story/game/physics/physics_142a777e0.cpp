#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142a777e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1400f9e50.h"
#include "americas/src/sub_story/game/scene/scene_1400fd650.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/streaming/streaming_1401be7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6c0.h"
#include "americas/src/sub_story/game/network/network_14037bd30.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/camera/camera_140440660.h"
#include "americas/src/sub_story/game/scene/scene_1406386d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/audio/audio_1407cb700.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/peds/peds_1408a62e0.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140983660.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/task/ai_140a60380.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6180.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/frontend/frontend_141b15580.h"
#include "americas/src/sub_story/game/frontend/frontend_141b15680.h"
#include "americas/src/sub_story/game/frontend/frontend_141b156a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b156e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b157b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/audio/audio_1422b3100.h"
#include "americas/src/sub_story/game/network/network_1423040f0.h"
#include "americas/src/sub_story/game/scene/scene_14231ecd0.h"
#include "americas/src/sub_story/game/camera/camera_14262ad50.h"
#include "americas/src/sub_story/game/streaming/streaming_142945070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142945470.h"
#include "americas/src/sub_story/game/script/script_142945600.h"
#include "americas/src/sub_story/game/frontend/frontend_142a58930.h"
#include "americas/src/sub_story/game/streaming/streaming_142a74ce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/script/script_145421400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/streaming/streaming_14583fec0.h"
#include "americas/src/sub_story/game/audio/audio_1458fb770.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f6ef0.h"
#include "americas/src/sub_story/game/peds/peds_145a742a0.h"

float sub_142a777e0(struct s_142a777e0_0 *a1, struct s_142a777e0_1 *a2, uint32_t a3)
{
    uint32_t v1;
    void *v2, *v3;

    if (a2->f0x74_32 <= a3) {
        v1 = 0;
    } else {
        v2 = (void *)a2->f0x78_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = ((char *)(v2)) + ((uint64_t)a3 << 4);
            if (*(uint32_u *)(((char *)(v3)) + 4) == 0) {
                v1 = 0;
            } else {
                v1 = as_u32(f32_max_x86(a1->f0x2fa78_f32 - *(float_u *)(((char *)((void *)a2)) + ((uint64_t)*(uint32_u *)v3 << 2) + 0xfaac), 0.0f));
            }
        }
    }
    return as_f32(v1);
}

void *sub_142a77820(void *a1, uint32_t a2)
{
    return ((char *)(a1)) + ((uint64_t)a2 << 4) + 8;
}

int8_t sub_142a77830(struct s_142a77830_0 *a1, void *a2)
{
    int32_t v1;
    struct s_142a77830_32 *v2;
    uint64_t v3, v5;
    uint8_t v4;
    void *v6;

    v1 = a1->f0x74_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = (struct s_142a77830_32 *)a1->f0x78_64;
    if (v2->f0x8_32 != 0) {
        v3 = 0;
        v4 = 1;
        *(uint32_u *)a2 = v3;
        return v4;
    }
    v5 = (uint64_t)v1 - 1;
    v3 = 0;
    v6 = ((char *)((void *)v2)) + 24;
    for (;;) {
        if (__builtin_expect(!!(v5 == v3), 0)) {
            return 0;
        }
        v3 = v3 + 1;
        if (*(uint32_u *)v6 == 0) {
            v6 = ((char *)(v6)) + 16;
        } else {
            break;
        }
    }
    v4 = v3 < v1;
    *(uint32_u *)a2 = v3;
    return v4;
}

float sub_142a77880(struct s_142a77880_0 *a1)
{
    return a1->f0x2fa78_f32 + a1->f0x2fa70_f32 + a1->f0x2fa74_f32;
}

uint64_t sub_142a778a0(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_142a778f0(*(uint32_u *)a1, a3);
    if ((uint8_t)v1 == 0) {
        *(uint64_u *)a2 = 0x477a0000477a0000;
        *(uint64_u *)(((char *)(a2)) + 8) = 0x477a0000477a0000;
    } else {
        v1 = (uint64_t)a3 << 4;
        *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + v1 + 144);
    }
    return v1;
}

int8_t sub_142a778f0(int32_t a1, int32_t a2)
{
    return (a2 > -1) & (a1 > a2) & (a1 != 0);
}

int8_t sub_142a77910(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    v1 = sub_142a778f0(*(uint32_u *)a1, (uint32_t)a2);
    if ((uint8_t)v1 != 0) {
        *(uint128_t *)a3 = *(uint128_t *)(((char *)(a1)) + ((uint64_t)(uint32_t)a2 << 4) + 144);
    }
    return v1;
}

void sub_142a77950(struct s_142a77950_0 *a1, uint128_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v2, *v5, *v27;
    uint128_t v3, v11, v12, v13, v14, v15, v18, v19, v20, v21, v22, v34, v35, v36, v37, v38, v39, v40,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v54, v55, v56, v57, v58;
    struct s_142a77950_32 *v4, *v23, *v31, *v51;
    uint32_t v6, v9, v25, v28, v32, v52;
    uint64_t v7, v10, v16, v17, v29, v33, v53;
    int32_t v8;
    bool v24;
    uint8_t v26, v30;
    float v41;

    v1 = (void *)a5;
    if (*(int32_u *)a1->f0x8_64 <= 1) {
        return;
    }
    v2 = (void *)(a1->f0x0_64 + 0x2fb70);
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    *(uint128_t *)a4 = 0;
    v3 = a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint128_t *)a3 = *(uint128_t *)a4;
    v4 = (struct s_142a77950_32 *)a1->f0x0_64;
    v5 = (void *)a1->f0x8_64;
    v6 = *(uint32_u *)v5;
    v7 = (uint64_t)v5 + 144;
    v8 = v6 - 1;
    if (!(as_f32((uint32_t)v3) > v4->f0x2fa78_f32)) {
        if (!(as_f32((uint32_t)a2) >= 0.0f)) {
            v9 = v6 - 2;
            v10 = (uint64_t)(uint32_t)v8 << 4;
            v11 = v_fsub32x4(*(uint128_t *)(v7 + v10), *(uint128_u *)(v4->f0x2fa7c_32 == v9 ? (uint64_t)v4 + 0x2fa90 : ((uint64_t)v9 << 4) + v7));
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = rsqrtps(v14);
            *(uint128_t *)a4 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
            *(uint128_t *)a3 = *(uint128_t *)(a1->f0x8_64 + v10 + 144);
            v16 = (uint32_t)v8;
            v17 = 0xffffffff;
        } else {
            v18 = v_fsub32x4(*(uint128_t *)(((char *)(v5)) + 160), *(uint128_u *)(v4->f0x2fa7c_32 == 0 ? (uint64_t)v4 + 0x2fa90 : v7));
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = rsqrtps(v21);
            *(uint128_t *)a4 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
            v23 = (struct s_142a77950_32 *)a1->f0x0_64;
            *(uint128_t *)a3 = *(uint128_t *)(v23->f0x2fa7c_32 == 0 ? (uint64_t)v23 + 0x2fa90 : a1->f0x8_64 + 144);
            v16 = 0;
            v17 = 1;
        }
        for (;;) {
            v24 = as_f32((uint32_t)a2) >= 0.0f;
            v25 = v24 ? (uint32_t)((int32_t)v16 < v8) : (uint32_t)((int32_t)v16 > 0);
            if ((uint8_t)v25 != 1) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v2))); return;
            }
            v26 = *(uint8_t *)v1;
            v27 = (void *)a1->f0x8_64;
            v28 = v16 + v17;
            v29 = (uint32_t)v16;
            if (v26 == 0) {
                v30 = 0;
            } else if ((v26 & ~*(uint8_t *)(((char *)(v27)) + v29 + 0x172b4)) == 0) {
                v30 = 1;
            } else {
                v30 = (v26 & ~*(uint8_t *)(((char *)(v27)) + v28 + 0x172b4)) == 0;
            }
            v31 = (struct s_142a77950_32 *)a1->f0x0_64;
            v32 = v31->f0x2fa7c_32;
            v33 = (uint64_t)v31 + 0x2fa90;
            v34 = *(uint128_t *)((uint32_t)v16 == v32 ? v33 : (uint64_t)v27 + (v29 << 4) + 144);
            v35 = v_fsub32x4(*(uint128_t *)(v28 == v32 ? v33 : (uint64_t)v27 + ((uint64_t)v28 << 4) + 144), v34);
            v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = rsqrtps(v38);
            v40 = v_fmul32x4(v39, v35);
            v41 = f32_fma(-0.5f, as_f32((uint32_t)v39) * as_f32((uint32_t)v39) * as_f32((uint32_t)v38), 0.5f);
            if (__builtin_expect(!!(v24), 1)) {
                v42 = v40;
            } else {
                v42 = v_fmuladd32x4(v_fneg32x4(v39), v35, u128(0x8000000080000000, 0x8000000080000000));
            }
            *(uint128_t *)a4 = v42;
            v43 = insert128(v39, as_u32(f32_fma(v41, as_f32((uint32_t)v39), as_f32((uint32_t)v39)) * as_f32((uint32_t)v38)), 0, 32) & insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v38)), 0, 32);
            v44 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)v43), as_f32((uint32_t)v3)));
            v45 = insert128(v43, (uint32_t)-(int32_t)(as_f32((uint32_t)v43) < as_f32((uint32_t)v3)), 0, 32) & insert128(v3, as_u32(as_f32((uint32_t)v3) - as_f32((uint32_t)v43)), 0, 32);
            *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v40, v34);
            if (__builtin_expect(!!(v30 == 0 && !(as_f32((uint32_t)v3) > as_f32((uint32_t)v43))), 1)) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v2))); return;
            }
            v16 = v28;
            v3 = v45;
        }
    }
    if (!(as_f32((uint32_t)a2) >= 0.0f)) {
        v46 = v_fsub32x4(*(uint128_t *)(((char *)(v5)) + 160), *(uint128_u *)(v4->f0x2fa7c_32 == 0 ? (uint64_t)v4 + 0x2fa90 : v7));
        v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = rsqrtps(v49);
        *(uint128_t *)a4 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v46);
        v51 = (struct s_142a77950_32 *)a1->f0x0_64;
        *(uint128_t *)a3 = *(uint128_t *)(v51->f0x2fa7c_32 == 0 ? (uint64_t)v51 + 0x2fa90 : a1->f0x8_64 + 144);
    } else {
        v52 = v6 - 2;
        v53 = (uint64_t)(uint32_t)v8 << 4;
        v54 = v_fsub32x4(*(uint128_t *)(v7 + v53), *(uint128_u *)(v4->f0x2fa7c_32 == v52 ? (uint64_t)v4 + 0x2fa90 : ((uint64_t)v52 << 4) + v7));
        v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = rsqrtps(v57);
        *(uint128_t *)a4 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v54);
        *(uint128_t *)a3 = *(uint128_t *)(a1->f0x8_64 + v53 + 144);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v2))); return;
}

int32_t sub_142a77e50(void *a1, void *a2, uint32_t a3)
{
    int64_t v1;
    uint64_t v2;
    uint32_t v3;

    v1 = a3;
    v2 = sub_142a778f0(*(uint32_u *)a1, a3);
    if ((uint8_t)v2 == 0) {
        v3 = 0xffffffff;
    } else {
        v3 = *(uint32_u *)(((char *)(a1)) + (v1 << 2) + 0xa0a0);
        v2 = v1;
    }
    *(uint32_u *)a2 = v3;
    return v2;
}

void sub_142a77e90(void *a1, void *a2)
{
    int32_t v1;

    v1 = *(uint32_u *)a1;
    if (v1 < 1) {
        *(uint64_u *)a2 = 0x477a0000477a0000;
        *(uint64_u *)(((char *)(a2)) + 8) = 0x477a0000477a0000;
        return;
    }
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + ((uint64_t)(uint32_t)(v1 - 1) << 4) + 144);
    return;
}

int8_t sub_142a77ec0(struct s_142a77ec0_0 *a1, uint32_t a2)
{
    uint32_t v1, v6, v7;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = a1->f0x54_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x58_64;
    v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        v6 = *(uint32_u *)v5;
        if (v6 > a2) goto continue_142a77eee;
        v7 = *(uint32_u *)(((char *)(v5)) + 4);
        if (v6 + v7 > a2) {
            return v7 != 0;
        }
    continue_142a77eee:
        v4 = v4 + 12;
    } while (v3 != v4);
    return 0;
}

int32_t sub_142a77f10(void *a1, int32_t a2)
{
    return sub_142a77f20(a1, (uint32_t)a2, 4);
}

int32_t sub_142a77f20(void *a1, int32_t a2, uint8_t a3)
{
    if (__builtin_expect(!!(*(int32_u *)a1 <= a2), 0)) {
        return 0;
    }
    return ((uint32_t)*(uint8_t *)(((char *)(a1)) + (uint32_t)a2 + 0x172b4) >> ((uint32_t)a3 & 7)) & 1;
}

void sub_142a77f40(struct s_142a77f40_0 *a1, uint8_t a2)
{
    a1->f0x2fa48_8 = a2;
    return;
}

int8_t sub_142a77f50(uint8_t a1, struct s_142a77f50_1 *a2)
{
    if (__builtin_expect(!!((a1 & 1) == 0), 0)) {
        return 0;
    }
    return a2->f0x1_8;
}

uint64_t sub_142a77f60(void *a1)
{
    *(uint32_u *)(*(uint64_u *)a1 + 0x2f9b0) = 0x87110f7a;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142a77f80)(((struct s_140132610_33 *)(*(uint64_u *)a1 + 0x2fa48)))));
}

void sub_142a77f80(struct s_142a77f80_0 *a1)
{
    if (a1->f0x2_8 == 0) {
        a1->f0x2_8 = 2;
        return;
    }
    return;
}

int8_t sub_142a77f90(void *a1)
{
    if (*(uint8_t *)(((char *)(a1)) + 0x2fa10) == 0) {
        return *(uint8_t *)(((char *)(a1)) + 0x2fa14) != 0;
    }
    return 1;
}

int8_t sub_142a77fb0(uint32_t a1)
{
    return a1 - 1 < 2559;
}

int8_t sub_142a77fc0(struct s_142a77fc0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140b85020(a1->f0x2f990_8);
    if ((uint8_t)v1 == 0 || a1->f0x2fa10_8 != 0 || a1->f0x2fa14_8 != 0) {
        v2 = 0;
    } else {
        v2 = (int32_t)a1->f0x10_32 > 0;
    }
    return v2;
}

int8_t sub_142a78000(struct s_142a78000_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x8_8 == 2;
}

void sub_142a78010(struct s_142a78010_0 *a1, uint32_t a2)
{
    struct s_142a78010_35 *v1;
    uint8_t local_78[32];
    uint8_t local_58[64];

    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(v256_u *)&local_58[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    *(uint8_t *)&local_78[8] = 2;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_78[28] = 0;
    }
    sub_140d8e280(((struct s_140004220_32 *)(&local_58[16])));
    v1 = (struct s_142a78010_35 *)a1->f0x2fa00_64;
    if (__builtin_expect(!!(v1 != NULL && v1->f0x8_8 == *(uint8_t *)&local_78[8]), 0)) {
        v1->f0x18_32 = a2;
    }
    return;
}

void sub_142a780b0(struct s_142a780e0_0 *a1, struct s_142a780b0_1 *a2)
{
    void *v1;

    sub_142a780e0(a1, a2);
    v1 = (void *)a2->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}

void sub_142a780e0(struct s_142a780e0_0 *a1, struct s_142a780e0_1 *a2)
{
    struct s_140004b40_0 *v1;
    void *v2, *v5, *v6, *v7, *v20, *v22, *v24, *v27, *v29, *v33, *v37, *v40, *v43, *v45, *v47, *v50, *v56,
        *v58, *v60, *v62, *v65;
    struct s_142a780e0_33 *v3, *v9, *v10, *v17, *v18, *v69, *v70, *v72, *v73;
    uint8_t v4, v14, v19, v77;
    uint32_t v8, v13, v16, v23, v25, v28, v31, v41, v44, v46, v55, v57, v59, v61, v78;
    struct class_14631a6a0 *v11;
    struct s_142a780e0_35 *v12;
    struct s_142a780e0_36 *v15;
    uint64_t v21, v26, v30, v32, v34, v35, v36, v48, v49, v51, v52, v53, v54, v63, v64, v66, v67, v68,
        v80, v81;
    struct s_142a780e0_38 *v38;
    int16_t v39, v42;
    struct s_142a780e0_37 *v71;
    struct class_14631a670 *v74;
    struct s_142a780e0_39 *v75, *v76;
    struct s_142a780e0_40 *v79;
    uint64_t local_78;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];

    if (__builtin_expect(!!((uint8_t)sub_1409a5630(((void *)(a2->f0x48_64))) == 0), 1)) {
        return;
    }
    v1 = ((struct s_140004b40_0 *)(((char *)((void *)a1)) + 16));
    sub_140004b40(v1);
    v2 = (void *)((uint64_t)(uint32_t)(int8_t)a2->f0x0_8 * 0x2fb90 + a1->f0x30_64);
    sub_145840a50(v2, a2->f0x2_8);
    v3 = (struct s_142a780e0_33 *)a2->f0x48_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x8_8;
    }
    v5 = ((char *)(v2)) + 0x2f990;
    *(uint8_t *)v5 = v4;
    v6 = ((char *)(v2)) + 0x2fa00;
    *(uint8_t *)(((char *)(v2)) + 0x2f991) = a2->f0x1_8;
    *(uint32_u *)(((char *)(v2)) + 0x2f9b0) = a2->f0x10_32;
    *(uint64_u *)(((char *)(v2)) + 0x2f994) = a2->f0x4_64;
    *(uint32_u *)(((char *)(v2)) + 0x2f99c) = a2->f0xc_32;
    *(uint32_u *)(((char *)(v2)) + 0x2f9b4) = a2->f0x50_32;
    v7 = *(ptr_u *)v6;
    if (v7 != NULL) {
        VCALL(v7, 0)(v7, 1);
        v4 = *(uint8_t *)v5;
    }
    *(uint64_u *)v6 = 0;
    v8 = (uint32_t)v4 - 1;
    if (v8 <= 4) {
        switch ((uint64_t)v8) {
        case 0:
            *(uint128_t *)(((char *)(v2)) + 0x2f9a0) = *(uint128_t *)(a2->f0x48_64 + 16);
            *(uint32_u *)(((char *)(v2)) + 0x2f9c0) = 0;
            break;
        case 1:
            v9 = (struct s_142a780e0_33 *)a2->f0x48_64;
            if (v9 == NULL) {
                v10 = NULL;
            } else {
                v10 = v9->f0x8_8 == 2 ? v9 : NULL;
            }
            v11 = (struct class_14631a6a0 *)sub_144f97130(64);
            v11->f0x8_8 = 1;
            v11->f0x10_64 = 0;
            v11->vt = ((struct class_14631a6a0_vtbl *)((void *)&g_14631a6a0));
            v11->f0x18_32 = 0x1ffff;
            sub_140d8e280(((struct s_140004220_32 *)(((char *)((void *)v11)) + 32)));
            *(ptr_u *)v6 = v11;
            v12 = (struct s_142a780e0_35 *)v10->f0x10_64;
            if (v12 == NULL) {
                v13 = 0x1ffff;
            } else {
                v14 = v12->f0x30_8;
                v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
                v16 = (uint32_t)(((uint64_t)v12 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
                v13 = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
            }
            v11->f0x18_32 = v13;
            v11->f0x30_32 = a1->f0x5c_32;
            *(uint32_u *)(((char *)(v2)) + 0x2f9c0) = 0;
            break;
        case 2:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v17 = (struct s_142a780e0_33 *)a2->f0x48_64;
            if (v17 == NULL) {
                v18 = NULL;
            } else {
                v18 = v17->f0x8_8 == 3 ? v17 : NULL;
            }
            v19 = v18->f0x10_8;
            local_78 = (uint64_t)v18;
            local_60 = (uint64_t)v1;
            local_68 = (uint64_t)v6;
            if (v19 == 2) {
                v20 = *(ptr_u *)&g_147c32790;
                v21 = VCALL(v20, 15)(v20, v18->f0x18_32);
                v22 = ((char *)(v2)) + 0x2f9f4;
                v23 = *(uint32_u *)v22;
                if (v23 < (uint32_t)v21) {
                    v24 = ((char *)(v2)) + 0x2f9f0;
                    if (*(uint32_u *)v24 >= (uint32_t)v21) {
                        v25 = v23;
                        v26 = (uint32_t)v21;
                        v27 = *(ptr_u *)(((char *)(v2)) + 0x2f9f8);
                    } else {
                        v26 = (uint32_t)v21;
                        local_6c = v21;
                        v27 = (void *)sub_144d9c140(16, v26 << 5);
                        v28 = *(uint32_u *)v22;
                        if (v28 != 0) {
                            memcpy(v27, ((void *)(*(uint64_u *)(((char *)(v2)) + 0x2f9f8))), (uint64_t)v28 << 5);
                        }
                        v29 = ((char *)(v2)) + 0x2f9f8;
                        v30 = *(uint64_u *)v29;
                        if (v30 != 0) {
                            sub_144d9c130(v30);
                        }
                        v31 = local_6c;
                        *(ptr_u *)v29 = v27;
                        *(uint32_u *)v24 = v31;
                        v25 = *(uint32_u *)v22;
                        v21 = v31;
                    }
                    if (v25 != (uint32_t)v21) {
                        v32 = (uint64_t)v25 << 5;
                        v33 = ((char *)(v27)) + v32;
                        v34 = (v26 << 5) - v32;
                        do {
                            if (v33 != NULL) {
                                *(uint64_u *)v33 = 0;
                                *(uint128_t *)(((char *)(v33)) + 16) = 0;
                            }
                            v33 = ((char *)(v33)) + 32;
                            v34 = v34 - 32;
                        } while (v34 != 0);
                    }
                }
                v18 = (struct s_142a780e0_33 *)local_78;
                *(uint32_u *)v22 = v21;
                if ((int32_t)v21 >= 1) {
                    v35 = 0;
                    v36 = 16;
                    do {
                        VCALL(v20, 16)(v20, local_58, v18->f0x18_32, (uint32_t)v35);
                        v18 = (struct s_142a780e0_33 *)local_78;
                        v35 = v35 + 1;
                        *(uint128_t *)(*(uint64_u *)(((char *)(v2)) + 0x2f9f8) + v36) = *(uint128_t *)local_58;
                        v36 = v36 + 32;
                    } while ((uint32_t)v21 != v35);
                }
            } else if (v19 == 1) {
                v37 = *(ptr_u *)&g_147c32790;
                v38 = (struct s_142a780e0_38 *)VCALL(v37, 11)(v37, v18->f0x18_32);
                if (v38 == NULL) {
                    sub_144d9dab0(v1);
                    return;
                }
                v39 = v38->f0x8_16;
                v40 = ((char *)(v2)) + 0x2f9f4;
                v41 = *(uint32_u *)v40;
                v18 = (struct s_142a780e0_33 *)local_78;
                if (__builtin_expect(!!(v41 >= v39), 0)) {
                    v42 = v39;
                } else {
                    v43 = ((char *)(v2)) + 0x2f9f0;
                    if (*(uint32_u *)v43 >= v39) {
                        v44 = v41;
                        v45 = *(ptr_u *)(((char *)(v2)) + 0x2f9f8);
                    } else {
                        v45 = (void *)sub_144d9c140(16, (uint32_t)v39 << 5);
                        v46 = *(uint32_u *)v40;
                        if (v46 != 0) {
                            memcpy(v45, ((void *)(*(uint64_u *)(((char *)(v2)) + 0x2f9f8))), (uint64_t)v46 << 5);
                        }
                        v47 = ((char *)(v2)) + 0x2f9f8;
                        v48 = *(uint64_u *)v47;
                        if (v48 != 0) {
                            sub_144d9c130(v48);
                        }
                        *(ptr_u *)v47 = v45;
                        *(uint32_u *)v43 = v39;
                        v44 = *(uint32_u *)v40;
                        v18 = (struct s_142a780e0_33 *)local_78;
                    }
                    if (v44 != v39) {
                        v49 = (uint64_t)v44 << 5;
                        v50 = ((char *)(v45)) + v49;
                        v51 = ((uint32_t)v39 << 5) - v49;
                        do {
                            if (v50 != NULL) {
                                *(uint64_u *)v50 = 0;
                                *(uint128_t *)(((char *)(v50)) + 16) = 0;
                            }
                            v50 = ((char *)(v50)) + 32;
                            v51 = v51 - 32;
                        } while (v51 != 0);
                    }
                    v42 = v38->f0x8_16;
                }
                *(uint32_u *)v40 = v39;
                if (v42 != 0) {
                    v52 = 0;
                    v53 = 0;
                    v54 = 16;
                    do {
                        v52 = v52 + 1;
                        *(uint128_t *)(*(uint64_u *)(((char *)(v2)) + 0x2f9f8) + v54) = *(uint128_t *)(v38->f0x0_64 + v53);
                        v53 = v53 + 80;
                        v54 = v54 + 32;
                    } while (v52 < v38->f0x8_16);
                }
            } else if (v19 == 0) {
                v55 = v18->f0x24_32;
                v56 = ((char *)(v2)) + 0x2f9f4;
                v57 = *(uint32_u *)v56;
                if (v57 < v55) {
                    v58 = ((char *)(v2)) + 0x2f9f0;
                    if (*(uint32_u *)v58 >= v55) {
                        v59 = v57;
                        v60 = *(ptr_u *)(((char *)(v2)) + 0x2f9f8);
                    } else {
                        v60 = (void *)sub_144d9c140(16, (uint64_t)v55 << 5);
                        v61 = *(uint32_u *)v56;
                        if (v61 != 0) {
                            memcpy(v60, ((void *)(*(uint64_u *)(((char *)(v2)) + 0x2f9f8))), (uint64_t)v61 << 5);
                        }
                        v62 = ((char *)(v2)) + 0x2f9f8;
                        v63 = *(uint64_u *)v62;
                        if (v63 != 0) {
                            sub_144d9c130(v63);
                        }
                        *(ptr_u *)v62 = v60;
                        *(uint32_u *)v58 = v55;
                        v59 = *(uint32_u *)v56;
                        v18 = (struct s_142a780e0_33 *)local_78;
                    }
                    if (v59 != v55) {
                        v64 = (uint64_t)v59 << 5;
                        v65 = ((char *)(v60)) + v64;
                        v66 = ((uint64_t)v55 << 5) - v64;
                        do {
                            if (v65 != NULL) {
                                *(uint64_u *)v65 = 0;
                                *(uint128_t *)(((char *)(v65)) + 16) = 0;
                            }
                            v65 = ((char *)(v65)) + 32;
                            v66 = v66 - 32;
                        } while (v66 != 0);
                    }
                }
                *(uint32_u *)v56 = v55;
                if (__builtin_expect(!!(v18->f0x24_32 != 0), 1)) {
                    v67 = 0;
                    v68 = 0;
                    do {
                        v67 = v67 + 1;
                        *(uint128_t *)(*(uint64_u *)(((char *)(v2)) + 0x2f9f8) + (v68 << 1) + 16) = *(uint128_t *)(v18->f0x28_64 + v68);
                        v68 = v68 + 16;
                    } while (v67 < v18->f0x24_32);
                }
            }
            v1 = (struct s_140004b40_0 *)local_60;
            v6 = (void *)local_68;
            *(uint32_u *)(((char *)(v2)) + 0x2f9b8) = v18->f0x18_32;
            *(uint128_t *)(((char *)(v2)) + 0x2f9a0) = *(uint128_t *)(*(uint64_u *)(((char *)(v2)) + 0x2f9f8) + ((uint64_t)(*(uint32_u *)(((char *)(v2)) + 0x2f9f4) - 1) << 5) + 16);
            *(uint32_u *)(((char *)(v2)) + 0x2f9c0) = v18->f0x14_32;
            break;
        case 3:
            ((struct class_14630eb90 *)((struct class_14630eb90 *)local_58))->ctor();
            v69 = (struct s_142a780e0_33 *)a2->f0x48_64;
            if (v69 == NULL) {
                v70 = NULL;
            } else {
                v70 = v69->f0x8_8 == *(uint8_t *)&local_58[8] ? v69 : NULL;
            }
            v71 = (struct s_142a780e0_37 *)sub_142a78890(v6);
            v71->f0x18_32 = v70->f0x10_32;
            v71->f0x1c_32 = v70->f0x14_32;
            v71->f0x40_32 = a1->f0x5c_32;
            *(uint32_u *)(((char *)(v2)) + 0x2f9c0) = 0;
            break;
        case 4:
            v72 = (struct s_142a780e0_33 *)a2->f0x48_64;
            if (v72 == NULL) {
                v73 = NULL;
            } else {
                v73 = v72->f0x8_8 == 5 ? v72 : NULL;
            }
            v74 = (struct class_14631a670 *)sub_144f97130(40);
            v74->f0x8_8 = 3;
            v74->f0x10_64 = 0;
            v74->vt = ((struct class_14631a670_vtbl *)((void *)&g_14631a670));
            v74->f0x1c_64 = 0;
            v74->f0x24_32 = 0;
            *(ptr_u *)v6 = v74;
            v74->f0x18_32 = v73->f0x10_32;
            break;
        default:
            __unreachable();
        }
        v75 = ((struct s_1400b64e0_34 *)(*(ptr_u *)v6));
        if (__builtin_expect(!!(v75 != NULL), 1)) {
            v75->f0x10_64 = (uint64_t)v2;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v75, 1))(v75)   == 0) {
                sub_145840a50(v2, 1);
                sub_144d9dab0(v1);
                return;
            }
            v76 = ((struct s_1400b64e0_34 *)(*(ptr_u *)v6));
            VCALL(v76, 2)(v76, local_58);
        }
    }
    *(uint32_u *)(((char *)(v2)) + 0x2f9bc) = a2->f0x14_32;
    *(uint32_u *)(((char *)(v2)) + 0x2f9c4) = a2->f0x18_32;
    *(uint64_u *)(((char *)(v2)) + 0x2f9c8) = a2->f0x1c_64;
    *(uint32_u *)(((char *)(v2)) + 0x2f9d0) = a2->f0x24_32;
    *(uint64_u *)(((char *)(v2)) + 0x2f9d4) = a2->f0x28_64;
    *(uint32_u *)(((char *)(v2)) + 0x2f9dc) = a2->f0x30_32;
    *(uint64_u *)(((char *)(v2)) + 0x2f9e0) = a2->f0x34_64;
    *(uint32_u *)(((char *)(v2)) + 0x2f9e8) = a2->f0x3c_32;
    *(uint32_u *)(((char *)(v2)) + 0x2f9ec) = a2->f0x40_32;
    sub_142a78a00(((struct s_140094bc0_1 *)(((char *)(v2)) + 0x2fa10)));
    v77 = a2->f0x0_8;
    v78 = ((uint64_t)a2 & 0xffffffffffffff00) | v77;
    a1->f0xc_8 = a1->f0xc_8 | (uint8_t)((uint32_t)1 << (v77 & 0x1f));
    v79 = (struct s_142a780e0_40 *)a1->f0x210_64;
    for (;;) {
        if (v79 == NULL) {
            sub_144d9dab0(v1);
            return;
        }
        v80 = v79->f0x0_64;
        v81 = v79->f0x8_64;
        if (v80 == 0) {
            ((fn_t)v81)(v78);
        } else {
            ((fn_t)v81)(v80, v78);
        }
        v79 = (struct s_142a780e0_40 *)v79->f0x10_64;
    }
}

struct class_14630eb90 *class_14630eb90::ctor()
{
    this->f0x8_8 = 4;
    this->vt = ((struct class_14630eb90_vtbl *)((void *)&g_14630eb90));
    this->f0x10_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    this->f0x14_32 = 0xffffffff;
    return this;
}

void *sub_142a78890(void *a1)
{
    struct class_14631a640 *v1, *v3, *v4;
    uint8_t v2;
    uint8_t local_88[32];
    uint8_t local_68[64];

    v1 = ((struct class_14631a640 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        v2 = v1->f0x8_8;
        *(v256_u *)local_88 = v256(0, 0, 0, 0);
        *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        *(uint8_t *)&local_88[8] = 2;
        *(ptr_u *)local_88 = (void *)&g_14631a640;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint32_u *)&local_88[28] = 0;
        }
        *(uint32_u *)local_68 = 0xffffffff;
        sub_140d8e280(((struct s_140004220_32 *)(&local_68[16])));
        v3 = ((struct class_14631a640 *)(*(ptr_u *)a1));
        if (v2 == *(uint8_t *)&local_88[8]) {
            return (void *)v3;
        }
        if (v3 != NULL) {
            v3->vt->vf0(v3, 1);
        }
    }
    *(uint64_u *)a1 = 0;
    v3 = (struct class_14631a640 *)sub_144f97130(96);
    v3->f0x8_8 = 2;
    v3->f0x10_64 = 0;
    v3->vt = ((struct class_14631a640_vtbl *)((void *)&g_14631a640));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v3->f0x1c_32 = 0;
    }
    v3->f0x20_32 = 0xffffffff;
    sub_140d8e280(((struct s_140004220_32 *)(((char *)((void *)v3)) + 48)));
    v3->f0x50_64 = 0;
    v4 = ((struct class_14631a640 *)(*(ptr_u *)a1));
    if (v4 == v3) {
        v4 = v3;
    } else {
        *(ptr_u *)a1 = v3;
        if (v4 == NULL) {
            return (void *)v3;
        }
    }
    v4->vt->vf0(v4, 1);
    return (void *)v3;
}

void sub_142a78a00(struct s_142a78a00_0 *a1)
{
    a1->f0x0_64 = 0;
    sub_142a78a20(((struct s_1400f9e50_32 *)(a1)), 1, 0); return;
}

void sub_142a78a20(struct s_142a78a20_0 *a1, uint32_t a2, uint8_t a3)
{
    a1->f0x4_32 = a2;
    if (a3 != 0) {
        sub_142a78a30(a1); return;
    }
    return;
}

uint64_t sub_142a78a30(struct s_142a78a30_0 *a1)
{
    uint32_t v1, v2, v5, v8, v14;
    struct s_142a78a30_32 *v3;
    struct s_142a78a30_33 *v4;
    uint64_t v6, v7, v10, v11, v12, v13;
    struct s_142a78a30_34 *v9;
    uint32_t local_2c;

    v1 = a1->f0x0_32;
    do {
        v2 = a1->f0x10_32;
        if (v2 != 0) {
            v3 = ((struct s_142a78a30_32 *)(*(ptr_u *)(a1->f0x8_64 + ((uint64_t)(v1 % v2) << 3))));
            for (; v3 != NULL; v3 = ((struct s_142a78a30_32 *)(v3->f0x80_64))) {
                if (__builtin_expect(!!(v1 == v3->f0x0_32), 0)) {
                    v4 = (struct s_142a78a30_33 *)sub_141b15580(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 8)), a1);
                    v1 = a1->f0x0_32;
                    goto L_b7;
                }
            }
        }
        v4 = NULL;
    L_b7:
        v5 = a1->f0x4_32;
        if (v1 != v5) {
            local_2c = v5;
            if (v4 != NULL) {
                v6 = v4->f0x30_64;
                if (v6 != 0) {
                    v7 = v4->f0x28_64;
                    if (v7 == 0) {
                        ((fn_t)v6)(v7);
                    } else {
                        ((fn_t)v6)(v7);
                    }
                }
            }
            v8 = a1->f0x10_32;
            if (v8 != 0) {
                v9 = ((struct s_142a78a30_34 *)(*(ptr_u *)(a1->f0x8_64 + ((uint64_t)(v5 % v8) << 3))));
                for (; v9 != NULL; v9 = ((struct s_142a78a30_34 *)(v9->f0x80_64))) {
                    if (v5 != v9->f0x0_32) continue;
                    v4 = (struct s_142a78a30_33 *)sub_141b15580(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 8)), &local_2c);
                    v10 = v4->f0x8_64;
                    if (v10 == 0) goto L_b20;
                    v11 = v4->f0x0_64;
                    if (v11 == 0) {
                        ((fn_t)v10)(v11);
                    } else {
                        ((fn_t)v10)(v11);
                    }
                    goto L_b20;
                }
            }
            v4 = NULL;
        L_b20:
            a1->f0x0_32 = v5;
        }
        if (v4 == NULL) goto continue_b26;
        v12 = v4->f0x58_64;
        if (v12 == 0) goto continue_b26;
        v13 = v4->f0x50_64;
        if (v13 == 0) {
            v4 = (struct s_142a78a30_33 *)((fn_t)v12)(v13);
        } else {
            v4 = (struct s_142a78a30_33 *)((fn_t)v12)(v13);
        }
    continue_b26:
        v14 = a1->f0x0_32;
        v1 = v14;
    } while (v1 != a1->f0x4_32);
    return (uint64_t)v4;
}

struct class_14631a670 *class_14631a670::deleting_dtor(uint32_t a2)
{
    struct class_14631a640 *v1;

    this->vt = ((struct class_14631a670_vtbl *)((void *)&g_14631a670));
    v1 = (struct class_14631a640 *)this->f0x20_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

int8_t class_14631a670::vf1()
{
    return this->f0x18_32 != 0;
}

void *class_14631a670::vf2(void *a2)
{
    void *v1, *v2;
    uint32_t v3;
    struct s_142a78ba0_33 *v4;
    struct class_14631a640 *v5, *v6;
    uint128_t local_48;

    v1 = *(ptr_u *)(((char *)(sub_1409370d0())) + 472);
    if (v1 == NULL) {
        *(uint16_u *)a2 = 0;
        return a2;
    }
    v2 = ((char *)((void *)this)) + 24;
    v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 8))(v1, v2);
    if (v3 == 0) {
        VCALL(v1, 9)(v1, &local_48, v2);
        *(uint128_t *)(this->f0x10_64 + 0x2f9a0) = local_48;
        if (this->f0x1c_32 == 0) {
            *(uint16_u *)a2 = 0;
            return a2;
        }
        this->f0x1c_32 = 0;
    } else {
        v4 = (struct s_142a78ba0_33 *)sub_142a78890(((char *)((void *)this)) + 32);
        v4->f0x10_64 = this->f0x10_64;
        if (this->f0x1c_32 == v3) {
            v5 = (struct class_14631a640 *)this->f0x20_64;
            v5->vt->vf2(v5, a2);
            return a2;
        }
        this->f0x1c_32 = v3;
        v4->f0x18_32 = v3;
        v4->f0x1c_32 = 0xfffffffb;
        v6 = (struct class_14631a640 *)this->f0x20_64;
        v6->vt->vf2(v6, &local_48);
    }
    *(uint16_u *)a2 = 1;
    return a2;
}

struct class_14631a670 *class_14631a670::vf3()
{
    struct class_14631a670 *v1;
    struct class_14631a640 *v2;
    uint64_t v3;

    v1 = (struct class_14631a670 *)sub_144f97130(40);
    if (v1 == NULL) {
        return v1;
    }
    *(uint128_u *)(((char *)((void *)v1)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
    v1->vt = ((struct class_14631a670_vtbl *)((void *)&g_14631a670));
    v1->f0x18_64 = this->f0x18_64;
    v2 = (struct class_14631a640 *)this->f0x20_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->vt->vf3(v2);
    }
    v1->f0x20_64 = v3;
    return v1;
}

struct class_14630eb90 *class_14630eb90::vf1()
{
    struct class_14630eb90 *v1;

    v1 = (struct class_14630eb90 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x8_8 = this->f0x8_8;
        v1->vt = ((struct class_14630eb90_vtbl *)((void *)&g_14630eb90));
        v1->f0x10_32 = this->f0x10_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1->f0x14_32 = this->f0x14_32;
    }
    return v1;
}

int8_t sub_142a78d40(struct s_142a78d40_0 *a1)
{
    return a1->f0x10_32 != 0;
}

int8_t class_14631a6a0::sub_142a78d50()
{
    return this->f0x18_32 != 0x1ffff;
}

void *class_14631a6a0::vf2(void *a2)
{
    uint32_t v1, v5, v6;
    uint8_t v2;
    uint64_t v3;
    struct s_142a78d60_32 *v4;
    void *v7;
    uint128_t local_48;
    uint128_t local_38;

    v1 = this->f0x18_32;
    v2 = 2;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v1 >> 22 && (v6 = v4->f0x30_32, (v5 & v6) == v6)) {
                v7 = (void *)v4->f0x0_64;
                if (v7 != NULL) {
                    local_38 = *(uint128_t *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32 + 112);
                    sub_144dc3790(&local_38, &local_48);
                    if ((uint8_t)sub_142a78f00(((struct s_140004220_32 *)(((char *)((void *)this)) + 32)), &local_48) == 0) {
                        v2 = 0;
                    } else {
                        *(uint128_t *)(this->f0x10_64 + 0x2f9a0) = local_48;
                        v2 = 1;
                    }
                }
            }
        }
    }
    *(uint8_t *)a2 = v2;
    *(uint8_t *)(((char *)(a2)) + 1) = 0;
    return a2;
}

struct class_14631a6a0 *class_14631a6a0::vf3()
{
    struct class_14631a6a0 *v1;

    v1 = (struct class_14631a6a0 *)sub_144f97130(64);
    if (v1 != NULL) {
        *(uint128_u *)(((char *)((void *)v1)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
        v1->vt = ((struct class_14631a6a0_vtbl *)((void *)&g_14631a6a0));
        *(v256_u *)(((char *)((void *)v1)) + 24) = *(v256_u *)(((char *)((void *)this)) + 24);
        v1->f0x38_64 = this->f0x38_64;
    }
    return v1;
}

uint64_t class_14631a6a0::vf5()
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_142a78e90_32 *v3;

    v1 = this->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            return (((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
        }
    }
    return 0;
}

int8_t sub_142a78f00(struct s_142a78f00_0 *a1, void *a2)
{
    uint128_t v1, v2, v4;
    float v3, v5;

    v1 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = a1->f0x10_f32;
    v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    if (v5 > v3) {
        *(uint128_t *)a1 = *(uint128_t *)a2;
    }
    return v5 > v3;
}

void sub_142a78f40(struct s_142a78f50_0 *a1, uint32_t a2)
{
    sub_142a78f50(a1, a2); return;
}

void sub_142a78f50(struct s_142a78f50_0 *a1, uint32_t a2)
{
    void *v1;
    uint8_t v2, v4, v5;
    uint32_t v3;
    struct s_142a78f50_32 *v6;
    uint64_t v7, v8;

    v1 = ((char *)((void *)a1)) + 16;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_145840a50(((void *)((uint64_t)(uint32_t)(int8_t)a2 * 0x2fb90 + a1->f0x30_64)), 1);
    v2 = a1->f0xc_8;
    v3 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    v4 = (uint8_t)v3 ^ v2;
    v5 = v4;
    a1->f0xc_8 = v4;
    if (v2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v6 = (struct s_142a78f50_32 *)a1->f0x230_64;
    if (v6 != NULL) {
        do {
            v7 = v6->f0x0_64;
            v8 = v6->f0x8_64;
            if (v7 == 0) {
                ((fn_t)v8)(a2);
            } else {
                ((fn_t)v8)(v7, a2);
            }
            v6 = (struct s_142a78f50_32 *)v6->f0x10_64;
        } while (v6 != NULL);
        v5 = a1->f0xc_8;
    }
    if (v5 == 0) {
        a1->f0xb_8 = 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_142a78fe0(void *a1, int8_t a2)
{
    sub_142a78ff0(a1, (uint8_t)a2); return;
}

void sub_142a78ff0(void *a1, int8_t a2)
{
    sub_142a79010(((struct s_142a79010_0 *)(((char *)(a1)) + (uint64_t)(uint32_t)a2 * 0x2fb90 + 0x2fa10)), 0); return;
}

void sub_142a79010(struct s_142a79010_0 *a1, uint8_t a2)
{
    if (a1->f0x2c_8 == 0) {
        a1->f0x2c_8 = 1;
        a1->f0x2d_8 = a2;
        a1->f0x0_64 = 0;
        sub_142a78a20(((struct s_1400f9e50_32 *)(a1)), 1, 0); return;
    }
    return;
}

void sub_142a79040(void *a1, struct s_142a79040_1 *a2, uint8_t a3)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    if (a3 == 0) {
        sub_145421400(a2, ((void *)(v1 + 0x8f2b0)));
        if ((uint8_t)sub_140b85020(*(uint8_t *)(a2->f0x0_64 + 0x2f990)) != 0) {
            return;
        }
        sub_145421400(a2, ((void *)(*(uint64_u *)(*(uint64_u *)a1 + 48) + 0x5f720)));
        if ((uint8_t)sub_140b85020(*(uint8_t *)(a2->f0x0_64 + 0x2f990)) != 0) {
            return;
        }
        sub_145421400(a2, ((void *)(*(uint64_u *)(*(uint64_u *)a1 + 48) + 0x2fb90)));
        if ((uint8_t)sub_140b85020(*(uint8_t *)(a2->f0x0_64 + 0x2f990)) != 0) {
            return;
        }
        v2 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    } else {
        sub_145421400(a2, ((void *)(v1)));
        if ((uint8_t)sub_140b85020(*(uint8_t *)(a2->f0x0_64 + 0x2f990)) != 0) {
            return;
        }
        sub_145421400(a2, ((void *)(*(uint64_u *)(*(uint64_u *)a1 + 48) + 0x2fb90)));
        if ((uint8_t)sub_140b85020(*(uint8_t *)(a2->f0x0_64 + 0x2f990)) != 0) {
            return;
        }
        sub_145421400(a2, ((void *)(*(uint64_u *)(*(uint64_u *)a1 + 48) + 0x5f720)));
        if ((uint8_t)sub_140b85020(*(uint8_t *)(a2->f0x0_64 + 0x2f990)) != 0) {
            return;
        }
        v2 = *(uint64_u *)(*(uint64_u *)a1 + 48) + 0x8f2b0;
    }
    sub_145421400(a2, ((void *)(v2)));
    if ((uint8_t)sub_140b85020(*(uint8_t *)(a2->f0x0_64 + 0x2f990)) == 0) {
        a2->f0x10_64 = 0;
        *(uint128_u *)a2 = 0;
        sub_140b85030(a2); return;
    }
    return;
}

void *sub_142a79190(void *a1)
{
    return ((char *)(a1)) + 408;
}

void sub_142a791a0(struct s_142a791a0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v5;
    struct s_142a791a0_32 *v3;
    struct s_142a791a0_33 *v6;

    v1 = a1->f0x20_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = ((struct s_142a791a0_32 *)(*(ptr_u *)(a1->f0x18_64 + ((uint64_t)(a3 % v1) << 3))));
        for (;;) {
            if (v3 == NULL) {
                v2 = 0;
                break;
            }
            if (v3->f0x0_32 != a3) goto continue_142a791c8;
            v4 = a1->f0x8_32;
            if (v4 == 0) {
                v2 = 0;
                break;
            }
            v5 = v3->f0x4_32;
            v6 = ((struct s_142a791a0_33 *)(*(ptr_u *)(a1->f0x0_64 + ((uint64_t)(v5 % v4) << 3))));
            for (;;) {
                if (v6 == NULL) {
                    v2 = 0;
                    *(uint32_u *)a2 = v2;
                    return;
                }
                if (v5 == v6->f0x0_32) {
                    v2 = v6->f0x4_32;
                    *(uint32_u *)a2 = v2;
                    return;
                }
                v6 = (struct s_142a791a0_33 *)v6->f0x8_64;
            }
        continue_142a791c8:
            v3 = (struct s_142a791a0_32 *)v3->f0x8_64;
        }
    }
    *(uint32_u *)a2 = v2;
    return;
}

void sub_142a79210(struct s_142a79210_0 *a1)
{
    void *v1;
    struct class_146194cc0 *v2;

    if (a1->f0x18_64 != 0) {
        v1 = ((char *)((void *)a1)) + 16;
        v2 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
        v2->vt->vf28(v2, v1);
        *(uint128_u *)v1 = 0;
    }
    return;
}

void sub_142a79250(void *a1, uint64_t a2)
{
    *(uint64_u *)a1 = (a2 << 32) + 1;
    return;
}

int8_t sub_142a79260(void *a1)
{
    bool v1;

    v1 = (uint32_t)sub_142a79280(a1) == 2;
    return v1;
}

int32_t sub_142a79280(void *a1)
{
    void *v1;

    if (*(uint8_t *)a1 != 1) {
        v1 = (void *)(sub_140937140() + 832);
    } else {
        v1 = ((char *)(a1)) + 4;
    }
    return *(uint32_u *)v1;
}

void sub_142a792b0(struct s_142a792b0_0 *a1, uint64_t a2)
{
    a1->f0x8_64 = (a2 << 32) + 1;
    return;
}

int32_t sub_142a792c0(struct s_142a792c0_0 *a1)
{
    void *v1;

    if (a1->f0x8_8 != 1) {
        v1 = (void *)(sub_140937140() + 88);
    } else {
        v1 = ((char *)((void *)a1)) + 12;
    }
    return *(uint32_u *)v1;
}

struct class_14630eb80 *class_14630eb80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void class_14630eb80::dtor()
{
    struct s_1458fb770_0 *v1;
    uint32_t v2, v4, v8, v10;
    uint64_t v3, v7, v9, v13;
    struct s_142a79320_32 *v5, *v6;
    struct s_142a79320_33 *v11, *v12;

    this->vt = ((struct class_14630eb80_vtbl *)((void *)&g_14630eb80));
    sub_142a79460(((struct s_142a79460_0 *)(this)), 1);
    sub_1422081c0(((struct s_140268ef0_0 *)(((char *)((void *)this)) + 560)));
    sub_1422081c0(((struct s_140268ef0_0 *)(((char *)((void *)this)) + 528)));
    v1 = (struct s_1458fb770_0 *)this->f0x1c8_64;
    if (v1 != NULL) {
        sub_1458fb770(v1, ((struct s_1419c5fc0_1 *)(((char *)((void *)this)) + 424)));
    }
    v2 = this->f0x188_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = ((struct s_142a79320_32 *)(*(ptr_u *)(this->f0x180_64 + (v3 << 3))));
            if (v5 == NULL) goto continue_b7;
            do {
                v6 = (struct s_142a79320_32 *)v5->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
                v5 = v6;
            } while (v5 != NULL);
            v4 = this->f0x188_32;
        continue_b7:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v7 = this->f0x180_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x180_64 = 0;
    this->f0x190_32 = 0;
    this->f0x188_32 = 0;
    v8 = this->f0x170_32;
    if (v8 != 0) {
        v9 = 0;
        v10 = v8;
        do {
            v11 = ((struct s_142a79320_33 *)(*(ptr_u *)(this->f0x168_64 + (v9 << 3))));
            if (v11 == NULL) goto continue_b15;
            do {
                v12 = (struct s_142a79320_33 *)v11->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 16);
                v11 = v12;
            } while (v11 != NULL);
            v10 = this->f0x170_32;
        continue_b15:
            v9 = v9 + 1;
        } while (v9 < v10);
    }
    v13 = this->f0x168_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    this->f0x168_64 = 0;
    this->f0x178_32 = 0;
    this->f0x170_32 = 0;
    sub_145840c20(this->f0x30_64, this->f0x3a_16); return;
}

void sub_142a79460(struct s_142a79460_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6;

    if (a2 != 1) {
        if (a2 != 8) {
            return;
        }
        v1 = (void *)a1->f0x1d0_64;
        if (v1 == NULL) {
            sub_140433170(((char *)((void *)a1)) + 480);
            sub_142a79210(((struct s_140014c60_34 *)(((char *)((void *)a1)) + 408))); return;
        }
        VCALL(v1, 6)(v1, 0);
        sub_142a77f80(((struct s_140132610_33 *)(a1->f0x30_64 + 0x2fa48)));
        v2 = (void *)a1->f0x1d0_64;
        if (v2 != NULL) {
            VCALL(v2, 6)(v2, 1);
            sub_142a77f80(((struct s_140132610_33 *)(a1->f0x30_64 + 0x5f5d8)));
            v3 = (void *)a1->f0x1d0_64;
            if (v3 != NULL) {
                VCALL(v3, 6)(v3, 2);
                sub_142a77f80(((struct s_140132610_33 *)(a1->f0x30_64 + 0x8f168)));
                v4 = (void *)a1->f0x1d0_64;
                if (v4 != NULL) {
                    VCALL(v4, 6)(v4, 3);
                    sub_142a77f80(((struct s_140132610_33 *)(a1->f0x30_64 + 0xbecf8)));
                }
            }
        }
        sub_140433170(((char *)((void *)a1)) + 480);
        sub_142a79210(((struct s_140014c60_34 *)(((char *)((void *)a1)) + 408))); return;
    }
    a1->f0x38_16 = 0;
    v5 = (void *)a1->f0x1d0_64;
    if (v5 != NULL) {
        VCALL(v5, 1)(v5);
        v6 = (void *)a1->f0x1d0_64;
        if (v6 != NULL) {
            VCALL(v6, 0)(v6, 1);
        }
        a1->f0x1d0_64 = 0;
    }
    a1->f0x8_8 = 0;
    return;
}

int32_t sub_142a79580(struct s_142a79580_0 *a1)
{
    bool v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0x2f990_8 == 0), 0)) {
        sub_145840a50(a1, 1);
    }
    sub_141b156e0(((struct s_141b156e0_0 *)(((char *)((void *)a1)) + 0x17cd0)));
    v1 = *(uint8_t *)(sub_140937110() + 2) == 2;
    v2 = sub_142a7acf0(((struct s_142a7acf0_0 *)(((char *)((void *)a1)) + 0x2f9c4)), v1);
    a1->f0x2fa38_32 = 0;
    return v2;
}

void sub_142a795e0(struct s_142a795e0_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1;
    uint64_t v2;
    struct s_142a795e0_32 *v3;
    uint32_t v4;

    if (a1->f0x2fa30_64 == 0) {
        v1 = (void *)sub_142a5d320();
        v2 = VCALL(v1, 15)(v1, ((char *)((void *)a1)) + 0x2fb10, a1->f0x2f990_8);
        a1->f0x2fa30_64 = v2;
        if (v2 == 0) {
            a1->f0x2fa38_32 = 3;
        }
    }
    sub_142a7aa00(((struct s_142a7aa00_0 *)(((char *)((void *)a1)) + 0x2fb10)));
    v3 = (struct s_142a795e0_32 *)a1->f0x2fa30_64;
    if (v3 != NULL) {
        v4 = v3->f0x10_32;
        if ((uint8_t)sub_140a60470(v4) != 0) {
            a1->f0x2fa38_32 = v4;
            sub_142a78a20(((struct s_1400f9e50_32 *)(((char *)((void *)a1)) + 0x2fa10)), 2, 1);
            a1->f0x2fa30_64 = 0;
        }
    }
    return;
}

int8_t sub_142a79680(struct s_142a79680_0 *a1)
{
    void *v1, *v2, *v9, *v13;
    uint32_t v3, v8;
    uint64_t v4, v5, v6, v7, v10, v11, v12;
    uint8_t v14, v15;
    uint8_t local_17ce8[144];

    __chkstk();
    sub_141b15680(((struct s_141b15680_0 *)(((char *)((void *)a1)) + 0x2fa10)));
    v1 = ((char *)((void *)a1)) + 0x2fb70;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = ((char *)((void *)a1)) + 16;
    v3 = a1->f0x17cd0_32 - 1;
    a1->f0x2fae2_8 = v3 < 2559;
    if (v3 > 2558) {
        sub_141b156e0(((struct s_141b156e0_0 *)(v2)));
    } else {
        sub_142a79850(((struct s_141b156e0_0 *)(v2)), local_17ce8, ((struct s_142a79850_2 *)(((char *)((void *)a1)) + 0x17cd0)));
        v4 = *(uint64_u *)&local_17ce8[136];
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        v5 = *(uint64_u *)&local_17ce8[120];
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v6 = *(uint64_u *)&local_17ce8[104];
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        v7 = *(uint64_u *)&local_17ce8[88];
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x2f9f4_32 = 0;
        v8 = a1->f0x74_32;
        if (v8 != 0) {
            v10 = (uint64_t)v8 << 5;
            v9 = (void *)a1->f0x78_64;
            if (a1->f0x2f9f0_32 < v8) {
                v11 = a1->f0x2f9f8_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                a1->f0x2f9f8_64 = 0;
                a1->f0x2f9f0_32 = 0;
                v12 = sub_144d9c140(16, v10);
                a1->f0x2f9f8_64 = v12;
                if (v12 == 0) {
                    __trap("bp");
                }
                a1->f0x2f9f0_32 = v8;
            }
            memcpy(((void *)(a1->f0x2f9f8_64)), v9, v10);
            a1->f0x2f9f4_32 = v8;
        }
    }
    v13 = ((char *)((void *)a1)) + 0x2fa60;
    sub_141b156a0(((struct s_141b156a0_0 *)(v13)));
    sub_142a7a110(((struct s_141b156a0_0 *)(v13)), ((struct s_142a7a110_1 *)(a1)));
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    *(uint128_t *)(((char *)((void *)a1)) + 0x2faf0) = *(uint128_t *)(((char *)((void *)a1)) + 0x2fab0);
    *(uint128_t *)(((char *)((void *)a1)) + 0x2fb00) = *(uint128_t *)(((char *)((void *)a1)) + 0x2f9a0);
    v14 = a1->f0x2f9bc_8;
    v15 = (v14 >> 4) & 1;
    a1->f0x2fae0_8 = v14 & 1;
    a1->f0x2fae1_8 = v15;
    sub_142a77f80(((struct s_140132610_33 *)(((char *)((void *)a1)) + 0x2fa48)));
    return v15;
}

void sub_142a79850(struct s_142a79850_0 *a1, void *a2, struct s_142a79850_2 *a3)
{
    v256_t v1, v32, v33, v64, v65, v68, v70, v71, v72, v74, v81, v82, v85, v87, v88, v89, v91, v100, v103,
        v105, v106, v107, v109, v115, v119, v121;
    void *v2, *v5, *v10, *v15, *v20, *v27, *v28, *v29, *v30, *v34, *v36, *v38, *v39, *v41, *v43, *v44,
        *v46, *v48, *v49, *v51, *v53, *v56, *v58, *v63, *v79, *v80, *v98, *v99, *v112, *v114, *v124;
    uint64_t v3, v6, v7, v8, v11, v12, v13, v16, v17, v18, v21, v22, v23, v25, v26, v31, v37, v42, v47,
        v52, v55, v57, v62, v66, v67, v69, v78, v83, v84, v86, v95, v97, v101, v102, v104, v116, v117,
        v118, v120, v125, v128, v131;
    uint32_t v4, v9, v14, v19, v35, v40, v45, v50;
    int32_t v24, v54, v59, v77, v94, v96, v113, v130;
    uint128_t v60, v61, v73, v75, v76, v90, v92, v93, v108, v110, v111, v122, v123;
    struct s_142a79850_34 *v126;
    uint8_t v127;
    struct s_142a79850_35 *v129;

    a1->f0x0_32 = a3->f0x0_32;
    a1->f0x4_32 = a3->f0x4_32;
    v1 = *(v256_u *)(((char *)((void *)a3)) + 48);
    *(v256_u *)(((char *)((void *)a1)) + 16) = *(v256_u *)(((char *)((void *)a3)) + 16);
    v2 = ((char *)((void *)a1)) + 48;
    *(v256_u *)v2 = v1;
    if ((void *)a3 == a1) {
        v3 = (uint64_t)a2;
    } else {
        a1->f0x54_32 = 0;
        v4 = a3->f0x54_32;
        if (v4 == 0) {
            v3 = (uint64_t)a2;
        } else {
            v6 = ((uint64_t)v4 << 2) + ((uint64_t)v4 << 3);
            v5 = (void *)a3->f0x58_64;
            if (a1->f0x50_32 < v4) {
                v7 = a1->f0x58_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                a1->f0x58_64 = 0;
                a1->f0x50_32 = 0;
                v8 = sub_144d9c140(4, v6);
                a1->f0x58_64 = v8;
                if (v8 == 0) {
                    __trap("bp");
                }
                a1->f0x50_32 = v4;
            }
            memcpy(((void *)(a1->f0x58_64)), v5, v6);
            a1->f0x54_32 = v4;
            v3 = __clobbered_rdx;
        }
        a1->f0x64_32 = 0;
        v9 = a3->f0x64_32;
        if (v9 != 0) {
            v11 = (uint64_t)v9 << 5;
            v10 = (void *)a3->f0x68_64;
            if (a1->f0x60_32 < v9) {
                v12 = a1->f0x68_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                a1->f0x68_64 = 0;
                a1->f0x60_32 = 0;
                v13 = sub_144d9c140(16, v11);
                a1->f0x68_64 = v13;
                if (v13 == 0) {
                    __trap("bp");
                }
                a1->f0x60_32 = v9;
            }
            memcpy(((void *)(a1->f0x68_64)), v10, v11);
            a1->f0x64_32 = v9;
            v3 = __clobbered_rdx;
        }
        a1->f0x74_32 = 0;
        v14 = a3->f0x74_32;
        if (v14 != 0) {
            v16 = (uint64_t)v14 << 4;
            v15 = (void *)a3->f0x78_64;
            if (a1->f0x70_32 < v14) {
                v17 = a1->f0x78_64;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                a1->f0x78_64 = 0;
                a1->f0x70_32 = 0;
                v18 = sub_144d9c140(4, v16);
                a1->f0x78_64 = v18;
                if (v18 == 0) {
                    __trap("bp");
                }
                a1->f0x70_32 = v14;
            }
            memcpy(((void *)(a1->f0x78_64)), v15, v16);
            a1->f0x74_32 = v14;
            v3 = __clobbered_rdx;
        }
        a1->f0x84_32 = 0;
        v19 = a3->f0x84_32;
        if (v19 != 0) {
            v21 = ((uint64_t)v19 << 4) + ((uint64_t)v19 << 6);
            v20 = (void *)a3->f0x88_64;
            if (a1->f0x80_32 < v19) {
                v22 = a1->f0x88_64;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                a1->f0x88_64 = 0;
                a1->f0x80_32 = 0;
                v23 = sub_144d9c140(16, v21);
                a1->f0x88_64 = v23;
                if (v23 == 0) {
                    __trap("bp");
                }
                a1->f0x80_32 = v19;
            }
            memcpy(((void *)(a1->f0x88_64)), v20, v21);
            a1->f0x84_32 = v19;
            v3 = __clobbered_rdx;
        }
    }
    a1->f0x17cb8_8 = a3->f0x17cb8_8;
    v24 = a1->f0x0_32;
    if (v24 >= 1) {
        v25 = 144;
        v3 = 0;
        do {
            *(uint128_t *)(((char *)((void *)a1)) + v25) = *(uint128_t *)(((char *)((void *)a3)) + v25);
            v26 = v3 << 2;
            v27 = ((char *)((void *)a3)) + v26;
            v28 = ((char *)((void *)a1)) + v26;
            *(uint32_u *)(((char *)(v28)) + 0xa0a0) = *(uint32_u *)(((char *)(v27)) + 0xa0a0);
            v29 = ((char *)((void *)a3)) + v3;
            v30 = ((char *)((void *)a1)) + v3;
            *(uint8_t *)(((char *)(v30)) + 0xf0a8) = *(uint8_t *)(((char *)(v29)) + 0xf0a8);
            *(uint32_u *)(((char *)(v28)) + 0xc8a4) = *(uint32_u *)(((char *)(v27)) + 0xc8a4);
            *(uint32_u *)(((char *)(v28)) + 0xfaac) = *(uint32_u *)(((char *)(v27)) + 0xfaac);
            v31 = v3 << 3;
            *(uint64_u *)(((char *)((void *)a1)) + v31 + 0x122b0) = *(uint64_u *)(((char *)((void *)a3)) + v31 + 0x122b0);
            *(uint8_t *)(((char *)(v30)) + 0x172b4) = *(uint8_t *)(((char *)(v29)) + 0x172b4);
            v3 = v3 + 1;
            v25 = v25 + 16;
        } while ((uint64_t)v24 != v3);
    }
    v32 = *(v256_u *)a1;
    v33 = *(v256_u *)(((char *)((void *)a1)) + 32);
    *(v256_u *)(((char *)(a2)) + 48) = *(v256_u *)v2;
    *(v256_u *)(((char *)(a2)) + 32) = v33;
    *(v256_u *)a2 = v32;
    v34 = ((char *)(a2)) + 80;
    *(uint128_t *)v34 = 0;
    v35 = a1->f0x54_32;
    if (v35 != 0) {
        v37 = ((uint64_t)v35 << 2) + ((uint64_t)v35 << 3);
        v36 = (void *)a1->f0x58_64;
        v38 = (void *)sub_144d9c140(4, v37);
        *(ptr_u *)(((char *)(a2)) + 88) = v38;
        if (v38 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)v34 = v35;
        memcpy(v38, v36, v37);
        *(uint32_u *)(((char *)(a2)) + 84) = v35;
        v3 = __clobbered_rdx;
    }
    v39 = ((char *)(a2)) + 96;
    *(uint128_t *)v39 = 0;
    v40 = a1->f0x64_32;
    if (v40 != 0) {
        v42 = (uint64_t)v40 << 5;
        v41 = (void *)a1->f0x68_64;
        v43 = (void *)sub_144d9c140(16, v42);
        *(ptr_u *)(((char *)(a2)) + 104) = v43;
        if (v43 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)v39 = v40;
        memcpy(v43, v41, v42);
        *(uint32_u *)(((char *)(a2)) + 100) = v40;
        v3 = __clobbered_rdx;
    }
    v44 = ((char *)(a2)) + 112;
    *(uint128_t *)v44 = 0;
    v45 = a1->f0x74_32;
    if (v45 != 0) {
        v47 = (uint64_t)v45 << 4;
        v46 = (void *)a1->f0x78_64;
        v48 = (void *)sub_144d9c140(4, v47);
        *(ptr_u *)(((char *)(a2)) + 120) = v48;
        if (v48 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)v44 = v45;
        memcpy(v48, v46, v47);
        *(uint32_u *)(((char *)(a2)) + 116) = v45;
        v3 = __clobbered_rdx;
    }
    v49 = ((char *)(a2)) + 128;
    *(uint128_t *)v49 = 0;
    v50 = a1->f0x84_32;
    if (v50 != 0) {
        v52 = ((uint64_t)v50 << 4) + ((uint64_t)v50 << 6);
        v51 = (void *)a1->f0x88_64;
        v53 = (void *)sub_144d9c140(16, v52);
        *(ptr_u *)(((char *)(a2)) + 136) = v53;
        if (v53 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)v49 = v50;
        memcpy(v53, v51, v52);
        *(uint32_u *)(((char *)(a2)) + 132) = v50;
        v3 = __clobbered_rdx;
    }
    v54 = a1->f0xa090_32;
    *(uint32_u *)(((char *)(a2)) + 0xa090) = v54;
    if (v54 != 0) {
        v55 = (int64_t)v54 << 4;
        v56 = ((char *)((void *)a1)) + 144;
        v3 = (uint64_t)a2 + 144;
        v57 = 0;
        do {
            *(uint128_t *)(v3 + v57) = *(uint128_t *)(((char *)(v56)) + v57);
            v57 = v57 + 16;
        } while (v55 != v57);
    }
    v58 = ((char *)(a2)) + 0xa0a0;
    memset(v58, (v3 & 0xffffffffffffff00) | 255, 0x2800);
    v59 = a1->f0xc8a0_32;
    *(uint32_u *)(((char *)(a2)) + 0xc8a0) = v59;
    if (__builtin_expect(!!(v59 == 0), 1)) {
        v60 = __clobbered_xmm4;
        v61 = __clobbered_ymm4h;
    } else {
        v62 = (int64_t)v59 + 4611686018427387903;
        v63 = ((char *)((void *)a1)) + 0xa0a0;
        v64 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v65 = v_eq32x8(v64, v64);
        v66 = v62 & 0x3fffffffffffffff;
        v67 = v66 - ((uint32_t)v62 & 7) + 8;
        v68 = or256(v_shuffle64x4(zext256_64(v66), zext256_64(v66), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v69 = 0;
        do {
            v70 = v_shuffle64x4(zext256_64(v69), zext256_64(v69), 0, 0, 0, 0);
            v71 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v70, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v68)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v70, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v68)));
            v72 = xor256(v_shuffle64x4(v71, v71, 0, 2, 1, 3), v65);
            v73 = ((uint128_t)v_truncsats32to16x4(extract128_256(v72, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v72));
            v74 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v73, v73, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   v63,   v69,   trunc128_256(v74),   extract128_256(v74, 128),   &v75,   &v76);
            __unknown("unlifted vpmaskmovd mem=rw",   v69,   v58,   trunc128_256(v74),   v76,   extract128_256(v74, 128),   v75);
            v69 = v69 + 8;
        } while (v67 != v69);
        v60 = trunc128_256(v65);
        v61 = extract128_256(v65, 128);
    }
    v77 = a1->f0xf0a4_32;
    *(uint32_u *)(((char *)(a2)) + 0xf0a4) = v77;
    if (__builtin_expect(!!(v77 != 0), 0)) {
        v78 = (int64_t)v77 + 4611686018427387903;
        v79 = ((char *)((void *)a1)) + 0xc8a4;
        v80 = ((char *)(a2)) + 0xc8a4;
        v81 = concat256_128(v61, v60);
        v82 = v_eq32x8(v81, v81);
        v83 = v78 & 0x3fffffffffffffff;
        v84 = v83 - ((uint32_t)v78 & 7) + 8;
        v85 = or256(v_shuffle64x4(zext256_64(v83), zext256_64(v83), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v86 = 0;
        do {
            v87 = v_shuffle64x4(zext256_64(v86), zext256_64(v86), 0, 0, 0, 0);
            v88 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v87, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v85)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v87, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v85)));
            v89 = xor256(v_shuffle64x4(v88, v88, 0, 2, 1, 3), v82);
            v90 = ((uint128_t)v_truncsats32to16x4(extract128_256(v89, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v89));
            v91 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v90, v90, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   v79,   v86,   trunc128_256(v91),   extract128_256(v91, 128),   &v92,   &v93);
            __unknown("unlifted vmaskmovps mem=rw",   v80,   v86,   trunc128_256(v91),   v93,   extract128_256(v91, 128),   v92);
            v86 = v86 + 8;
        } while (v84 != v86);
        v60 = trunc128_256(v82);
        v61 = extract128_256(v82, 128);
    }
    v94 = a1->f0xfaa8_32;
    *(uint32_u *)(((char *)(a2)) + 0xfaa8) = v94;
    if (v94 != 0) {
        v95 = 0;
        do {
            *(uint8_t *)(((char *)(a2)) + v95 + 0xf0a8) = *(uint8_t *)(((char *)((void *)a1)) + v95 + 0xf0a8);
            v95 = v95 + 1;
        } while ((uint64_t)v94 != v95);
    }
    v96 = a1->f0x122ac_32;
    *(uint32_u *)(((char *)(a2)) + 0x122ac) = v96;
    if (__builtin_expect(!!(v96 != 0), 0)) {
        v97 = (int64_t)v96 + 4611686018427387903;
        v98 = ((char *)((void *)a1)) + 0xfaac;
        v99 = ((char *)(a2)) + 0xfaac;
        v100 = concat256_128(v61, v60);
        v101 = v97 & 0x3fffffffffffffff;
        v102 = v101 - ((uint32_t)v97 & 7) + 8;
        v103 = or256(v_shuffle64x4(zext256_64(v101), zext256_64(v101), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v104 = 0;
        do {
            v105 = v_shuffle64x4(zext256_64(v104), zext256_64(v104), 0, 0, 0, 0);
            v106 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v105, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v103)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v105, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v103)));
            v107 = xor256(v_shuffle64x4(v106, v106, 0, 2, 1, 3), v_eq32x8(v100, v100));
            v108 = ((uint128_t)v_truncsats32to16x4(extract128_256(v107, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v107));
            v109 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v108, v108, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   v98,   v104,   trunc128_256(v109),   extract128_256(v109, 128),   &v110,   &v111);
            __unknown("unlifted vmaskmovps mem=rw",   v99,   v104,   trunc128_256(v109),   v111,   extract128_256(v109, 128),   v110);
            v104 = v104 + 8;
        } while (v102 != v104);
    }
    v112 = ((char *)(a2)) + 0x122b0;
    memset(v112, 0, 0x5000);
    v113 = a1->f0x172b0_32;
    *(uint32_u *)(((char *)(a2)) + 0x172b0) = v113;
    if (__builtin_expect(!!(v113 != 0), 0)) {
        v114 = ((char *)((void *)a1)) + 0x122b0;
        v115 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
        v116 = (int64_t)v113 + 2305843009213693951;
        v117 = v116 & 0x1fffffffffffffff;
        v118 = v117 - ((uint32_t)v116 & 3) + 4;
        v119 = or256(v_shuffle64x4(zext256_64(v117), zext256_64(v117), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v120 = 0;
        do {
            v121 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v120), zext256_64(v120), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v119), v_eq32x8(v115, v115));
            __unknown("unlifted vpmaskmovq mem=read",   v114,   v120,   trunc128_256(v121),   extract128_256(v121, 128),   &v122,   &v123);
            __unknown("unlifted vpmaskmovq mem=rw",   v120,   v112,   trunc128_256(v121),   v123,   extract128_256(v121, 128),   v122);
            v120 = v120 + 4;
        } while (v118 != v120);
    }
    v124 = (void *)*(uint64_t __seg_gs *)0x58;
    v125 = *(uint64_u *)v124 + 5192;
    v126 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v124)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v127 = v126->f0x8_8;
    v128 = 0xfffffffffffff600;
    do {
        if (v127 == 0) {
            sub_1455db994();
            v129 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v127 = v129->f0x8_8;
        }
        if (*(uint64_u *)v125 == 0) {
            *(uint8_t *)(((char *)(a2)) + v128 + 0x17cb4) = 0;
        }
        v128 = v128 + 1;
    } while (v128 != 0);
    v130 = a1->f0x17cb4_32;
    *(uint32_u *)(((char *)(a2)) + 0x17cb4) = v130;
    if (v130 != 0) {
        v131 = 0;
        do {
            *(uint8_t *)(((char *)(a2)) + v131 + 0x172b4) = *(uint8_t *)(((char *)((void *)a1)) + v131 + 0x172b4);
            v131 = v131 + 1;
        } while ((uint64_t)v130 != v131);
    }
    if (v127 == 0) {
        sub_1455db994();
    }
    *(uint8_t *)(((char *)(a2)) + 0x17cb8) = a1->f0x17cb8_8;
    return;
}

void sub_142a7a110(struct s_142a7a110_0 *a1, struct s_142a7a110_1 *a2)
{
    void *v1, *v3, *v4, *v5, *v8, *v13, *v37, *v60, *v91;
    uint64_t v2, v10, v12, v108;
    uint128_t v6, v7, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28, v33, v34, v35, v38,
        v41, v42, v45, v46, v49, v50, v51, v54, v56, v57, v61, v62, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v74, v75, v76, v77, v78, v79, v80, v81, v83, v84, v85, v86, v88, v89, v90, v94, v95,
        v96, v98, v99, v100, v101, v102, v103, v104, v105, v106;
    int32_t v9, v36, v39, v40, v55;
    uint32_t v11, v109;
    uint8_t v14, v25, v63, v92;
    int64_t v15;
    float v29, v30, v31, v32, v43, v44, v47, v48, v52, v53, v58, v59, v73, v82, v97, v107;
    bool v87, v93;
    uint32_t local_12c;
    uint8_t local_128[64];
    uint128_t local_e8;

    v1 = (void *)sub_142a5d320();
    if (v1 == NULL) {
        return;
    }
    v2 = VCALL(v1, 5)(v1);
    if (v2 == 0) {
        return;
    }
    VCALL(v1, 2)(v1, local_128, v2);
    v3 = ((char *)((void *)a1)) + 80;
    *(uint128_t *)v3 = *(uint128_t *)local_128;
    VCALL(v1, 3)(v1, local_128, v2);
    *(uint128_t *)&a1->f0x60_64 = *(uint128_t *)local_128;
    a1->f0x70_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1, v2);
    if (a2->f0x10_32 - 1 > 2558) {
        return;
    }
    v4 = ((char *)((void *)a2)) + 160;
    v5 = ((char *)((void *)a1)) + 48;
    *(uint128_t *)v5 = *(uint128_t *)v4;
    v6 = *(uint128_t *)v3;
    v7 = v_fsub32x4(*(uint128_t *)v4, v6);
    v8 = ((char *)((void *)a1)) + 64;
    *(uint128_t *)v8 = v7;
    a1->f0x1c_64 = 0;
    v9 = a2->f0x10_32;
    if (__builtin_expect(!!(v9 < 2), 0)) {
        local_12c = 0x7f7fffff;
        v10 = 0;
        v11 = v9 - 1;
        v12 = (uint32_t)v9;
    } else {
        *(uint128_t *)&local_128[48] = *(uint128_t *)&a1->f0x60_64;
        local_12c = 0x7f7fffff;
        v13 = ((char *)((void *)a2)) + 176;
        v14 = 1;
        v15 = 0;
        v12 = (uint32_t)v9;
        v10 = 0;
        do {
            v16 = *(uint128_t *)(((char *)(v13)) - 16);
            v17 = v_fsub32x4(*(uint128_t *)v13, v16);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_shuffle32x4(v_fmul32x4(v17, v_fsub32x4(v6, v16)), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v23 = rcpps(v22);
            v24 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v22) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23), v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v25 = !(as_f32((uint32_t)v24) > 0.0f);
            if ((v25 & (v14 ^ 1)) != 0) {
                v14 = 0;
            } else {
                v26 = v_fmuladd32x4(v17, v24, v16);
                v27 = v_fsub32x4(v26, v6);
                v28 = v_fmul32x4(v27, v27);
                v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
                v30 = as_f32(rsqrtss(as_u32(v29)));
                v31 = as_f32((uint32_t)v_shuffle64x2(v27, v27, 1, 2));
                v32 = as_f32(as_u32(v31 + v31) & 0x7fffffff) + as_f32(as_u32(f32_fma(f32_fma(v30 * v30 * v29, -0.5f, 0.5f), v30, v30) * v29) & (uint32_t)-(int32_t)(1.1754944e-38f <= v29));
                if (__builtin_expect(!!(((v14 | v25) & 1) != 0 || ((v33 = rsqrtps(v22), v34 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v17, *(uint128_u *)&local_128[48]), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33)), 0, 0, 1, 2, 7), v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) > 0.0f) && as_f32(local_12c) > v32)), 0)) {
                    *(uint128_t *)v5 = v26;
                    *(uint128_t *)v8 = v27;
                    a1->f0x1c_32 = v15;
                    a1->f0x20_32 = v24;
                    local_12c = as_u32(v32);
                    v12 = a2->f0x10_32;
                    v14 = as_f32((uint32_t)v24) == 1.0f;
                    v10 = (uint32_t)v15;
                    v7 = v27;
                } else {
                    v14 = 0;
                }
            }
            v36 = v12 - 1;
            v15 = v15 + 1;
            v13 = ((char *)(v13)) + 16;
        } while (v15 < v36);
        v11 = v36;
    }
    v37 = ((char *)((void *)a2)) + 0x2f9a0;
    v38 = v_fsub32x4(v6, *(uint128_u *)v37);
    v39 = v10 + 1;
    v40 = v39 >= (int32_t)v12 ? v11 : (uint32_t)v39;
    v41 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
    v44 = as_f32(rsqrtss(as_u32(v43)));
    a1->f0xc_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v43) & as_u32(f32_fma(f32_fma(-0.5f, v44 * v44 * v43, 0.5f), v44, v44) * v43);
    v45 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
    v48 = as_f32(rsqrtss(as_u32(v47)));
    a1->f0x10_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v47) & as_u32(f32_fma(f32_fma(-0.5f, v48 * v48 * v47, 0.5f), v48, v48) * v47);
    v49 = v_fsub32x4(*(uint128_t *)(((char *)(v4)) + ((uint64_t)v11 << 4)), *(uint128_u *)v37);
    v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)));
    v53 = as_f32(rsqrtss(as_u32(v52)));
    a1->f0x14_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v52) & as_u32(f32_fma(f32_fma(-0.5f, v53 * v53 * v52, 0.5f), v53, v53) * v52);
    v54 = v_fsub32x4(*(uint128_t *)v5, *(uint128_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v40 << 4)));
    v55 = v40 + 1;
    v56 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)));
    v59 = as_f32(rsqrtss(as_u32(v58)));
    v60 = ((char *)((void *)a2)) + ((uint64_t)(uint32_t)v40 << 2);
    a1->f0x18_f32 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v58) & as_u32(f32_fma(f32_fma(-0.5f, v59 * v59 * v58, 0.5f), v59, v59) * v58)) + *(float_u *)(((char *)(v60)) + 0xfabc);
    if (v55 >= (int32_t)v12) {
        v61 = *(uint128_t *)v37;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v61, u128(0x477a0000477a0000, 0x477a0000477a0000))) & 7) == 0) goto L_b19;
        v62 = v_fmul32x4((uint128_t)a1->f0x60_64, v_fsub32x4(v61, v6));
    } else {
        v62 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)(v4)) + ((uint64_t)(uint32_t)v55 << 4)), v6), (uint128_t)a1->f0x60_64);
    }
    a1->f0x0_8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))) > 0.0f;
L_b19:
    if ((a2->f0x17cc8_8 & 1) != 0) {
        local_e8 = v6;
        if (__builtin_expect(!!((uint8_t)sub_142a7a950(((char *)((void *)a2)) + 16, &local_e8) != 0), 0)) {
            v63 = 1;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1, ((char *)((void *)a2)) + ((uint64_t)(uint32_t)v10 << 2) + 0xa0b0, ((char *)(v60)) + 0xa0b0, local_128)   == 0) {
            v63 = 0;
        } else {
            v64 = *(uint128_t *)&local_128[16];
            v65 = v_fsub32x4(*(uint128_t *)v3, *(uint128_u *)local_128);
            v66 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v69 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v71 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7))), v65);
            v72 = v_fmul32x4(v71, v_fmul32x4(rsqrtps(v68), v64));
            v73 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)));
            v74 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v73), (uint128_t)as_u32(v73), 0, 0, 0, 0), v65);
            v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v68) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7))))) {
                v63 = 0;
            } else if (!(v73 > 0.0f)) {
                v63 = 0;
            } else {
                v77 = *(uint128_t *)&local_128[32];
                v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                v81 = v_fmul32x4(v_fmul32x4(rsqrtps(v80), v77), v71);
                v82 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7)));
                v83 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v82), (uint128_t)as_u32(v82), 0, 0, 0, 0), v65);
                v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
                v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                if (!(v82 > 0.0f)) {
                    v87 = !(4.0f > as_f32((uint32_t)v86 & 0x7fffffff));
                } else {
                    v87 = !(as_f32((uint32_t)v80) > as_f32((uint32_t)v86));
                }
                v63 = !v87;
            }
        }
        a1->f0x2_8 = v63;
        a1->f0x1_8 = 4.0f >= as_f32(local_12c);
        VCALL(v1, 1)(v1, local_128);
        v88 = v_fsub32x4(*(uint128_t *)local_128, *(uint128_u *)v5);
        v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
        a1->f0x4_8 = 2500.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)));
        if ((a1->f0x1_8 & 1) != 0) {
            v91 = ((char *)((void *)a1)) + 8;
            v92 = 1;
            goto L_b42;
        }
        if ((a1->f0x2_8 & 1) != 0) {
            v91 = ((char *)((void *)a1)) + 8;
            v92 = 1;
            goto L_b42;
        }
    } else {
        if (__builtin_expect(!!((int32_t)v12 < 2), 0)) {
            v93 = !(4.0f >= as_f32(local_12c));
            a1->f0x4_8 = 0;
            a1->f0x2_8 = 0;
        } else {
            v94 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 176), *(uint128_u *)v4);
            v95 = v_shuffle32x4(v_fmul32x4(v7, v94), 0, 0, 1, 2, 7);
            v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
            if (!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7))) > 0.0f))) {
                v98 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v94, v94, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v94, v94, 1, 2, 4, 7), 0x3f800000));
                v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
                v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                v102 = rsqrtps(v101);
                v103 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v7, v98), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v102, v102), v101), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102)), 0, 0, 1, 2, 7);
                v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                v106 = v_select32x4(insert128(v105, (uint32_t)-(int32_t)(as_f32((uint32_t)v105) < 0.0f), 0, 32), (uint128_t)as_u32(f32_min_x86(a2->f0x122c4_f32, a2->f0x122cc_f32)), (uint128_t)as_u32(f32_min_x86(a2->f0x122c0_f32, a2->f0x122c8_f32)));
                v97 = f32_min_x86(as_f32((uint32_t)v106), 10.0f);
            } else {
                v97 = 4.0f;
            }
            v107 = as_f32(local_12c);
            a1->f0x4_8 = v97 >= v107;
            a1->f0x2_8 = 0;
            v93 = !(v97 >= v107);
        }
        a1->f0x1_8 = !v93;
        if (!v93) {
            v91 = ((char *)((void *)a1)) + 8;
            v92 = 1;
            goto L_b42;
        }
    }
    v108 = ((uint64_t)(sub_1409370d0()));
    v109 = *(uint32_u *)(v108 + ((uint64_t)((a2->f0x17cc8_8 & 1) == 0) << 3) + 68);
    sub_1409370e0(((char *)((void *)a1)) + 8);
    if ((uint8_t)sub_1409370f0(a1->f0x8_32, v109) == 0) {
        return;
    }
    v91 = ((char *)((void *)a1)) + 8;
    v92 = 0;
L_b42:
    sub_1408490d0(v91);
    a1->f0x3_8 = v92;
    return;
}

int32_t sub_142a7a950(void *a1, void *a2)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9;
    uint32_t v3;

    if (*(int32_u *)a1 > 1) {
        v1 = *(uint128_t *)a2;
        if ((uint8_t)sub_142a77f20(a1, 0, 1) != 0) {
            v2 = *(uint128_t *)(((char *)(a1)) + 144);
        } else {
            v2 = 0;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0) {
            v3 = 0;
        } else {
            v4 = v_fsub32x4(v1, v2);
            v5 = v_fsub32x4(*(uint128_t *)(((char *)(a1)) + 144), *(uint128_u *)(((char *)(a1)) + 160));
            v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) + 9.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        }
    } else {
        v3 = 0;
    }
    return v3;
}

void sub_142a7aa00(struct s_142a7aa00_0 *a1)
{
    uint32_t v1, v12, v13, v14, v16, v18, v19, v22, v23, v25;
    void *v2, *v3, *v8, *v21;
    uint64_t v4, v6, v7, v9, v10, v20, v24;
    struct s_142a7aa00_32 *v5;
    struct s_142a7aa00_33 *v11;
    struct s_142a7aa00_34 *v15;
    int32_t v17;
    uint64_t local_40;

    v1 = a1->f0x34_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 64;
        v3 = (void *)a1->f0x38_64;
        v4 = (uint64_t)v1 << 2;
        do {
            v5 = ((struct s_14262b7f0_1 *)(*(ptr_u *)sub_142945470(((struct s_1400fb5b0_0 *)(v2)), v3)));
            local_40 = (uint64_t)v5;
            VCALL(v5, 3)(v5);
            v6 = v5->f0x20_64;
            if (v6 == 0) goto continue_b6;
            v7 = v5->f0x18_64;
            if (v7 == 0) {
                ((fn_t)v6)(v5);
            } else {
                ((fn_t)v6)(v7);
            }
        continue_b6:
            sub_142a7abb0(a1, &local_40);
            v3 = ((char *)(v3)) + 4;
            v4 = v4 - 4;
        } while (v4 != 0);
    }
    a1->f0x34_32 = 0;
    if (a1->f0x24_32 != 0) {
        v8 = ((char *)((void *)a1)) + 64;
        v9 = 0;
        v10 = 0;
        do {
            v11 = ((struct s_1400189b0_35 *)(*(ptr_u *)sub_142945470(((struct s_1400fb5b0_0 *)(v8)), ((void *)(a1->f0x28_64 + v9)))));
            v11->f0x10_32 = 1;
            VCALL(v11, 1)(v11);
            v10 = v10 + 1;
            v9 = v9 + 4;
        } while (v10 < a1->f0x24_32);
    }
    a1->f0x24_32 = 0;
    v12 = a1->f0x14_32;
    if (v12 == 0) {
        return;
    }
    v13 = 0;
    v14 = v12;
    do {
        v15 = ((struct s_14023cc30_33 *)(*(ptr_u *)(a1->f0x18_64 + ((uint64_t)v13 << 3))));
        if ((uint8_t)sub_140a60470(v15->f0x10_32) == 0) {
            VCALL(v15, 2)(v15);
            v16 = a1->f0x14_32;
            v17 = v16 - v14;
            v13 = v13 + (~(v17 >> 31) & v17);
            v14 = v16;
        } else {
            v18 = v15->f0x14_32;
            v19 = a1->f0x34_32;
            if (v19 != a1->f0x30_32) {
                v20 = v19;
                v21 = (void *)a1->f0x38_64;
            } else {
                v22 = (v19 < 2 ? 1 : v19 >> 1) + v19;
                v21 = (void *)sub_144d9c140(4, (uint64_t)v22 << 2);
                v23 = a1->f0x34_32;
                if (v23 != 0) {
                    memcpy(v21, ((void *)(a1->f0x38_64)), (uint64_t)v23 << 2);
                }
                v24 = a1->f0x38_64;
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
                a1->f0x38_64 = (uint64_t)v21;
                a1->f0x30_32 = v22;
                v20 = a1->f0x34_32;
            }
            a1->f0x34_32 = v20 + 1;
            *(uint32_u *)(((char *)(v21)) + ((uint64_t)(uint32_t)v20 << 2)) = v18;
            v14 = a1->f0x14_32;
        }
        v25 = v13 + 1;
        v13 = v25;
    } while (v13 < v14);
    return;
}

void sub_142a7abb0(struct s_142a7abb0_0 *a1, void *a2)
{
    struct s_142a7abb0_32 *v1, *v18;
    uint32_t v2, v3, v8;
    void *v4, *v7, *v9, *v17;
    struct s_142a7abb0_33 *v5, *v6;
    uint64_t v10, v11, v12, v13, v14, v15, v16;

    v1 = ((struct s_1407cb700_1 *)(*(ptr_u *)a2));
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x48_32;
    if (v2 != 0) {
        v3 = v1->f0x14_32;
        v4 = (void *)(a1->f0x40_64 + ((uint64_t)(v3 % v2) << 3));
        v5 = ((struct s_142a7abb0_33 *)(*(ptr_u *)v4));
        if (v5 != NULL) {
            if (v3 != v5->f0x0_32) {
                for (;;) {
                    v6 = (struct s_142a7abb0_33 *)v5->f0x10_64;
                    if (v6 == NULL) goto L_b9;
                    if (v3 == v6->f0x0_32) {
                        v4 = ((char *)((void *)v5)) + 16;
                        v5 = v6;
                        break;
                    }
                    v5 = v6;
                }
            }
            *(uint64_u *)v4 = v5->f0x10_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
            a1->f0x50_32 = a1->f0x50_32 - 1;
        }
    }
L_b9:
    v7 = (void *)a1->f0x18_64;
    v8 = a1->f0x14_32;
    if (v8 == 0) {
        v9 = v7;
    } else {
        v10 = *(uint64_u *)a2;
        v11 = (uint64_t)v8 << 3;
        v12 = v11 - 8;
        v13 = 0;
        for (;;) {
            v9 = ((char *)(v7)) + v13;
            if (*(uint64_u *)v9 == v10) break;
            v13 = v13 + 8;
            if (v11 == v13) goto L_b21;
        }
        if (v12 != v13) {
            v14 = v13 + 8;
            do {
                v15 = *(uint64_u *)(((char *)(v7)) + v14);
                if (v15 != *(uint64_u *)a2) {
                    *(uint64_u *)v9 = v15;
                    v9 = ((char *)(v9)) + 8;
                }
                v14 = v14 + 8;
            } while (v11 != v14);
        }
    }
    v16 = (uint64_t)v8 << 3;
    v17 = ((char *)(v7)) + v16;
    if (v9 != v17) {
        memmove(v9, v17, v16 + a1->f0x18_64 - (uint64_t)v17);
        a1->f0x14_32 = a1->f0x14_32 - (uint32_t)(((uint64_t)v17 - (uint64_t)v9) >> 3);
    }
L_b21:
    sub_1400fd650(((struct s_140003910_0 *)(a1)), *(uint32_u *)(*(uint64_u *)a2 + 20));
    v18 = ((struct s_1407cb700_1 *)(*(ptr_u *)a2));
    if (v18 != NULL) {
        VCALL(v18, 0)(v18, 1); return;
    }
    return;
}

int32_t sub_142a7acf0(struct s_142a7acf0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)a2 << 12;
    a1->f0xc_32 = (a1->f0xc_32 & 0xffffefff) | v1;
    a1->f0x18_32 = (a1->f0x18_32 & 0xffffefff) | v1;
    a1->f0x24_32 = (a1->f0x24_32 & 0xffffefff) | v1;
    return v1;
}

void sub_142a7ad20(struct s_142a7ad20_0 *a1)
{
    uint64_t r13;
    uint64_t rbp;
    uint64_t rbx;
    void *v1, *v9, *v14, *v19;
    uint64_t v2, v4, v5, v6, v10, v15, v20;
    struct s_142a7ad20_32 *v3, *v8, *v13, *v18, *v27;
    uint8_t v7, v11, v12, v16, v17, v21, v22;
    struct s_142a7ad20_37 *v23;
    struct s_142a7ad20_38 *v24;
    struct s_142a7ad20_39 *v25;
    struct s_142a7ad20_40 *v26;
    uint8_t local_58[24];

    if (a1->f0xc_8 != 0) {
        v1 = ((char *)((void *)a1)) + 16;
        v2 = 0;
        for (;;) {
            sub_140004b40(((struct s_140004b40_0 *)(v1)));
            v3 = (struct s_142a7ad20_32 *)a1->f0x30_64;
            v4 = sub_142a7b180(((struct s_140936f50_0 *)(v3)));
            v5 = (rbp & 0xffffffffffffff00) | 1;
            if ((uint8_t)v4 == 0) {
                rbx = 0;
                r13 = 0;
            } else {
                sub_142a7b1b0(((struct s_140936f50_0 *)(v3)));
                sub_145421400(((struct s_140b84d70_1 *)(local_58)), v3);
                v6 = sub_142a77f50(*(uint8_t *)(*(uint64_u *)local_58 + 0x2fa48), ((struct s_140031a00_38 *)(*(uint64_u *)&local_58[16])));
                v7 = v3->f0x2fa10_8;
                if ((uint8_t)v6 == 0) {
                    if (v7 != 2) {
                        rbx = 0;
                        r13 = 0;
                    } else {
                        sub_142a7b1f0(((struct s_1400f9e50_32 *)(((char *)((void *)v3)) + 0x2fa10)));
                        rbx = 0;
                        r13 = (r13 & 0xffffffffffffff00) | 1;
                    }
                } else {
                    if (v7 != 0) {
                        rbx = (rbx & 0xffffffffffffff00) | 1;
                    } else {
                        rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v3->f0x2fa14_8 != 0);
                    }
                    v5 = (rbp & 0xffffffffffffff00) | (uint8_t)(v7 == 2);
                    r13 = 0;
                }
            }
            v8 = (struct s_142a7ad20_32 *)a1->f0x30_64;
            v9 = ((char *)((void *)v8)) + 0x2fb90;
            if ((uint8_t)sub_142a7b180(((struct s_140936f50_0 *)(v9))) != 0) {
                sub_142a7b1b0(((struct s_140936f50_0 *)(v9)));
                sub_145421400(((struct s_140b84d70_1 *)(local_58)), v9);
                v10 = sub_142a77f50(*(uint8_t *)(*(uint64_u *)local_58 + 0x2fa48), ((struct s_140031a00_38 *)(*(uint64_u *)&local_58[16])));
                v11 = v8->f0x5f5a0_8;
                if ((uint8_t)v10 == 0) {
                    if (v11 == 2) {
                        sub_142a7b1f0(((struct s_1400f9e50_32 *)(((char *)((void *)v8)) + 0x5f5a0)));
                        r13 = (r13 & 0xffffffffffffff00) | 1;
                    }
                } else {
                    if (__builtin_expect(!!(v11 != 0), 0)) {
                        v12 = 1;
                    } else {
                        v12 = v8->f0x5f5a4_8 != 0;
                    }
                    rbx = (rbx & 0xffffffffffffff00) | ((uint8_t)rbx | v12);
                    v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (v11 == 2));
                }
            }
            v13 = (struct s_142a7ad20_32 *)a1->f0x30_64;
            v14 = ((char *)((void *)v13)) + 0x5f720;
            if ((uint8_t)sub_142a7b180(((struct s_140936f50_0 *)(v14))) != 0) {
                sub_142a7b1b0(((struct s_140936f50_0 *)(v14)));
                sub_145421400(((struct s_140b84d70_1 *)(local_58)), v14);
                v15 = sub_142a77f50(*(uint8_t *)(*(uint64_u *)local_58 + 0x2fa48), ((struct s_140031a00_38 *)(*(uint64_u *)&local_58[16])));
                v16 = v13->f0x8f130_8;
                if ((uint8_t)v15 == 0) {
                    if (v16 == 2) {
                        sub_142a7b1f0(((struct s_1400f9e50_32 *)(((char *)((void *)v13)) + 0x8f130)));
                        r13 = (r13 & 0xffffffffffffff00) | 1;
                    }
                } else {
                    if (__builtin_expect(!!(v16 != 0), 0)) {
                        v17 = 1;
                    } else {
                        v17 = v13->f0x8f134_8 != 0;
                    }
                    rbx = (rbx & 0xffffffffffffff00) | ((uint8_t)rbx | v17);
                    v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (v16 == 2));
                }
            }
            v18 = (struct s_142a7ad20_32 *)a1->f0x30_64;
            v19 = ((char *)((void *)v18)) + 0x8f2b0;
            if ((uint8_t)sub_142a7b180(((struct s_140936f50_0 *)(v19))) == 0) {
                rbp = v5;
            } else {
                sub_142a7b1b0(((struct s_140936f50_0 *)(v19)));
                sub_145421400(((struct s_140b84d70_1 *)(local_58)), v19);
                v20 = sub_142a77f50(*(uint8_t *)(*(uint64_u *)local_58 + 0x2fa48), ((struct s_140031a00_38 *)(*(uint64_u *)&local_58[16])));
                v21 = v18->f0xbecc0_8;
                if ((uint8_t)v20 == 0) {
                    if (v21 != 2) {
                        rbp = v5;
                    } else {
                        sub_142a7b1f0(((struct s_1400f9e50_32 *)(((char *)((void *)v18)) + 0xbecc0)));
                        rbp = v5;
                        r13 = (r13 & 0xffffffffffffff00) | 1;
                    }
                } else {
                    if (__builtin_expect(!!(v21 != 0), 0)) {
                        v22 = 1;
                    } else {
                        v22 = v18->f0xbecc4_8 != 0;
                    }
                    rbp = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (v21 == 2));
                    rbx = (rbx & 0xffffffffffffff00) | ((uint8_t)rbx | v22);
                }
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            if (a1->f0xa_8 != 1) {
                if ((uint8_t)rbx != 0) {
                    sub_145421400(((struct s_140b84d70_1 *)(local_58)), ((void *)(a1->f0x30_64)));
                    v23 = ((struct s_140b84d70_33 *)(*(ptr_u *)local_58));
                    if ((uint8_t)sub_140b85020(v23->f0x2f990_8) != 0) {
                        if ((uint8_t)sub_142a77f90(v23) == 0) {
                            sub_142a79010(((struct s_142a79010_0 *)(((char *)((void *)v23)) + 0x2fa10)), 0);
                            r13 = (r13 & 0xffffffffffffff00) | 1;
                        }
                    }
                    sub_145421400(((struct s_140b84d70_1 *)(local_58)), ((void *)(a1->f0x30_64 + 0x2fb90)));
                    v24 = ((struct s_140b84d70_33 *)(*(ptr_u *)local_58));
                    if ((uint8_t)sub_140b85020(v24->f0x2f990_8) != 0) {
                        if ((uint8_t)sub_142a77f90(v24) == 0) {
                            sub_142a79010(((struct s_142a79010_0 *)(((char *)((void *)v24)) + 0x2fa10)), 0);
                            r13 = (r13 & 0xffffffffffffff00) | 1;
                        }
                    }
                    sub_145421400(((struct s_140b84d70_1 *)(local_58)), ((void *)(a1->f0x30_64 + 0x5f720)));
                    v25 = ((struct s_140b84d70_33 *)(*(ptr_u *)local_58));
                    if ((uint8_t)sub_140b85020(v25->f0x2f990_8) != 0) {
                        if ((uint8_t)sub_142a77f90(v25) == 0) {
                            sub_142a79010(((struct s_142a79010_0 *)(((char *)((void *)v25)) + 0x2fa10)), 0);
                            r13 = (r13 & 0xffffffffffffff00) | 1;
                        }
                    }
                    sub_145421400(((struct s_140b84d70_1 *)(local_58)), ((void *)(a1->f0x30_64 + 0x8f2b0)));
                    v26 = ((struct s_140b84d70_33 *)(*(ptr_u *)local_58));
                    if ((uint8_t)sub_140b85020(v26->f0x2f990_8) != 0) {
                        if ((uint8_t)sub_142a77f90(v26) == 0) {
                            sub_142a79010(((struct s_142a79010_0 *)(((char *)((void *)v26)) + 0x2fa10)), 0);
                            r13 = (r13 & 0xffffffffffffff00) | 1;
                        }
                    }
                    a1->f0xa_8 = 1;
                }
            } else if ((uint8_t)rbp != 0) {
                v27 = (struct s_142a7ad20_32 *)a1->f0x30_64;
                if (v27->f0x2fa10_8 == 2) {
                    sub_142a7b1f0(((struct s_1400f9e50_32 *)(((char *)((void *)v27)) + 0x2fa10)));
                    v27 = (struct s_142a7ad20_32 *)a1->f0x30_64;
                    r13 = (r13 & 0xffffffffffffff00) | 1;
                }
                if (v27->f0x5f5a0_8 == 2) {
                    sub_142a7b1f0(((struct s_1400f9e50_32 *)(((char *)((void *)v27)) + 0x5f5a0)));
                    v27 = (struct s_142a7ad20_32 *)a1->f0x30_64;
                    r13 = (r13 & 0xffffffffffffff00) | 1;
                }
                if (v27->f0x8f130_8 == 2) {
                    sub_142a7b1f0(((struct s_1400f9e50_32 *)(((char *)((void *)v27)) + 0x8f130)));
                    v27 = (struct s_142a7ad20_32 *)a1->f0x30_64;
                    r13 = (r13 & 0xffffffffffffff00) | 1;
                }
                if (v27->f0xbecc0_8 == 2) {
                    sub_142a7b1f0(((struct s_1400f9e50_32 *)(((char *)((void *)v27)) + 0xbecc0)));
                    r13 = (r13 & 0xffffffffffffff00) | 1;
                }
                a1->f0xa_8 = 0;
                sub_142a7b200(a1);
            }
            if ((uint8_t)r13 == 0) break;
            if (__builtin_expect(!!((uint32_t)v2 < 3), 0)) {
                v2 = (uint32_t)(v2 + 1);
            } else {
                break;
            }
        }
    }
    if ((uint8_t)sub_142a7b290(a1->f0x1e0_64) == 0) {
        sub_142a7b5d0(((struct s_142a7b2c0_0 *)(((char *)((void *)a1)) + 480)));
    } else {
        sub_142a7b2c0(((struct s_142a7b2c0_0 *)(((char *)((void *)a1)) + 480)));
    }
    a1->f0xb_8 = 0;
    return;
}

int8_t sub_142a7b180(struct s_142a7b180_0 *a1)
{
    uint64_t v1;

    if (a1->f0x2f990_8 != 0) {
        v1 = sub_142a5cff0(a1);
        if ((uint8_t)v1 != 0) {
            return *(uint64_u *)&g_147c32790 != 0;
        }
    }
    return 0;
}

void sub_142a7b1b0(struct s_142a7b900_0 *a1)
{
    sub_142a78a30(((struct s_1400f9e50_32 *)(((char *)((void *)a1)) + 0x2fa10)));
    sub_142a7b900(a1);
    sub_142a7b950(((struct s_142a7b950_0 *)(a1)));
    sub_142a7ba60(((struct s_142a7ba60_0 *)(a1)));
    sub_142a7bb40(a1); return;
}

void sub_142a7b1f0(struct s_142a78a20_0 *a1)
{
    sub_142a78a20(a1, 0, 0); return;
}

__regs_t sub_142a7b200(struct s_142a7b200_0 *a1)
{
    struct s_142a7b200_32 *v1;
    void *v2;
    float v3, v4, v5;

    v1 = (struct s_142a7b200_32 *)a1->f0x30_64;
    v2 = ((char *)((void *)a1)) + 504;
    if (v1->f0x2fba0_32 - 1 > 2558) {
        return __tailcall(sub_145a74730(((struct s_1407a6f70_0 *)(v2))));
    }
    v3 = a1->f0x204_f32 + a1->f0x208_f32;
    v4 = v1->f0x5f608_f32 + v1->f0x5f600_f32 + v1->f0x5f604_f32;
    a1->f0x208_f32 = v4;
    v5 = v1->f0x5f5fc_f32;
    a1->f0x204_f32 = v5;
    if (!(v5 + v4 > v3)) {
        return __tailcall(sub_145a74730(((struct s_1407a6f70_0 *)(v2))));
    }
    if (v3 > 0.0f) {
        return __tailcall(sub_142a7b8e0(((struct s_1407a6f70_0 *)(v2))));
    }
    return __regs(  (uint64_t)a1,   (uint128_t)as_u32(v3));
}

int8_t sub_142a7b290(uint64_t a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = sub_142a79260(((char *)(sub_1409370d0())) + 408);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

void sub_142a7b2c0(struct s_142a7b2c0_0 *a1)
{
    uint64_t v1, v2, v12, v13, v14, v20;
    uint8_t v3, v4, v6, v17, v21, v22;
    bool v5;
    void *v7, *v8, *v18, *v19, *v23;
    struct s_142a7b2c0_33 *v9;
    uint32_t v10;
    struct s_142a7b2c0_34 *v11;
    uint128_t v15;
    struct s_14231fd50_0 *v16;
    uint8_t local_d4[12];
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint64_t local_b8;
    uint8_t local_a0[16];
    uint8_t local_88[16];
    uint8_t local_70[24];

    v1 = sub_142a7b5f0();
    if (v1 == 0) {
        sub_142a7b5d0(a1); return;
    }
    v2 = sub_142a792c0(((struct s_140003a10_33 *)(((char *)(sub_1409370d0())) + 408)));
    sub_140936f40(&local_b8);
    v3 = *(uint8_t *)(sub_140937110() + 2) != 2;
    v4 = ((uint32_t)v2 < 2) & v3;
    v5 = ((uint32_t)v2 & 0xfffffffd) == 0;
    sub_145421400(((struct s_140b84d70_1 *)(&local_b8)), ((void *)(v1)));
    sub_145421400(((struct s_140b84d70_1 *)(local_88)), ((void *)(local_b8)));
    sub_145421400(((struct s_140b84d70_1 *)(local_a0)), ((void *)(local_b8)));
    v6 = a1->f0x14_8;
    if ((v6 & 2) == 0) {
        a1->f0x14_8 = v6 | 2;
        if (__builtin_expect(!!(v4 != 0), 1)) {
            v7 = (void *)a1->f0x8_64;
            VCALL(v7, 2)(v7, 0x6b34fe60);
        }
    }
    sub_14231fcd0(((void *)(a1->f0x0_64)), *(uint32_u *)&g_14abbef4c);
    v8 = (void *)a1->f0x8_64;
    VCALL(v8, 4)(v8);
    v9 = ((struct s_142a777e0_1 *)(*(ptr_u *)&local_a0[8]));
    *(uint32_u *)local_d4 = 0;
    if (v9->f0x74_32 == 0) {
        sub_142a7b5d0(a1);
        return;
    }
    if ((uint8_t)sub_142a77830(v9, local_d4) == 0) {
        sub_142a7b5d0(a1);
        return;
    }
    v10 = *(uint32_u *)local_d4;
    if (__builtin_expect(!!((uint8_t)sub_142a77f10(((void *)(*(uint64_u *)&local_88[8])), v10) != 0), 0)) {
        sub_142a7b5d0(a1);
        return;
    }
    v11 = ((struct s_142a7b2c0_34 *)(*(ptr_u *)local_88));
    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v11->f0x2fa60_8) == 0) {
        sub_142a7b5d0(a1);
        return;
    }
    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v11->f0x2fa63_8) == 0 || !(10.0f > v11->f0x2fa70_f32)) {
        sub_142a7b5d0(a1);
        return;
    }
    v12 = *(uint64_u *)sub_142a77820(((void *)(v9->f0x78_64)), v10);
    *(uint64_u *)&local_d4[4] = v12;
    v13 = (uint32_t)(v12 >> 32);
    v14 = sub_142a7b6f0(v12, (uint32_t)(v12 >> 32));
    v15 = sub_142a777e0(((struct s_142265d40_77 *)(*(uint64_u *)local_a0)), v9, v10);
    if (__builtin_expect(!!((uint32_t)v14 == -1), 1)) {
        sub_142a7b5d0(a1);
        return;
    }
    if (__builtin_expect(!!(!(*(float_u *)(g_146165258 + ((uint64_t)((uint32_t)v14 == 17) << 2)) > as_f32((uint32_t)v15))), 0)) {
        sub_142a7b5d0(a1);
        return;
    }
    v16 = (struct s_14231fd50_0 *)a1->f0x0_64;
    sub_145421400(((struct s_140b84d70_1 *)(local_70)), ((void *)(local_b8)));
    sub_140ad63c0(*(uint32_u *)(*(uint64_u *)&local_70[16] + 32), &local_bc);
    sub_14231fdc0(v16, local_bc);
    sub_14231fce0(((struct s_1400d0d50_35 *)(a1->f0x0_64)), (uint32_t)v14 != 17 ? (uint32_t)v14 : 0xffffffff, v15);
    if (a1->f0x10_32 != (uint32_t)v14) {
        v17 = v5 & v3;
        a1->f0x10_32 = v14;
        if (v4 != 0) {
            v18 = (void *)a1->f0x8_64;
            sub_142a7b790(&local_c0, *(uint64_u *)&local_d4[4], (uint32_t)(v12 >> 32), 0);
            VCALL(v18, 2)(v18, local_c0, v13, 0);
        }
        if (v17 != 0) {
            v19 = (void *)a1->f0x8_64;
            v20 = sub_140d8e1c0(&local_b8);
            sub_142a7b7f0(&local_c4, *(uint64_u *)&local_d4[4], (uint32_t)(v12 >> 32), (uint32_t)v20);
            VCALL(v19, 1)(v19, local_c4);
        }
        v21 = a1->f0x14_8 & 0xfe;
        a1->f0x14_8 = v21;
        v22 = v21;
    } else {
        v22 = a1->f0x14_8;
    }
    if (((!(1.0f > as_f32((uint32_t)v15)) | v22) & 1) != 0) {
        return;
    }
    a1->f0x14_8 = v22 | 1;
    if (v4 == 0) {
        return;
    }
    v23 = (void *)a1->f0x8_64;
    sub_142a7b790(&local_c8, *(uint64_u *)&local_d4[4], (uint32_t)(v12 >> 32), 1);
    VCALL(v23, 2)(v23, local_c8, v13, 1);
    return;
}

void sub_142a7b5d0(struct s_142a7b5d0_0 *a1)
{
    void *v1;

    sub_14231fc80(((void *)(a1->f0x0_64)));
    v1 = (void *)a1->f0x8_64;
    VCALL(v1, 3)(v1); return;
}

uint64_t sub_142a7b5f0(void)
{
    void *v1;
    uint64_t v2;
    struct s_142a7b5f0_33 *v3;
    struct s_142a7b5f0_36 *v4;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_30[24];

    v1 = *(ptr_u *)&g_147c32790;
    v2 = VCALL(v1, 4)(v1);
    sub_140936f40(&local_50);
    sub_140936f20(*(uint64_u *)(local_50 + 48), ((struct s_140b84d70_1 *)(&local_48)), 0);
    if (__builtin_expect(!!(*(uint8_t *)&g_1474573f2 == 0), 1)) {
        v3 = (struct s_142a7b5f0_33 *)local_48;
        if (__builtin_expect(!!((uint8_t)sub_140b85020(v3->f0x2f990_8) != 0), 1)) {
            sub_145421400(((struct s_140b84d70_1 *)(local_30)), v3);
            if ((uint8_t)sub_142a77f50(*(uint8_t *)(*(uint64_u *)local_30 + 0x2fa48), ((struct s_140031a00_38 *)(*(uint64_u *)&local_30[16]))) != 0 && *(uint8_t *)(v2 + 1) != 0 && (*(uint8_t *)(v2 + 4) & 1) != 0) {
                return local_48;
            }
        }
    }
    sub_140936f20(*(uint64_u *)(local_50 + 48), ((struct s_140b84d70_1 *)(&local_48)), 1);
    if (__builtin_expect(!!(*(uint8_t *)&g_1474573f2 != 0), 0)) {
        return 0;
    }
    v4 = (struct s_142a7b5f0_36 *)local_48;
    if ((uint8_t)sub_140b85020(v4->f0x2f990_8) != 0) {
        sub_145421400(((struct s_140b84d70_1 *)(local_30)), v4);
        if (__builtin_expect(!!((uint8_t)sub_142a77f50(*(uint8_t *)(*(uint64_u *)local_30 + 0x2fa48), ((struct s_140031a00_38 *)(*(uint64_u *)&local_30[16]))) != 0 && *(uint8_t *)(v2 + 1) == 1 && (*(uint8_t *)(v2 + 4) & 1) != 0), 0)) {
            return local_48;
        }
    }
    return 0;
}

int32_t sub_142a7b6f0(uint32_t a1, uint32_t a2)
{
    int32_t v1, v3, v4;
    bool v2;

    v1 = a1 - 1;
    if (v1 > 6) {
        return 0xffffffff;
    }
    switch ((uint64_t)v1) {
    case 0:
        return 0;
    case 1:
        return a2 == 1 ? a2 : (uint32_t)((uint64_t)(a2 == 2) * 3 - 1);
    case 2:
        v2 = a2 == 1;
        v3 = 3;
        return v2 ? v3 : (uint32_t)((uint64_t)(a2 == 2) * 5 - 1);
    case 3:
        v2 = a2 == 1;
        v3 = 7;
        return v2 ? v3 : (uint32_t)((uint64_t)(a2 == 2) * 9 - 1);
    case 4:
        v3 = 5;
        v4 = (uint32_t)-(int32_t)(a2 != 2) | 6;
        break;
    case 5:
        v3 = 9;
        v4 = (uint32_t)-(int32_t)(a2 != 2) | 0xa;
        break;
    case 6:
        return 17;
    default:
        __unreachable();
    }
    return a2 == 1 ? v3 : v4;
}

void sub_142a7b790(void *a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    bool v1;
    uint32_t v2, v3, v4;

    if ((uint32_t)(a2 - 2) <= 3) {
        if (a3 == 2) {
            v1 = a4 == 0;
            v2 = 0x23f3b299;
            v3 = 0x1552c3ae;
        } else {
            if (a3 != 1) {
                v4 = 0;
                *(uint32_u *)a1 = v4;
                return;
            }
            v1 = a4 == 0;
            v2 = 0x4189ca59;
            v3 = 0x834e12e7;
        }
        v4 = v1 ? v2 : v3;
        *(uint32_u *)a1 = v4;
        return;
    }
    if ((uint32_t)a2 == 6) {
        v4 = 0x97441036;
        *(uint32_u *)a1 = v4;
        return;
    }
    if ((uint32_t)a2 == 7) {
        v4 = 0xa6085221;
        *(uint32_u *)a1 = v4;
        return;
    }
    v4 = 0;
    *(uint32_u *)a1 = v4;
    return;
}

void sub_142a7b7f0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    int32_t v1, v4;
    void *v2;
    uint64_t v3;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;

    v1 = a2 - 1;
    *(uint32_u *)a1 = 0;
    if (v1 > 6) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        *(uint32_u *)a1 = 0xe2f5761a;
        break;
    case 1: case 3: case 4:
        if (a3 == 2) {
            *(uint32_u *)a1 = 0xb97b0a85;
        } else if (a3 == 1) {
            *(uint32_u *)a1 = 0xc7ac9456;
        }
        break;
    case 2:
        if (a3 == 2) {
            *(uint32_u *)a1 = 0x286c1232;
        } else if (a3 == 1) {
            *(uint32_u *)a1 = 0xb91d4255;
        }
        break;
    case 5:
        *(uint32_u *)a1 = 0xf59cb48f;
        break;
    case 6:
        *(uint32_u *)a1 = 0x10b076ad;
        if (a4 != 0) {
            sub_140936f40(&local_28);
            v2 = *(ptr_u *)(local_28 + 472);
            VCALL(v2, 7)(v2, &local_2c, a4);
            v3 = ((uint64_t)(sub_14036b6c0(((void *)(local_28)))));
            sub_142a791a0(((struct s_142a791a0_0 *)(v3 + 296)), &local_30, local_2c);
            v4 = local_30;
            if (__builtin_expect(!!(v4 != 0), 0)) {
                *(uint32_u *)a1 = v4;
            }
        }
        break;
    default:
        __unreachable();
    }
    return;
}

void sub_142a7b8e0(struct s_142a7b8e0_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40;
    if (a1->f0x0_32 == 0) {
        a1->f0x0_32 = v1;
    }
    a1->f0x4_32 = v1;
    a1->f0x8_32 = a1->f0x8_32 + 1;
    return;
}

void sub_142a7b900(struct s_142a7b900_0 *a1)
{
    void *v1, *v2;
    uint16_t local_1a;

    v1 = (void *)a1->f0x2fa00_64;
    if (v1 != NULL) {
        v2 = ((char *)((void *)a1)) + 0x2fa50;
        VCALL(v1, 2)(v1, &local_1a);
        sub_142a7bc40(v2, local_1a);
    }
    sub_142a7a110(((struct s_141b156a0_0 *)(((char *)((void *)a1)) + 0x2fa60)), ((struct s_142a7a110_1 *)(a1)));
    return;
}

void sub_142a7b950(struct s_142a7b950_0 *a1)
{
    void *v1, *v3, *v6;
    uint32_t v2, v4, v5;
    uint8_t local_31;

    if (a1->f0x10_32 - 1 > 2558) {
        return;
    }
    if (a1->f0x2fae0_8 != 1) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 0x2fb70;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x2fa7c_32;
    if (v2 != 0) {
        sub_142a7bc50(a1, v2);
        a1->f0x2fa7c_32 = 0;
    }
    if ((a1->f0x17cc8_8 & 1) != 0 && a1->f0x64_32 == 0) {
        local_31 = 0;
        v3 = (void *)sub_142a5d320();
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 13))(v3, ((char *)((void *)a1)) + 16, &local_31)   != 0 && local_31 == 1) {
            sub_1409370e0(((char *)((void *)a1)) + 0x2fa40);
        }
        v4 = a1->f0x2fa40_32;
        if (v4 != 0) {
            if (local_31 != 1) {
                sub_1408490d0(((char *)((void *)a1)) + 0x2fa40);
            } else {
                v5 = *(uint32_u *)(((char *)(sub_1409370d0())) + 72);
                if ((uint8_t)sub_1409370f0(v4, v5) != 0) {
                    v6 = (void *)sub_142a5d320();
                    VCALL(v6, 14)(v6, ((char *)((void *)a1)) + 16);
                    sub_1408490d0(((char *)((void *)a1)) + 0x2fa40);
                }
            }
        }
    }
    sub_142a77f80(((struct s_140132610_33 *)(((char *)((void *)a1)) + 0x2fa48)));
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return;
}

__regs_t sub_142a7ba60(struct s_142a7ba60_0 *a1)
{
    uint128_t xmm0;
    uint64_t rax;
    uint64_t v1, v3;
    uint8_t v2, v4;
    int32_t v5;

    if (a1->f0x2fae1_8 != 1) {
        return __regs(  rax,   xmm0);
    }
    if (a1->f0x2f990_8 != 0) {
        xmm0 = v_sext32to64x2((uint64_t)v_sgt32x4((uint128_t)a1->f0x2fa10_64 & 0xff000000ff, 0));
        if ((xmm0 & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
            return __regs(  rax,   xmm0);
        }
    }
    v1 = sub_140937110();
    v2 = *(uint8_t *)(v1 + 5);
    if (v2 == 0) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_142a7bbd0)(a1,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __regs(  rax,   xmm0);
        }
        if (__builtin_expect(!!(a1->f0x2fae2_8 != 1), 1)) {
            v3 = (__clobbered_rdx & 0xffffffffffff0000) | 257;
            return __tailcall(sub_142a7bc40(((char *)((void *)a1)) + 0x2fa50, v3));
        }
        v4 = a1->f0x17cc8_8;
        if ((v4 & 3) == 0) {
            rax = (rax & 0xffffffffffffff00) | v4;
            return __regs(  rax,   xmm0);
        }
        v5 = (v4 & 1) != 0 ? 0 : (uint32_t)(uint8_t)(((v4 & 2) == 0) + 1);
        if ((uint8_t)v5 != *(uint8_t *)(v1 + 3)) {
            v3 = 1025;
        } else {
            if (a1->f0x2fa63_8 != 0) {
                rax = v5;
                return __regs(  rax,   xmm0);
            }
            v3 = 1281;
        }
    } else {
        v3 = ((uint32_t)(v2 == 2) << 8) | 0x201;
    }
    return __tailcall(sub_142a7bc40(((char *)((void *)a1)) + 0x2fa50, v3));
}

void sub_142a7bb40(void *a1)
{
    void *v1;
    uint8_t v2, v3;
    uint8_t local_1a[2];

    v1 = ((char *)(a1)) + 0x2fa50;
    if (*(uint8_t *)v1 == 0) {
        return;
    }
    sub_142a7bbc0(v1, local_1a);
    v2 = *(uint8_t *)local_1a;
    if (v2 == 1) {
        v3 = *(uint8_t *)&local_1a[1];
        if (v3 == 2) {
            sub_141b156e0(((struct s_141b156e0_0 *)(((char *)(a1)) + 16)));
        }
        if (*(uint8_t *)(((char *)(a1)) + 0x2f990) != 0) {
            sub_142a79010(((struct s_142a79010_0 *)(((char *)(a1)) + 0x2fa10)), v3);
        }
    } else if (v2 == 2) {
        sub_145840a50(a1, 1);
    }
    return;
}

void sub_142a7bbc0(void *a1, void *a2)
{
    *(uint16_u *)a2 = *(uint16_u *)a1;
    *(uint16_u *)a1 = 0;
    return;
}

int8_t sub_142a7bbd0(void *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = v_fsub32x4(*(uint128_t *)(((char *)(a1)) + 0x2faf0), *(uint128_u *)(((char *)(a1)) + 0x2fab0));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))))), 0)) {
        return 0;
    }
    v4 = v_fsub32x4(*(uint128_t *)(((char *)(a1)) + 0x2fb00), *(uint128_u *)(((char *)(a1)) + 0x2f9a0));
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    return 1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
}

void sub_142a7bc40(void *a1, uint16_t a2)
{
    if ((uint8_t)a2 != 0) {
        *(uint16_u *)a1 = a2;
    }
    return;
}

__regs_t sub_142a7bc50(struct s_142a7bc50_0 *a1, uint32_t a2)
{
    uint128_t xmm0;
    uint32_t v1, v2, v3, v4, v5, v9, v11, v14, v15, v16, v17, v18, v19, v23, v25, v28, v29, v30, v31,
        v32, v33, v37, v39, v42, v43, v44, v47, v48, v49, v53, v55, v58, v59, v60, v71;
    void *v6, *v7, *v10, *v13, *v20, *v21, *v24, *v27, *v34, *v35, *v38, *v41, *v50, *v51, *v54, *v57,
        *v67, *v68, *v69, *v70;
    int32_t v8, v12, v22, v26, v36, v40, v52, v56, v61;
    uint8_t v45, v46;
    uint64_t v62, v63, v64, v65, v66;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!((int32_t)v1 < 1), 0)) {
        return __regs(  v1,   xmm0);
    }
    v2 = v1 < a2 ? v1 : a2;
    v3 = a1->f0x94_32;
    if (v3 != 0) {
        v4 = 0;
        v5 = v3;
        do {
            v6 = (void *)a1->f0x98_64;
            v7 = ((char *)(v6)) + (uint64_t)v4 * 80;
            v8 = *(uint32_u *)v7;
            v9 = v8 - v2;
            if (v8 <= (int32_t)v2) {
                v10 = ((char *)(v7)) + 4;
                v11 = *(uint32_u *)v10;
                v12 = v9 + v11;
                *(uint32_u *)v7 = 0;
                if (__builtin_expect(!!((v12 == 0) | ((v12 < 0) ^ add_overflow_s32(v9, v11))), 0)) {
                    v13 = ((char *)(v7)) + 80;
                    *(uint32_u *)v10 = 0;
                    memmove(v7, v13, ((uint64_t)(((char *)(v6)) + (uint64_t)v5 * 80 - (uint64_t)v13)));
                    v14 = a1->f0x94_32 - 1;
                    a1->f0x94_32 = v14;
                    v15 = 0;
                    v5 = v14;
                    xmm0 = __clobbered_xmm0;
                    goto continue_b8;
                }
                *(uint32_u *)v10 = v12;
            } else {
                *(uint32_u *)v7 = v9;
            }
            v15 = 1;
        continue_b8:
            v16 = v4 + v15;
            v4 = v16;
        } while (v4 < v5);
    }
    v17 = a1->f0x84_32;
    if (v17 != 0) {
        v18 = 0;
        v19 = v17;
        do {
            v20 = (void *)a1->f0x88_64;
            v21 = ((char *)(v20)) + ((uint64_t)v18 << 4);
            v22 = *(uint32_u *)v21;
            v23 = v22 - v2;
            if (v22 <= (int32_t)v2) {
                v24 = ((char *)(v21)) + 4;
                v25 = *(uint32_u *)v24;
                v26 = v23 + v25;
                *(uint32_u *)v21 = 0;
                if ((v26 == 0) | ((v26 < 0) ^ add_overflow_s32(v23, v25))) {
                    v27 = ((char *)(v21)) + 16;
                    *(uint32_u *)v24 = 0;
                    memmove(v21, v27, ((uint64_t)(((char *)(v20)) + ((uint64_t)v19 << 4) - (uint64_t)v27)));
                    v28 = a1->f0x84_32 - 1;
                    a1->f0x84_32 = v28;
                    v29 = 0;
                    v19 = v28;
                    xmm0 = __clobbered_xmm0;
                    goto continue_b18;
                }
                *(uint32_u *)v24 = v26;
            } else {
                *(uint32_u *)v21 = v23;
            }
            v29 = 1;
        continue_b18:
            v30 = v18 + v29;
            v18 = v30;
        } while (v18 < v19);
    }
    v31 = a1->f0x64_32;
    if (v31 != 0) {
        v32 = 0;
        v33 = v31;
        do {
            v34 = (void *)a1->f0x68_64;
            v35 = ((char *)(v34)) + (uint64_t)v32 * 12;
            v36 = *(uint32_u *)v35;
            v37 = v36 - v2;
            if (v36 <= (int32_t)v2) {
                v38 = ((char *)(v35)) + 4;
                v39 = *(uint32_u *)v38;
                v40 = v37 + v39;
                *(uint32_u *)v35 = 0;
                if ((v40 == 0) | ((v40 < 0) ^ add_overflow_s32(v37, v39))) {
                    *(uint32_u *)v38 = 0;
                    v41 = ((char *)(v35)) + 12;
                    memmove(v35, v41, ((uint64_t)(((char *)(v34)) + (uint64_t)v33 * 12 - (uint64_t)v41)));
                    v42 = a1->f0x64_32 - 1;
                    a1->f0x64_32 = v42;
                    v43 = 0;
                    v33 = v42;
                    xmm0 = __clobbered_xmm0;
                    goto continue_b28;
                }
                *(uint32_u *)v38 = v40;
            } else {
                *(uint32_u *)v35 = v37;
            }
            v43 = 1;
        continue_b28:
            v44 = v32 + v43;
            v32 = v44;
        } while (v32 < v33);
    }
    v45 = a1->f0x2f990_8;
    if (v45 != 0 && v45 == 3) {
        xmm0 = v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)a1->f0x2fa10_64 & 0xff000000ff, 0));
        v46 = movemask64x2(xmm0);
        if ((v46 & 1) != 0 && v46 >> 1 != 0 && (a1->f0x2f9c0_8 & 1) != 0) {
            v47 = a1->f0x74_32;
            if (v47 != 0) {
                v48 = 0;
                v49 = v47;
                do {
                    v50 = (void *)a1->f0x78_64;
                    v51 = ((char *)(v50)) + ((uint64_t)v48 << 5);
                    v52 = *(uint32_u *)v51;
                    v53 = v52 - v2;
                    if (v52 <= (int32_t)v2) {
                        v54 = ((char *)(v51)) + 4;
                        v55 = *(uint32_u *)v54;
                        v56 = v53 + v55;
                        *(uint32_u *)v51 = 0;
                        if ((v56 == 0) | ((v56 < 0) ^ add_overflow_s32(v53, v55))) {
                            v57 = ((char *)(v51)) + 32;
                            *(uint32_u *)v54 = 0;
                            memmove(v51, v57, ((uint64_t)(((char *)(v50)) + ((uint64_t)v49 << 5) - (uint64_t)v57)));
                            v58 = a1->f0x74_32 - 1;
                            a1->f0x74_32 = v58;
                            v59 = 0;
                            v49 = v58;
                            xmm0 = __clobbered_xmm0;
                            goto continue_b43;
                        }
                        *(uint32_u *)v54 = v56;
                    } else {
                        *(uint32_u *)v51 = v53;
                    }
                    v59 = 1;
                continue_b43:
                    v60 = v48 + v59;
                    v48 = v60;
                } while (v48 < v49);
            }
        }
    }
    if ((a1->f0x2f9bc_8 & 1) == 0) {
        return __tailcall(sub_142a77f80(((struct s_140132610_33 *)(((char *)((void *)a1)) + 0x2fa48))));
    }
    a1->f0x2fad4_32 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(v2 - 1) << 2) + 0xa0b0);
    v61 = a1->f0x10_32 - v2;
    if (v61 < 1) {
        v62 = (uint32_t)v61;
    } else {
        v63 = (uint64_t)v2 << 1;
        v64 = 0xf0b8;
        v65 = 80;
        v66 = (uint64_t)v2 + 0x172c4;
        for (;;) {
            *(uint128_t *)(((char *)((void *)a1)) + (v65 << 1)) = *(uint128_t *)(((char *)((void *)a1)) + (v63 << 3) + 160);
            v67 = ((char *)((void *)a1)) + (v63 << 1);
            v68 = ((char *)((void *)a1)) + (v64 << 2);
            *(uint32_u *)((uint64_t)v68 + 0xfffffffffffcddd0) = *(uint32_u *)(((char *)(v67)) + 0xa0b0);
            *(uint32_u *)((uint64_t)v68 + 0xfffffffffffd05d4) = *(uint32_u *)(((char *)(v67)) + 0xc8b4);
            v69 = ((char *)((void *)a1)) + v66;
            v70 = ((char *)((void *)a1)) + v64;
            *(uint8_t *)v70 = *(uint8_t *)(((char *)(v69)) - 0x820c);
            v71 = *(uint32_u *)(((char *)(v67)) + 0xfabc);
            *(uint32_u *)((uint64_t)v68 + 0xfffffffffffd37dc) = v71;
            *(uint64_u *)((uint64_t)a1 + (v64 << 3) + 0xfffffffffff99d00) = *(uint64_u *)(((char *)((void *)a1)) + (v63 << 2) + 0x122c0);
            *(uint8_t *)(((char *)(v70)) + 0x820c) = *(uint8_t *)v69;
            if (v64 - (uint32_t)v61 != 0xf0b7) {
                v63 = v63 + 2;
                v64 = v64 + 1;
                v65 = v65 + 8;
                v66 = v66 + 1;
            } else {
                break;
            }
        }
        a1->f0x10_32 = v61;
        v62 = (uint32_t)v61;
        xmm0 = v71;
    }
    return __regs(  v62,   xmm0);
}

int32_t sub_142a7bf70(struct s_142a7bf70_0 *a1)
{
    uint32_t v1, v2, v3, v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = a1->f0x14_32;
        return v2 != -1 ? v2 : 0;
    }
    v3 = v1 - 1;
    v4 = *(uint32_u *)(a1->f0x8_64 + ((uint64_t)v3 << 2));
    a1->f0x4_32 = v3;
    return v4;
}

int32_t sub_142a7bf90(struct s_142a7bf90_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)a2 ^ 3;
    a1->f0x10_32 = v1;
    return v1;
}

void sub_142a7bfa0(void *a1, struct class_146302d60 *a2)
{
    if (a2 != NULL) {
        a2->f0x20_64 = 0;
        sub_142a7bff0(((uint64_t)(a1)), ((char *)((void *)a2)) + 32);
        a2->f0x18_64 = (uint64_t)a1;
    }
    return;
}

int32_t sub_142a7bfd0(struct s_142a7bf90_0 *a1, struct s_142a7bfd0_1 *a2)
{
    uint64_t v1;

    v1 = sub_1408a62e0(a2->f0x10_32);
    return sub_142a7bf90(a1, (uint8_t)v1);
}

uint64_t sub_142a7bff0(uint64_t a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_142a7bfd0;
    return a1;
}

struct s_142a7c000_0 *sub_142a7c000(struct s_142a7c000_0 *a1, void *a2, void *a3, void *a4)
{
    void *v1;
    uint128_t v2, v3, v4, v5;

    a1->f0x0_8 = 0;
    a1->f0x10_8 = 0;
    a1->f0x20_8 = 0;
    a1->f0x24_32 = 0;
    a1->f0x44_32 = 0;
    a1->f0x64_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 112) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = 0;
    a1->f0x40_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = 0;
    a1->f0x60_8 = 0;
    a1->f0x80_32 = 3;
    a1->f0x90_8 = 0;
    a1->f0xa0_8 = 0;
    a1->f0xa4_32 = 0;
    a1->f0xc4_32 = 0;
    a1->f0xe4_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 240) = 0;
    a1->f0xc0_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 176) = 0;
    a1->f0xe0_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 208) = 0;
    a1->f0x100_32 = 3;
    a1->f0x110_8 = 0;
    a1->f0x120_8 = 0;
    a1->f0x124_32 = 0;
    a1->f0x144_32 = 0;
    a1->f0x164_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 368) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 304) = 0;
    a1->f0x140_8 = 0;
    a1->f0x160_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 336) = 0;
    a1->f0x180_32 = 3;
    a1->f0x190_8 = 0;
    a1->f0x1a0_8 = 0;
    a1->f0x1a4_32 = 0;
    a1->f0x1c4_32 = 0;
    a1->f0x1e4_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 496) = 0;
    a1->f0x1c0_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 432) = 0;
    a1->f0x1e0_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 464) = 0;
    a1->f0x200_32 = 3;
    a1->f0x210_32 = 4;
    *(uint128_t *)(((char *)((void *)a1)) + 544) = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 560) = *(uint128_t *)a3;
    v1 = ((char *)((void *)a1)) + 576;
    v2 = *(uint128_t *)v1;
    *(uint128_t *)v1 = *(uint128_t *)a4;
    v3 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v2, v2, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), 0x3f800000));
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)a1)) + 592) = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))), v3);
    sub_142a7c1b0(a1);
    return a1;
}

void sub_142a7c1b0(struct s_142a7c1b0_0 *a1)
{
    uint128_t xmm12;
    uint128_t xmm10;
    uint128_t ymm12h;
    int32_t v1;
    uint128_t v2, v12, v19, v24, v27, v29, v32, v40, v41, v45, v54, v73, v78, v82, v85, v93, v97, v106;
    v256_t v3, v4, v8, v11, v13, v17, v18, v23, v26, v28, v30, v31, v33, v34, v37, v42, v43, v44, v47,
        v48, v51, v52, v53, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v72, v77,
        v80, v81, v83, v84, v86, v87, v90, v94, v95, v96, v99, v100, v103, v104, v105, v108, v109, v110,
        v111, v112, v113, v114, v115, v116, v117, v118, v119;
    uint64_t v5, v6, v7, v9, v14, v15, v16, v20, v21, v22, v25, v35, v36, v38, v39, v46, v49, v50, v55,
        v69, v70, v71, v74, v75, v76, v79, v88, v89, v91, v92, v98, v101, v102, v107;
    void *v10;

    v1 = a1->f0x210_32;
    if (v1 == 0) {
        a1->f0x0_8 = 0;
        return;
    }
    v2 = v_eq32x4(xmm10, xmm10);
    v3 = concat256_128(ymm12h, xmm12);
    v4 = v_eq32x8(v3, v3);
    v5 = (int64_t)v1 + 144115188075855871;
    v6 = v5 & 0x1ffffffffffffff;
    v7 = v6 - ((uint32_t)v5 & 0x1f) + 32;
    v8 = v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0);
    v9 = 0;
    v10 = ((char *)((void *)a1)) + 3984;
    do {
        v11 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        v12 = trunc128_256(v8) | u128(0x8000000000000000, 0x8000000000000000);
        v13 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
        v14 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
        v15 = v_truncsats32to16x4(v2 ^ (((uint128_t)v14 << 64) | v14));
        v16 = v_truncsats16to8x8(((uint128_t)v15 << 64) | v15);
        if (((uint8_t)v16 & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 3968) = 0;
        }
        if (((uint8_t)(v16 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 3840) = 0;
        }
        v17 = or256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v18 = v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v19 = extract32_256(v_shuffle16x16(v18, v18, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v20 = v_truncsats32to16x4(v2 ^ v_shuffle32x4(v19, v19, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v20 << 64) | v20) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 3712) = 0;
        }
        v21 = v_truncsats32to16x4(extract128_256(v18, 128));
        v22 = v_truncsats32to16x4(v2 ^ (((uint128_t)v21 << 64) | v21));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v22 << 64) | v22) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 3584) = 0;
        }
        v23 = or256(v11, v256(0x7, 0x6, 0x5, 0x4));
        v24 = v_sgt64x2(trunc128_256(v23) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
        v25 = v_truncsats32to16x4(v24);
        v26 = zext256_128(v2 ^ (((uint128_t)v25 << 64) | v25));
        v27 = v_truncsats32to16x8(v8);
        v28 = concat256_128(v27, v_truncsats32to16x8(v_shuffle64x4(v26, v26, 1, 1, 1, 1)));
        v29 = extract16_256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 3456) = 0;
        }
        v30 = zext256_128(v2 ^ v_shuffle16x8(v24, v24, 0, 1, 2, 3, 4, 5, 4, 6));
        v31 = concat256_128(v27, v_truncsats32to16x8(v_shuffle64x4(v30, v30, 1, 1, 1, 1)));
        v32 = extract32_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v32, v32, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 3328) = 0;
        }
        v33 = v_sgt64x4(xor256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v34 = concat256_128(v_truncsats32to16x8(v33), v27);
        v35 = v_truncsats32to16x4(v2 ^ extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v35 << 64) | v35) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 3200) = 0;
        }
        v36 = v_truncsats32to16x4(v2 ^ extract128_256(v_shuffle16x16(v33, v33, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v36 << 64) | v36) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 3072) = 0;
        }
        v37 = or256(v11, v256(0xb, 0xa, 0x9, 0x8));
        v38 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v37) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
        v39 = v_truncsats32to16x4(v2 ^ (((uint128_t)v38 << 64) | v38));
        v40 = ((uint128_t)v39 << 64) | v39;
        v41 = v_truncsats16to8x16(v8);
        v42 = concat256_128(v41, v_truncsats16to8x16(v_zext16to32x8(v40)));
        if ((extract8_256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), 128) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 2944) = 0;
        }
        v43 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v40), zext256_128(v40), 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), 136) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 2816) = 0;
        }
        v44 = v_sgt64x4(xor256(v37, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v45 = extract32_256(v_shuffle16x16(v44, v44, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v46 = v_truncsats32to16x4(v2 ^ v_shuffle32x4(v45, v45, 0, 0, 0, 0));
        v47 = zext256_128(((uint128_t)v46 << 64) | v46);
        v48 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v47, v47, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), 144) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 2688) = 0;
        }
        v49 = v_truncsats32to16x4(extract128_256(v44, 128));
        v50 = v_truncsats32to16x4(v2 ^ (((uint128_t)v49 << 64) | v49));
        v51 = zext256_128(((uint128_t)v50 << 64) | v50);
        v52 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v51, v51, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), 152) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 2560) = 0;
        }
        v53 = or256(v11, v256(0xf, 0xe, 0xd, 0xc));
        v54 = v_sgt64x2(trunc128_256(v53) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
        v55 = v_truncsats32to16x4(v54);
        v56 = zext256_128(v2 ^ (((uint128_t)v55 << 64) | v55));
        v57 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v56, v56, 1, 1, 1, 1)), v27);
        v58 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v57, v57, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), 160) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 2432) = 0;
        }
        v59 = zext256_128(v2 ^ v_shuffle16x8(v54, v54, 0, 1, 2, 3, 4, 5, 4, 6));
        v60 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v59, v59, 1, 1, 1, 1)), v27);
        v61 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v60, v60, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 168) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 2304) = 0;
        }
        v62 = v_sgt64x4(xor256(v53, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v63 = concat256_128(v_truncsats32to16x8(v62), v27);
        v64 = concat256_128(v_truncsats32to16x8(xor256(v4, v_shuffle64x4(v63, v63, 0, 2, 1, 3))), v27);
        v65 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v64, v64, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), 176) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 2176) = 0;
        }
        v66 = concat256_128(v_truncsats32to16x8(xor256(v4, v_shuffle16x16(v62, v62, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v27);
        v67 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v66, v66, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), 184) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 2048) = 0;
        }
        v68 = or256(v11, v256(0x13, 0x12, 0x11, 0x10));
        v69 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v68) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
        v70 = v_truncsats32to16x4(v2 ^ (((uint128_t)v69 << 64) | v69));
        v71 = v_truncsats16to8x8(((uint128_t)v70 << 64) | v70);
        if (((uint8_t)v71 & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1920) = 0;
        }
        if (((uint8_t)(v71 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1792) = 0;
        }
        v72 = v_sgt64x4(xor256(v68, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v73 = extract32_256(v_shuffle16x16(v72, v72, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v74 = v_truncsats32to16x4(v2 ^ v_shuffle32x4(v73, v73, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v74 << 64) | v74) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1664) = 0;
        }
        v75 = v_truncsats32to16x4(extract128_256(v72, 128));
        v76 = v_truncsats32to16x4(v2 ^ (((uint128_t)v75 << 64) | v75));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v76 << 64) | v76) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1536) = 0;
        }
        v77 = or256(v11, v256(0x17, 0x16, 0x15, 0x14));
        v78 = v_sgt64x2(trunc128_256(v77) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
        v79 = v_truncsats32to16x4(v78);
        v80 = zext256_128(v2 ^ (((uint128_t)v79 << 64) | v79));
        v81 = concat256_128(v27, v_truncsats32to16x8(v_shuffle64x4(v80, v80, 1, 1, 1, 1)));
        v82 = extract16_256(v_shuffle64x4(v81, v81, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v82, v82, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1408) = 0;
        }
        v83 = zext256_128(v2 ^ v_shuffle16x8(v78, v78, 0, 1, 2, 3, 4, 5, 4, 6));
        v84 = concat256_128(v27, v_truncsats32to16x8(v_shuffle64x4(v83, v83, 1, 1, 1, 1)));
        v85 = extract32_256(v_shuffle64x4(v84, v84, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v85, v85, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1280) = 0;
        }
        v86 = v_sgt64x4(xor256(v77, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v87 = concat256_128(v_truncsats32to16x8(v86), v27);
        v88 = v_truncsats32to16x4(v2 ^ extract128_256(v_shuffle64x4(v87, v87, 0, 2, 1, 3), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v88 << 64) | v88) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1152) = 0;
        }
        v89 = v_truncsats32to16x4(v2 ^ extract128_256(v_shuffle16x16(v86, v86, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v89 << 64) | v89) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1024) = 0;
        }
        v90 = or256(v11, *(v256_u *)&g_145fc3c80);
        v91 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v90) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
        v92 = v_truncsats32to16x4(v2 ^ (((uint128_t)v91 << 64) | v91));
        v93 = ((uint128_t)v92 << 64) | v92;
        v94 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v93)), v41);
        if ((extract8_256(v_shuffle64x4(v94, v94, 0, 2, 1, 3), 192) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 896) = 0;
        }
        v95 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v93), zext256_128(v93), 1, 1, 1, 1)), v41);
        if ((extract8_256(v_shuffle64x4(v95, v95, 0, 2, 1, 3), 200) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 768) = 0;
        }
        v96 = v_sgt64x4(xor256(v90, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v97 = extract32_256(v_shuffle16x16(v96, v96, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v98 = v_truncsats32to16x4(v2 ^ v_shuffle32x4(v97, v97, 0, 0, 0, 0));
        v99 = zext256_128(((uint128_t)v98 << 64) | v98);
        v100 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v99, v99, 1, 1, 1, 1)), v41);
        if ((extract8_256(v_shuffle64x4(v100, v100, 0, 2, 1, 3), 208) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 640) = 0;
        }
        v101 = v_truncsats32to16x4(extract128_256(v96, 128));
        v102 = v_truncsats32to16x4(v2 ^ (((uint128_t)v101 << 64) | v101));
        v103 = zext256_128(((uint128_t)v102 << 64) | v102);
        v104 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v103, v103, 1, 1, 1, 1)), v41);
        if ((extract8_256(v_shuffle64x4(v104, v104, 0, 2, 1, 3), 216) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 512) = 0;
        }
        v105 = or256(v11, *(v256_u *)&g_145fc3c60);
        v106 = v_sgt64x2(trunc128_256(v105) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
        v107 = v_truncsats32to16x4(v106);
        v108 = zext256_128(v2 ^ (((uint128_t)v107 << 64) | v107));
        v109 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v108, v108, 1, 1, 1, 1)), v27);
        v110 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v109, v109, 0, 2, 1, 3)), v41);
        if ((extract8_256(v_shuffle64x4(v110, v110, 0, 2, 1, 3), 224) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 384) = 0;
        }
        v111 = zext256_128(v2 ^ v_shuffle16x8(v106, v106, 0, 1, 2, 3, 4, 5, 4, 6));
        v112 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v111, v111, 1, 1, 1, 1)), v27);
        v113 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v112, v112, 0, 2, 1, 3)), v41);
        if ((extract8_256(v_shuffle64x4(v113, v113, 0, 2, 1, 3), 232) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 256) = 0;
        }
        v114 = v_sgt64x4(xor256(v105, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v115 = concat256_128(v_truncsats32to16x8(v114), v27);
        v116 = concat256_128(v_truncsats32to16x8(xor256(v4, v_shuffle64x4(v115, v115, 0, 2, 1, 3))), v27);
        v117 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v116, v116, 0, 2, 1, 3)), v41);
        if ((extract8_256(v_shuffle64x4(v117, v117, 0, 2, 1, 3), 240) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 128) = 0;
        }
        v118 = concat256_128(v_truncsats32to16x8(xor256(v4, v_shuffle16x16(v114, v114, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v27);
        v119 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v118, v118, 0, 2, 1, 3)), v41);
        if ((extract8_256(v_shuffle64x4(v119, v119, 0, 2, 1, 3), 248) & 1) != 0) {
            *(uint8_t *)v10 = 0;
        }
        v9 = v9 + 32;
        v10 = ((char *)(v10)) + 4096;
    } while (v7 != v9);
    a1->f0x0_8 = 0;
    return;
}

void sub_142a7ca10(void *a1, uint8_t a2, void *a3, void *a4)
{
    int8_t v1, v16, v17;
    void *v2, *v4, *v6, *v7, *v8, *v19;
    uint64_t v3, v13, v14, v15;
    float v5, v9, v11, v12, v20, v21, v22, v26;
    uint128_t v10;
    struct s_142a7ca10_32 *v18;
    uint32_t v23, v24, v25;
    uint8_t local_78[32];
    uint8_t local_54[8];
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)a4;
    local_48 = *(uint128_t *)a3;
    sub_142a7cce0(a1, ((struct s_142a7cce0_1 *)(local_54)), &local_48, &local_38);
    *(uint8_t *)local_78 = a2;
    v1 = *(uint8_t *)local_54;
    v2 = ((char *)(a1)) + ((uint32_t)v1 << 7);
    v3 = (uint64_t)v2 + 64;
    v4 = ((char *)(v2)) + 16;
    *(uint128_t *)&local_78[16] = *(uint128_t *)a3;
    v5 = *(float_u *)&local_54[4];
    *(float_u *)&local_78[4] = v5;
    *(uint8_t *)a1 = *(uint8_t *)a1 | (uint8_t)((uint32_t)1 << (v1 & 0x1f));
    v6 = ((char *)(v2)) + 80;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v6)) & 7) != 0) {
        v7 = ((char *)(v2)) + 32;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)(v2)) + 48))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)(v2)) + 112))) & 7) == 0) {
                v8 = ((char *)(v2)) + 68;
                v9 = *(float_u *)v8;
                v10 = (uint128_t)as_u32(v5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v11 = f32_fma(v9, 0.5f, v5);
                v12 = as_f32(as_u32(v9) & 0x7fffffff);
                v13 = v12 > as_f32((uint32_t)v10) ? (uint64_t)local_78 : v3;
                v14 = v9 > v5 ? v3 : (uint64_t)local_78;
                v15 = !(v9 > v5) ? v3 : (uint64_t)local_78;
                if (as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < v12), 0, 32), (uint128_t)as_u32(v5), (uint128_t)as_u32(v9)) & 0x7fffffff) > v11) {
                    v16 = (*(uint8_t *)v4 & 0xfa) ^ 7;
                    *(v256_u *)(((char *)(v2)) + 96) = *(v256_u *)v15;
                    *(v256_u *)v7 = *(v256_u *)v14;
                    *(uint8_t *)v4 = v16;
                    *(uint8_t *)v3 = 0;
                    *(uint128_t *)v6 = 0;
                    *(float_u *)v8 = v11;
                    return;
                }
                if (v13 == v15) {
                    *(v256_u *)v7 = *(v256_u *)v14;
                    v17 = 1;
                } else {
                    *(v256_u *)(((char *)(v2)) + 96) = *(v256_u *)v15;
                    v17 = 4;
                }
                *(uint8_t *)v4 = *(uint8_t *)v4 | v17;
                *(v256_u *)v3 = *(v256_u *)v13;
                return;
            }
        }
        v18 = (struct s_142a7ca10_32 *)sub_144d9c140(16, 128);
        if (v18 != NULL) {
            v18->f0x0_8 = 0;
            v18->f0x4_32 = 0;
            v18->f0x24_32 = 0;
            v18->f0x44_32 = 0;
            v18->f0x64_32 = 0;
            *(uint128_t *)(((char *)((void *)v18)) + 112) = 0;
            *(uint128_t *)(((char *)((void *)v18)) + 16) = 0;
            v18->f0x20_8 = 0;
            *(uint128_t *)(((char *)((void *)v18)) + 48) = 0;
            v18->f0x40_8 = 0;
            *(uint128_t *)(((char *)((void *)v18)) + 80) = 0;
            v18->f0x60_8 = 0;
        }
        *(v256_u *)v18 = *(v256_u *)v7;
        *(v256_u *)&v18->f0x20_8 = *(v256_u *)v3;
        v19 = ((char *)(v2)) + 96;
        *(v256_u *)&v18->f0x40_8 = *(v256_u *)v19;
        *(v256_u *)&v18->f0x60_8 = *(v256_u *)local_78;
        v20 = v18->f0x4_f32;
        v21 = v18->f0x44_f32;
        v22 = v18->f0x24_f32;
        v23 = !(v21 > v20);
        v24 = v23 << 1;
        if (v22 > v20) {
            v25 = 1;
        } else if (!(*(float_u *)(((char *)((void *)v18)) + (v23 << 6) + 4) > v22)) {
            v25 = 0;
        } else {
            v25 = 0;
            v24 = 1;
        }
        if (!(v21 > *(float_u *)(((char *)((void *)v18)) + (v25 << 5) + 4))) {
            if (*(float_u *)(((char *)((void *)v18)) + (v24 << 5) + 4) > v21) {
                v24 = 2;
            }
        } else {
            v25 = 2;
        }
        v26 = v18->f0x64_f32;
        if (!(v26 > *(float_u *)(((char *)((void *)v18)) + (v25 << 5) + 4))) {
            if (*(float_u *)(((char *)((void *)v18)) + (v24 << 5) + 4) > v26) {
                v24 = 3;
            }
        } else {
            v25 = 3;
        }
        *(v256_u *)v7 = *(v256_u *)(((char *)((void *)v18)) + (v25 << 5));
        *(v256_u *)v19 = *(v256_u *)(((char *)((void *)v18)) + (v24 << 5));
        sub_144d9c130(((uint64_t)(v18))); return;
    }
    *(v256_u *)v3 = *(v256_u *)local_78;
    *(uint8_t *)v4 = *(uint8_t *)v4 | 2;
    return;
}

void sub_142a7cce0(void *a1, struct s_142a7cce0_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v5, v6, v7;
    uint64_t v4;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)(((char *)(a1)) + 576);
    v3 = *(uint128_t *)(((char *)(a1)) + 592);
    local_78 = v3;
    local_68 = v2;
    local_88 = v1;
    v4 = sub_142a7cde0(&local_68, &local_78, &local_88);
    a2->f0x0_8 = v4;
    v5 = *(uint128_t *)a3;
    local_98 = v5;
    v6 = sub_142a7ce60(a1, (uint8_t)v4, &local_98);
    a2->f0x4_32 = v6;
    v7 = *(uint128_t *)(((char *)(a1)) + 560);
    local_b8 = v3;
    local_a8 = v7;
    local_c8 = v5;
    a2->f0x8_32 = (uint32_t)sub_142a7cef0(&local_a8, &local_b8, &local_c8);
    a2->f0x1_8 = (uint8_t)sub_142a7cf30(a1, (uint8_t)v4, v6);
    return;
}

uint64_t sub_142a7cde0(void *a1, void *a2, void *a3)
{
    uint64_t rax;
    uint128_t v1, v2, v3, v4, v5;
    float v6, v7;

    v1 = *(uint128_t *)a3;
    v2 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a1), 0, 0, 1, 2, 7);
    v3 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    if (as_f32(as_u32(v6) & 0x7fffffff) > as_f32(as_u32(v7) & 0x7fffffff)) {
        if (!(0.0f > v6) || -0.9f > v6) {
            return (uint64_t)(v6 > 0.0f) * 3;
        }
    }
    return (rax & 0xffffffffffffff00) | (uint8_t)((v7 > 0.0f) + 1);
}

uint128_t sub_142a7ce60(void *a1, uint8_t a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)(((char *)(a1)) + 544));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))), v1);
    if ((uint32_t)((uint64_t)a2 - 1) > 1) {
        if (a2 != 3) {
            v5 = *(uint128_u *)(((char *)(a1)) + 592) ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v5 = *(uint128_t *)(((char *)(a1)) + 592);
        }
        v6 = v_fmul32x4(v5, v4);
    } else {
        v6 = v_fmul32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)(((char *)(a1)) + 576));
    }
    v7 = v_shuffle32x4(v6, 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
}

uint128_t sub_142a7cef0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))), v1), *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
}

int32_t sub_142a7cf30(void *a1, uint8_t a2, uint128_t a3)
{
    void *v1;
    uint128_t v2, v3, v4;
    float v5, v6;
    uint32_t v7;

    v1 = ((char *)(a1)) + ((uint32_t)a2 << 7);
    v2 = a3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v3 = (uint32_t)v2;
    v4 = v_fsub32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v1)) + 100), (uint128_t)*(uint32_u *)(((char *)(v1)) + 68), 0, 4, 2, 3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v5 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 7, 7));
    v6 = as_f32((uint32_t)(insert128(v2, as_u32(as_f32((uint32_t)v2) - as_f32(*(uint32_u *)(((char *)(v1)) + 36) & 0x7fffffff)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v7 = (uint8_t)((v5 > as_f32((uint32_t)v4)) + 1);
    return !(v5 > v6) ? v7 : (!(as_f32((uint32_t)v4) > v6) ? v7 : 0);
}

uint64_t class_146536b70::vf2()
{
    uint32_t v1;

    v1 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)this)) + 16)));
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v1 & 7) != 0);
}

int32_t class_146536b90::vf2()
{
    uint8_t v1;

    v1 = this->f0x10_8;
    if (__builtin_expect(!!((uint32_t)((uint64_t)v1 - 1) > 1), 0)) {
        if (v1 != 0 || this->f0x24_32 != 0) {
            return 1;
        }
    } else if (this->f0x18_32 != 0) {
        return 1;
    }
    return 0;
}

struct s_142a7cff0_0 *sub_142a7cff0(struct s_142a7cff0_0 *a1)
{
    a1->f0x10_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x14_32 = 0;
    }
    sub_1459f7f00(((struct s_141b15820_0 *)(((char *)((void *)a1)) + 24)));
    a1->f0x48_64 = 0;
    sub_142a7d060(a1);
    return a1;
}

void sub_142a7d060(struct s_142a7d060_0 *a1)
{
    struct s_142a7d060_32 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct s_142a7d060_32 *)sub_1409370d0();
    a1->f0x0_8 = 0;
    a1->f0x10_32 = 0x2799c363;
    a1->f0x1_16 = 257;
    v2 = v1->f0x50_64;
    a1->f0x4_64 = ((uint64_t)(uint32_t)v2 << 32) | (uint32_t)(v2 >> 32);
    a1->f0xc_32 = v1->f0x58_32;
    a1->f0x14_32 = 0xffffffff;
    sub_142a7d0d0(((struct s_141b15820_0 *)(((char *)((void *)a1)) + 24)));
    v3 = (void *)a1->f0x48_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    a1->f0x48_64 = 0;
    return;
}

void sub_142a7d0d0(struct s_142a7d0d0_0 *a1)
{
    a1->f0x0_32 = 0xfffffff2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    a1->f0x1c_64 = 0x7fffff7fbf3e6;
    a1->f0x10_64 = 0x7fffff7fbf3f6;
    a1->f0x4_64 = 0x7ff3ff7fbe3f6;
    a1->f0xc_32 = 9983;
    a1->f0x18_32 = 0x27ff;
    a1->f0x24_64 = 0x1fffffe000026ff;
    return;
}

void sub_142a7d170(void *a1, struct s_142a7d170_1 *a2)
{
    uint32_t v1, v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a2->f0xc_32;
    v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0 ? 0 : (uint32_t)*(uint8_t *)a1;
    *(uint8_t *)a1 = (((uint8_t)((v1 << 1) ^ v2) & 0x40) | ((-(int32_t)(((a2->f0x30_32 & 4) | (a2->f0x10_32 & 0x4000)) != 0) ^ (uint8_t)v2) & 0x10)) ^ ((uint8_t)((v1 >> 8) ^ v2) & 0x20) ^ ((((uint8_t)v2 & 0xf7) ^ (((uint8_t)(v2 ^ v1) & 4) | (((-(int32_t)((v1 & 0x80000010) == 16) ^ (uint8_t)v2) & 2) | (((((uint8_t)v1 & 0x16) != 0) ^ (uint8_t)v2) & 1)))) | (uint8_t)(((uint8_t)v1 & 0x82) == 0 ? (uint32_t)((uint8_t)(v1 >> 14) & 8) : 8));
    return;
}

int32_t class_14631a640::vf1()
{
    struct class_14631a640 *self = this;
    struct s_142a7d260_32 *v1;
    void *v2;
    bool v3;
    uint64_t v4, v5;
    uint8_t local_28[16];

    v1 = (struct s_142a7d260_32 *)sub_1409370d0();
    v2 = (void *)v1->f0x1d8_64;
    v3 = v2 == NULL;
    if (!v3) {
        v4 = VCALL(v2, 5)(v2);
        VCALL(v2, 2)(v2, local_28, v4);
        v5 = VCALL(v2, 10)(v2, self->f0x18_32, local_28);
        self = (struct class_14631a640 *)__clobbered_rcx;
        v1 = (struct s_142a7d260_32 *)((v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1));
    }
    return ((uint64_t)self & 0xffffffffffffff00) | ((v3 | (uint8_t)(uint64_t)v1) & 1);
}

struct s_1401be7e0_40 *class_14631a640::vf2(struct s_1401be7e0_40 *a2)
{
    struct s_142a7d2d0_32 *v1;
    void *v2, *v6, *v8;
    uint64_t v3, v4;
    uint8_t v5;
    uint32_t v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_142a7d2d0_32 *)sub_140c1a850(((void *)(*(uint64_u *)&g_14999abd0)), this->f0x18_32);
    if (v1 == NULL) {
        this->f0x50_64 = 0;
        a2->f0x0_8 = (this->f0x1c_8 >> 1) & 2;
        a2->f0x1_8 = 0;
    } else {
        v2 = (void *)v1->f0xb0_64;
        v3 = VCALL(v2, 23)(v2);
        if (v3 == 0) {
            v4 = 0;
            this->f0x50_64 = v4;
        } else if (this->f0x50_64 != v3) {
            this->f0x50_64 = v3;
        }
        v5 = this->f0x1c_32;
        if ((v5 & 1) == 0) {
            a2->f0x0_16 = 0;
            return a2;
        }
        v6 = ((char *)((void *)this)) + 48;
        local_68 = *(uint128_t *)v6;
        if ((v5 & 2) != 0) {
            v7 = this->f0x18_32;
            if ((uint8_t)sub_142a7d410(v7) != 0) {
                sub_142a7d4d0(v7, &local_68);
                goto L_b12;
            }
        }
        v8 = (void *)v1->f0xb0_64;
        VCALL(v8, 5)(v8, &local_68);
        sub_142a74ce0(&local_58);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, &local_58)   != 0) {
            VCALL(v8, 6)(v8, &local_58, 3);
            local_68 = v_fadd32x4(local_68, local_58);
        }
    L_b12:
        local_48 = local_68;
        if ((uint8_t)sub_142a78f00(((struct s_140004220_32 *)(v6)), &local_48) != 0) {
            *(uint128_t *)(this->f0x10_64 + 0x2f9a0) = *(uint128_t *)v6;
            a2->f0x0_16 = 1;
            return a2;
        }
        a2->f0x0_16 = 0;
    }
    return a2;
}

int8_t sub_142a7d410(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16;
    void *v6, *v10, *v13;
    uint128_t v7, v11;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_149e24d80;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_149e24d88;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v6)) + (uint64_t)v9 * 528;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (__builtin_expect(!!(*(uint32_u *)(((char *)(v13)) + (v15 << 5)) == a1), 0)) {
                    return (v15 | (v9 << 4)) != -1;
                }
                v16 = (v14 - 1) & v14;
                v14 = v16;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return 0;
}

void sub_142a7d4d0(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v17;
    void *v6, *v10, *v13;
    uint128_t v7, v11;

    if (a1 == 0) {
        *(uint64_u *)a2 = 0x477a0000477a0000;
        *(uint64_u *)(((char *)(a2)) + 8) = 0x477a0000477a0000;
        return;
    }
    v1 = *(uint32_u *)&g_149e24d80;
    if (v1 == 0) {
        *(uint64_u *)a2 = 0x477a0000477a0000;
        *(uint64_u *)(((char *)(a2)) + 8) = 0x477a0000477a0000;
        return;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_149e24d88;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v6)) + (uint64_t)v9 * 528;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v13)) + (v15 << 5)) != a1) goto continue_142a7d56b;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    *(uint64_u *)a2 = 0x477a0000477a0000;
                    *(uint64_u *)(((char *)(a2)) + 8) = 0x477a0000477a0000;
                    return;
                }
                *(uint128_t *)a2 = *(uint128_t *)(((char *)(v6)) + (uint64_t)(v16 >> 4) * 528 + ((v15 & 0xf) << 5) + 32);
                return;
            continue_142a7d56b:
                v17 = (v14 - 1) & v14;
                v14 = v17;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    *(uint64_u *)a2 = 0x477a0000477a0000;
    *(uint64_u *)(((char *)(a2)) + 8) = 0x477a0000477a0000;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a72aa0.h"
#include "__w/1/s/Source/Services/Presence/presence_device_record.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/camera/camera_140187f80.h"
#include "americas/src/sub_story/game/frontend/frontend_1401d6340.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/peds/peds_140427a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140427c60.h"
#include "americas/src/sub_story/game/camera/camera_140440660.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/frontend/frontend_140594980.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406234e0.h"
#include "americas/src/sub_story/game/system/system_140b1fd70.h"
#include "americas/src/sub_story/game/system/system_140b1fde0.h"
#include "americas/src/sub_story/game/audio/audio_140b1fe60.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/control/control_140d1a020.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/stats/stats_140d9c460.h"
#include "americas/src/sub_story/game/system/system_14101beb0.h"
#include "americas/src/sub_story/game/frontend/frontend_141517e00.h"
#include "americas/src/sub_story/game/physics/physics_1416c3920.h"
#include "americas/src/sub_story/game/network/network_141914980.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc3750.h"
#include "americas/src/sub_story/game/network/network_14230f750.h"
#include "americas/src/sub_story/game/network/network_14230f820.h"
#include "americas/src/sub_story/game/audio/audio_142316fd0.h"
#include "americas/src/sub_story/game/control/control_14232a690.h"
#include "americas/src/sub_story/game/stats/stats_142a48190.h"
#include "americas/src/sub_story/game/streaming/streaming_142a486d0.h"
#include "americas/src/sub_story/game/animation/animation_142a50cf0.h"
#include "americas/src/sub_story/game/animation/animation_142a52430.h"
#include "americas/src/sub_story/game/frontend/frontend_142a58930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/audio/audio_145266ef0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145841b30.h"
#include "americas/src/sub_story/game/audio/audio_145943db0.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5a690.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdf570.h"

void sub_142a72aa0(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v4;
    uint128_t v5;

    v1 = f32_to_i32_trunc(f32_fma(*(float_u *)&g_147bc683c, 255.0f, 0.5f));
    v2 = v1 > 254 ? 255 : v1;
    v3 = f32_to_i32_trunc(f32_fma(255.0f, *(float_u *)&g_147bc6830, 0.5f));
    v4 = v3 < 255 ? v3 : 255;
    v5 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)*(uint32_u *)&g_147bc6838, (uint128_t)*(uint32_u *)&g_147bc6834, 0, 4, 2, 3), u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x800000010);
    *(uint32_u *)a1 = (uint32_t)(v5 >> 32) | ((uint32_t)v5 | (((~(v2 >> 31) & v2) << 24) | (~(v4 >> 31) & v4)));
    *(uint32_u *)a2 = *(uint32_u *)&g_147bc6840;
    return;
}

int8_t sub_142a72b80(uint128_t a1, float a2, float a3)
{
    return as_f32((uint32_t)(insert128(a1, as_u32(as_f32((uint32_t)a1) - a3), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= a2;
}

void sub_142a72ba0(struct s_142a72ba0_0 *a1, float a2, float a3, uint8_t a4)
{
    uint128_t xmm0;
    uint32_t v1, v4;
    float v2, v3;

    if (a4 == 0) {
        v1 = *(uint32_u *)&g_14a943768;
        v2 = (float)(int32_t)(int16_t)a1->f0x1c_16;
        v3 = (float)(int32_t)(v1 - a1->f0x18_32) / v2;
        v4 = v1 - (int16_t)f32_to_i32_trunc(as_f32((uint32_t)(~insert128(xmm0, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32))) * v2);
    } else {
        v4 = *(uint32_u *)&g_14a943768;
    }
    a1->f0x18_32 = v4 + (v4 == 0);
    a1->f0x8_32 = as_u32(a3);
    a1->f0xc_32 = as_u32(a2);
    return;
}

float sub_142a72c10(struct s_142a72c10_0 *a1)
{
    float v1, v2, v3, v4;
    bool v5;

    v1 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - a1->f0x18_32) / (float)(int32_t)(int16_t)a1->f0x1c_16;
    v2 = a1->f0x8_f32;
    v3 = a1->f0xc_f32;
    v4 = as_f32((uint32_t)~(int32_t)-(int32_t)(v1 < 0.0f) & as_u32(f32_min_x86(1.0f, v1)));
    v5 = f32_unordered(v4, 1.0f);
    if (!f32_lessgreater(v4, 1.0f) && !v5) {
        a1->f0x18_32 = 0;
    }
    return f32_fma(v4, v3 - v2, v2);
}

int32_t sub_142a72c70(uint32_t a1, void *a2, struct s_1401d6340_0 *a3)
{
    return sub_142a5d460(a1, a2, a3);
}

int8_t sub_142a72c80(struct s_142a72cc0_0 *a1, struct s_142a72c80_1 *a2, struct s_1401d6340_0 *a3)
{
    uint128_t local_28;

    local_28 = *(uint128_t *)sub_1401ec990(a2);
    return sub_142a72cc0(a1, a2->f0x120_32, &local_28, a3);
}

int8_t sub_142a72cc0(struct s_142a72cc0_0 *a1, uint64_t a2, void *a3, struct s_1401d6340_0 *a4)
{
    uint8_t v1, v3;
    struct s_142a72cc0_32 *v2;
    uint64_t v4, v5;
    uint32_t v6;
    uint128_t v7, v8, v9, v10;

    if (__builtin_expect(!!(a1->f0xc8_32 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_142a72cc0_32 *)a1->f0x60_64;
        if (v2 == NULL) {
            v3 = 1;
        } else {
            v3 = v2->f0x64_8 < 2;
        }
        if (a4 != NULL && v3 != 0) {
            v3 = (uint8_t)sub_142a5d460(a1->f0x44_32, ((void *)(a1->f0x48_64)), a4);
            a2 = (uint32_t)a2;
        }
        if (v3 == 0 || (a1->f0xa9_8 & 0x10) == 0) {
            v1 = 0;
        } else {
            v4 = sub_140427c60((uint32_t)a2);
            v5 = sub_145266ef0(a1, (uint8_t)v4);
            if ((int32_t)v5 < 0) {
                v1 = 1;
            } else {
                v6 = (uint32_t)v5 * (uint32_t)v5;
                v7 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)(((char *)((void *)a1)) + 208));
                v8 = (uint128_t)as_u32((float)v6);
                v9 = v_fmul32x4(v7, v7);
                v10 = (uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v1 = (v_fcmp_ugt32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            }
        }
    }
    return v1;
}

int32_t sub_142a72d80(struct s_142a72d80_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = (a1->f0x114_32 & 0xfffffff7) + ((uint64_t)a2 << 3);
    a1->f0x114_16 = v1;
    return v1;
}

int8_t sub_142a72da0(uint32_t a1, struct s_142a72da0_1 *a2)
{
    int32_t v1, v3, v5, v6, v9, v11, v12, v13, v15;
    void *v2, *v7, *v10;
    uint128_t v4, v8;
    uint64_t v14;

    v1 = *(uint32_u *)&g_14999ab50;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14999ab58;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 1168;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 72) != a1) goto continue_142a72e0e;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return 0;
                }
                v14 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 1168 + (uint64_t)(v12 & 0xf) * 72;
                *(v256_u *)a2 = *(v256_u *)(v14 + 24);
                a2->f0x28_32 = *(uint32_u *)(v14 + 64);
                sub_140c1b970(((char *)((void *)a2)) + 32, ((void *)(*(uint64_u *)(v14 + 56))));
                *(uint128_u *)(((char *)((void *)a2)) + 48) = *(uint128_u *)(v14 + 72);
                return 1;
            continue_142a72e0e:
                v15 = (v11 - 1) & v11;
                v11 = v15;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

void sub_142a72e90(uint32_t a1, void *a2, uint16_t a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint32_t v3, v5, v6, v7;
    uint64_t v4;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = (uint32_t)sub_145b5a690(a1, a2, 14);
    if (v3 != -1) {
        v4 = (v3 & 0xf) * 48 + ((uint64_t)a2 + (uint64_t)(v3 >> 4) * 784) + 56;
        v5 = *(uint32_u *)v4;
        v6 = v5 & 0xff0000;
        *(uint8_t *)v2 = v5 != (uint32_t)(v6 + (uint64_t)a3);
        v7 = (uint32_t)a4 << 16;
        *(uint32_u *)v4 = a3 | v7;
        *(uint8_t *)v1 = v6 != v7;
    }
    return;
}

void sub_142a72f10(uint32_t a1, void *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v4;
    uint8_t v3;
    uint32_t v5, v7, v8, v9, v10;
    uint64_t v6;

    v1 = (void *)a8;
    v2 = (void *)a7;
    v3 = a5;
    v4 = (void *)a6;
    v5 = (uint32_t)sub_145b5a690(a1, a2, 11);
    if (v5 != -1) {
        v6 = (v5 & 0xf) * 48 + ((uint64_t)a2 + (uint64_t)(v5 >> 4) * 784) + 56;
        v7 = *(uint32_u *)v6;
        v8 = a3 | (v7 & 0xffff00);
        *(uint8_t *)v4 = v7 != v8;
        v9 = ((uint32_t)a4 << 8) | (v8 & 0xff00ff);
        *(uint8_t *)v2 = v8 != v9;
        v10 = ((uint32_t)v3 << 16) | (uint16_t)v9;
        *(uint32_u *)v6 = v10;
        *(uint8_t *)v1 = v9 != v10;
    }
    return;
}

void sub_142a72fc0(void *a1, uint32_t a2)
{
    struct s_142a72fc0_33 *v1;

    v1 = (struct s_142a72fc0_33 *)sub_142a48190(a2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)a1 = v1->f0x60_8;
    return;
}

int8_t sub_142a73000(uint32_t a1)
{
    uint8_t local_9;

    sub_142a72fc0(&local_9, a1);
    return (local_9 & 0x40) >> 6;
}

int8_t class_1463164b0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a73060(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a48770(v1);
    }
    return 1;
}

void sub_142a73060(void *a1)
{
    *(uint32_u *)a1 = 0x4c8ec844;
    return;
}

void *class_1463164b0__vf1(uint64_t a1, void *a2)
{
    sub_142a73060(a2);
    return a2;
}

int8_t class_1463164e0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a730c0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a48770(v1);
    }
    return 1;
}

void sub_142a730c0(void *a1)
{
    *(uint32_u *)a1 = 0x757d6267;
    return;
}

void *class_1463164e0__vf1(uint64_t a1, void *a2)
{
    sub_142a730c0(a2);
    return a2;
}

void sub_142a730f0(struct s_142a730f0_0 *a1)
{
    uint64_t rdx;
    uint32_t v1, v3, v10;
    void *v2, *v4, *v9;
    struct s_142a730f0_32 *v5;
    int32_t v6;
    uint64_t v7, v8;
    uint8_t local_39;

    v1 = a1->f0x34_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x38_64;
    v3 = v1;
    v4 = v2;
    do {
        local_39 = 24;
        v5 = ((struct s_140072420_39 *)(*(ptr_u *)v2));
        v6 = v5->f0x4_32;
        if (v6 < 1) goto continue_b8;
        v7 = (int64_t)v6 * 24 - 24;
        v8 = v6;
        for (;;) {
            v9 = *(ptr_u *)(v5->f0x8_64 + v7);
            v10 = ((uint32_t (*)(FD_ANYARGS))VCALL(v9, 9))(v9, rdx, &local_39);
            if (v10 != 0) break;
            if (v8 > 1) {
                v7 = v7 - 24;
                v8 = v8 - 1;
            } else {
                break;
            }
        }
        if (v10 == 1) break;
        v3 = a1->f0x34_32;
        v4 = (void *)a1->f0x38_64;
    continue_b8:
        v2 = ((char *)(v2)) + 8;
    } while ((uint64_t)v2 != (uint64_t)v4 + ((uint64_t)v3 << 3));
    return;
}

void *sub_142a73190(void)
{
    return (void *)(((char *)(sub_140c1a840())) + 1184);
}

void sub_142a731b0(struct s_142a731b0_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v7;
    struct class_146194cc0 *v2;
    uint32_t v4;
    uint64_t v5, v6;
    uint64_t local_28;

    VCALL(a1, 10)(a1);
    if (__builtin_expect(!!(a2 == 1), 0)) {
        if (a1->f0x78_64 != 0) {
            v1 = ((char *)((void *)a1)) + 112;
            v2 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
            v2->vt->vf28(v2, v1);
            *(uint128_t *)v1 = 0;
        }
        v3 = (void *)a1->f0x48_64;
        v4 = a1->f0x44_32;
        if (v4 != 0) {
            v5 = (uint64_t)v4 << 3;
            v6 = 0;
            do {
                v7 = *(ptr_u *)(((char *)(v3)) + v6);
                if (v7 != NULL) {
                    VCALL(v7, 4)(v7, 1);
                }
                v6 = v6 + 8;
            } while (v5 != v6);
            v3 = (void *)a1->f0x48_64;
        }
        a1->f0x44_32 = 0;
        sub_144fc9930(&local_28, 0);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        sub_144fd9d80(local_28);
        a1->f0x48_64 = 0;
        a1->f0x40_32 = 0;
    } else if (a2 == 8) {
        sub_145842420(a1); return;
    }
    return;
}

void sub_142a73290(struct s_142a73290_0 *a1)
{
    sub_145842420(a1);
    a1->f0xa0_64 = 0;
    return;
}

void sub_142a732b0(struct s_142a732b0_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_14052faa0_0 *v1;
    void *v2, *v3;
    uint32_t local_1c;

    if (a1->f0xa0_64 == 0) {
        return;
    }
    v1 = (struct s_14052faa0_0 *)VCALL(a1, 12)(a1);
    if (v1 != NULL) {
        v2 = (void *)a1->f0xa0_64;
        local_1c = 0x2ff3fad5;
        v3 = (void *)VCALL(v2, 1)(v2, &local_1c);
        if (v3 == NULL) {
            sub_14052faa0(v1, a3);
        } else {
            VCALL(v3, 1)(v3);
            sub_14052faa0(v1, a3);
            VCALL(v3, 2)(v3);
        }
    }
    return;
}

int32_t sub_142a73330(struct s_142a73330_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6, uint64_t a7, uint64_t a8)
{
    struct s_142a73330_32 *v1;
    uint32_t v2, v5, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v23, v25, v26, v27, v28,
        v29, v32, v34, v35, v36, v37, v38, v40, v42, v43, v49, v55, v57, v60, v64, v77, v78, v79, v80,
        v81, v82, v86, v91, v99, v100, v105, v106, v107, v108, v112, v115, v116, v118, v125, v133, v134,
        v139, v140, v141, v142, v143, v147, v149, v150, v152, v162;
    struct s_142a73330_33 *v3;
    struct s_142a73330_34 *v4;
    uint64_t v6, v21, v33, v44, v46, v50, v53, v56, v62, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v83, v84, v88, v92, v93, v94, v95, v96, v97, v98, v102, v104, v109, v119, v120, v126,
        v127, v128, v129, v130, v131, v132, v135, v137, v144, v151, v155, v163, v165, v168, v169, v170;
    void *v7, *v24, *v31, *v39, *v41, *v45, *v51, *v59, *v61, *v89, *v90, *v101, *v103, *v110, *v113,
        *v117, *v121, *v122, *v123, *v138, *v145, *v153, *v154, *v158, *v161, *v167;
    uint8_t v13, v58;
    uint128_t v22, v85, v111, v114, v146, v148;
    struct s_144d9dab0_0 *v30;
    struct s_140b1fe60_0 *v47;
    struct s_142a73330_44 *v48;
    struct s_142a73330_45 *v52;
    struct s_14052fd40_0 *v54;
    struct s_142a73330_46 *v63;
    struct s_142a73330_35 *v76;
    uint16_t v87, v124;
    struct s_142a73330_42 *v136;
    struct s_142a73330_38 *v156;
    struct s_142a73330_39 *v157;
    struct s_142a73330_36 *v159;
    v256_t v160;
    struct s_142a73330_37 *v164, *v166;
    uint64_t local_150;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_120[152];
    uint64_t local_88;

    v1 = (struct s_142a73330_32 *)sub_140c1a850(((void *)(*(uint64_u *)&g_14999abd0)), a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x100_32;
    *(uint32_u *)&local_120[56] = a2;
    v3 = (struct s_142a73330_33 *)sub_141cc3750(v2);
    v4 = (struct s_142a73330_34 *)sub_145a06040(v3);
    if (__builtin_expect(!!(v4 != NULL), 1)) {
        v5 = v4->f0x70_32;
        if (v5 == 0) {
            return 0;
        }
        v3 = (struct s_142a73330_33 *)sub_141cc3750(v5);
    }
    if (v3 == NULL) {
        return 0;
    }
    *(uint64_u *)a7 = v3->f0x20_64;
    v6 = ((uint64_t)(sub_145a06400(((struct s_14006e3c0_1 *)(a1)))));
    if (v6 == 0) {
        return 0;
    }
    v7 = ((char *)((void *)a1)) + 16;
    *(uint64_u *)&local_120[96] = a4;
    *(uint64_u *)&local_120[104] = a3;
    *(ptr_u *)&local_120[112] = v1;
    *(uint64_u *)&local_120[120] = v6;
    local_130 = (uint64_t)v7;
    sub_140004b40(((struct s_140004b40_0 *)(v7)));
    v8 = a1->f0x650_32;
    *(ptr_u *)&local_120[16] = a1;
    v9 = v8 + 1;
    a1->f0x650_32 = v9;
    local_13c = v9;
    v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
    v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
    v12 = (v11 >> 16) ^ v11;
    v13 = (uint8_t)v12 & 0x7f;
    *(uint32_u *)&local_120[52] = ((uint64_t)v12 & 0xffffffffffffff00) | v13;
    *(uint32_u *)&local_120[60] = v12 >> 7;
    v14 = v9;
    for (;;) {
        v15 = a1->f0x50_32;
        local_128 = a1->f0x58_64;
        if (v15 == 0) {
            v16 = 0;
            v17 = 0;
        } else {
            v18 = v15 - 1;
            v19 = *(uint32_u *)&local_120[60];
            for (;;) {
                v20 = v19 & v18;
                v21 = local_128 + (uint64_t)v20 * 1680;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16((uint128_t)v13, (uint128_t)v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v23 != 0) {
                    v24 = (void *)(v21 + 16);
                    v25 = (uint16_t)v23;
                    do {
                        v26 = ctz32(v25);
                        if (*(uint32_u *)(((char *)(v24)) + (uint64_t)v26 * 104) != v14) goto continue_142a734f1;
                        v27 = v15 << 4;
                        v28 = v26 | (v20 << 4);
                        if (v28 == v27) {
                            v29 = 0;
                            v30 = (struct s_144d9dab0_0 *)local_130;
                            sub_144d9dab0(v30);
                            return v29;
                        }
                        v30 = (struct s_144d9dab0_0 *)local_130;
                        v31 = (void *)local_128;
                        v32 = v27 - 1;
                        v33 = v28;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v31)) + (uint64_t)((uint32_t)v33 >> 4) * 1680 + ((uint32_t)v33 & 0xf)))) {
                                v29 = 0;
                                sub_144d9dab0(v30);
                                return v29;
                            }
                            if (v32 == (uint32_t)v33) {
                                v29 = 0;
                                sub_144d9dab0(v30);
                                return v29;
                            }
                            v33 = (uint32_t)(v33 + 1);
                        }
                    continue_142a734f1:
                        v34 = (v25 - 1) & v25;
                        v25 = v34;
                    } while (v25 != 0);
                }
                v35 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                if (v35 != 0) break;
                v19 = v20 + 1;
            }
            v36 = a1->f0x54_32;
            if (__builtin_expect(!!(v36 != v15 * 1392 / 100), 0)) {
                v37 = ctz32(v35);
                v38 = (v20 << 4) | v37;
                *(uint8_t *)(v21 + v37) = *(uint32_u *)&local_120[52];
                a1->f0x54_32 = a1->f0x54_32 + 1;
                v39 = (void *)a1->f0x58_64;
                v40 = a1->f0x50_32 << 4;
                if (v38 != v40) {
                    v41 = (void *)a7;
                    v42 = v38;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v39)) + (uint64_t)(v42 >> 4) * 1680 + (v42 & 0xf)))) break;
                        v43 = v42 + 1;
                        if (v40 == v43) {
                            v42 = v40;
                            break;
                        }
                        v42 = v43;
                    }
                } else {
                    v42 = v38;
                    v41 = (void *)a7;
                }
                v44 = (uint64_t)(v42 & 0xf) * 104 + ((uint64_t)v39 + (uint64_t)(v42 >> 4) * 1680);
                v45 = (void *)(v44 + 24);
                *(uint32_u *)(v44 + 16) = v14;
                *(uint64_u *)&local_120[8] = 0;
                v46 = *(uint64_u *)v41;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)local_120))->ctor();
                *(ptr_u *)local_120 = (void *)&g_14658ff50;
                sub_140b1fde0(((struct s_140b1fde0_0 *)(v45)), ((struct class_1461ac380 *)(local_120)));
                v47 = ((struct s_14052fd40_0 *)(*(ptr_u *)&local_120[104]));
                v48 = ((struct s_14052fd10_1 *)(*(ptr_u *)&local_120[120]));
                v49 = *(uint32_u *)&local_120[56];
                v50 = *(uint64_u *)&local_120[96];
                *(uint64_u *)(v44 + 104) = v46;
                *(uint32_u *)(v44 + 112) = v49;
                v51 = (void *)(v44 + 116);
                *(uint8_t *)v51 = 0;
                sub_140b1fe60(v47, ((struct s_14052fd40_0 *)(v48)), v50, 2);
                v48->f0x18_32 = v14;
                v48->f0x10_64 = (uint64_t)v47;
                v48->f0x1d_8 = 0;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_88))->ctor_2(v48->f0x8_64);
                local_88 = (uint64_t)&g_14658ff50;
                sub_140b1fd70(v45, ((struct class_14658ff50 *)(&local_88)), ((uint64_t)("blip_container")));
                v52 = ((struct s_140d8cb00_34 *)(*(ptr_u *)&local_120[112]));
                v53 = sub_142a52430(a1, ((struct s_140427a00_1 *)(v52)), ((struct s_142a52430_2 *)(v45)));
                v54 = (struct s_14052fd40_0 *)a8;
                *(uint8_t *)v51 = v53;
                sub_14052fcd0(v54, v48);
                v55 = a1->f0x74_32;
                if (v55 != a1->f0x70_32) {
                    v56 = v55;
                } else {
                    v57 = v55 >> 1;
                    ((void (*)(FD_ANYARGS))sub_1419e9dd0)(((char *)((void *)a1)) + 112, (v55 > 1 ? v57 : 1) + v55, (uint8_t)v57);
                    v56 = a1->f0x74_32;
                }
                v58 = a6;
                v59 = (void *)a1->f0x78_64;
                v60 = local_13c;
                v29 = ((uint64_t)v47 & 0xffffffffffffff00) | 1;
                a1->f0x74_32 = v56 + 1;
                *(uint32_u *)(((char *)(v59)) + ((uint64_t)(uint32_t)v56 << 2)) = v60;
                if (v58 == 0) {
                    v30 = (struct s_144d9dab0_0 *)local_130;
                    sub_144d9dab0(v30);
                    return v29;
                }
                v61 = (void *)sub_14232b930(v52->f0xc0_64, v52->f0xc8_32);
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v61,   &v62);
                v63 = (struct s_142a73330_46 *)a5;
                v63->f0x8_32 = v62;
                sub_140c1b970(v63, v61);
                v30 = (struct s_144d9dab0_0 *)local_130;
                sub_144d9dab0(v30);
                return v29;
            }
            v16 = v36;
            v17 = v15;
        }
        v64 = v16 << 1;
        v65 = mulhi_u64((uint64_t)(v64 < 17 ? 16 : v64) * 100 + 86, 0x2f149902f149903) - 1;
        v66 = (v65 >> 1) | v65;
        v67 = (v66 >> 2) | v66;
        v68 = (v67 >> 4) | v67;
        v69 = (v68 >> 8) | v68;
        v70 = ((v69 >> 16) | v69) + 1;
        v71 = (v70 >> 4) * 1680;
        sub_144fc9930(local_120, 0);
        v72 = sub_144d9c140(16, v71);
        sub_144fd9d80(*(uint64_u *)local_120);
        a1->f0x58_64 = v72;
        a1->f0x50_32 = (uint32_t)(v70 >> 4);
        v73 = 0;
        do {
            *(uint64_u *)(v72 + v73) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v72 + v73))) + 8) = 0x8080808080808080;
            v73 = v73 + 1680;
        } while (v71 != v73);
        if (v17 != 0) {
            v74 = local_128;
            *(uint64_u *)&local_120[128] = (uint64_t)v17 * 1680 + v74;
            do {
                *(uint64_u *)&local_120[24] = v74;
                *(uint64_u *)&local_120[136] = v74 + 16;
                v75 = 0;
                do {
                    *(uint64_u *)&local_120[32] = v75;
                    if (sub_overflow_s8(0, *(uint8_t *)(v74 + v75))) goto continue_b22;
                    v76 = (struct s_142a73330_35 *)(*(uint64_u *)&local_120[136] + *(uint64_u *)&local_120[32] * 104);
                    *(ptr_u *)&local_120[144] = ((char *)((void *)v76)) + 24;
                    v77 = v76->f0x0_32;
                    *(ptr_u *)&local_120[40] = v76;
                    v78 = ((v77 >> 16) ^ v77) * 0x85ebca6b;
                    v79 = ((v78 >> 13) ^ v78) * 0xc2b2ae35;
                    v80 = a1->f0x50_32;
                    v81 = (v79 >> 16) ^ v79;
                    v82 = (v80 - 1) & (v81 >> 7);
                    *(uint32_u *)&local_120[64] = ((uint64_t)v81 & 0xffffffffffffff00) | ((uint8_t)v81 & 0x7f);
                    v83 = v80;
                    do {
                        v84 = a1->f0x58_64 + (uint64_t)v82 * 1680;
                        v85 = *(uint128_t *)v84;
                        v86 = movemask8x16(v_select8x16(v85, v_neg8x16(v85), v85) & v_ne8x16(v85, 0));
                        if (__builtin_expect(!!(v86 == 0), 1)) {
                            v87 = v86;
                            goto continue_b40;
                        }
                        v88 = ctz32(v86);
                        *(uint32_u *)&local_120[68] = v86;
                        *(uint8_t *)(v84 + v88) = *(uint32_u *)&local_120[64];
                        v89 = (void *)(v84 + v88 * 104);
                        *(uint32_u *)(((char *)(v89)) + 16) = v76->f0x0_32;
                        v90 = ((char *)(v89)) + 24;
                        *(uint128_u *)v90 = 0;
                        v91 = v76->f0xc_32;
                        if (__builtin_expect(!!(v91 != 0), 0)) {
                            if (v91 < 14) {
                                v92 = 1;
                            } else {
                                v93 = mulhi_u64((uint64_t)v91 * 100 + 86, 0x2f149902f149903) - 1;
                                v94 = (v93 >> 1) | v93;
                                v95 = (v94 >> 2) | v94;
                                v96 = (v95 >> 4) | v95;
                                v97 = (v96 >> 8) | v96;
                                v98 = (v97 >> 16) | v97;
                                v92 = (((v98 >> 32) | v98) + 1) >> 4;
                            }
                            sub_14230f750(((struct s_140003fc0_0 *)(v90)), v92);
                            v76 = ((struct s_142a73330_35 *)(*(ptr_u *)&local_120[40]));
                            a1 = ((struct s_142a73330_0 *)(*(ptr_u *)&local_120[16]));
                            v74 = *(uint64_u *)&local_120[24];
                            v99 = v76->f0xc_32;
                            local_140 = v99;
                            if (__builtin_expect(!!(v99 == 0), 0)) {
                                v100 = 0;
                            } else {
                                v101 = (void *)v76->f0x10_64;
                                do {
                                    *(ptr_u *)&local_120[88] = ((char *)(v101)) + 16;
                                    v102 = 0;
                                    do {
                                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v101)) + v102))) goto continue_142a7391d;
                                        v103 = *(ptr_u *)(((char *)(v89)) + 32);
                                        v104 = v102 * 48;
                                        v105 = *(uint32_u *)v90 - 1;
                                        v106 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_120[88] + v104) * 0x85ebca6b;
                                        v107 = ((v106 >> 13) ^ v106) * 0xc2b2ae35;
                                        v108 = (v107 >> 16) ^ v107;
                                        v109 = (v108 >> 7) & v105;
                                        v110 = ((char *)(v103)) + v109 * 784;
                                        v111 = *(uint128_t *)v110;
                                        v112 = movemask8x16(v_select8x16(v111, v_neg8x16(v111), v111) & v_ne8x16(v111, 0));
                                        if (__builtin_expect(!!(v112 == 0), 0)) {
                                            for (;;) {
                                                v109 = ((uint32_t)v109 + 1) & v105;
                                                v113 = ((char *)(v103)) + v109 * 784;
                                                v114 = *(uint128_t *)v113;
                                                local_150 = (uint64_t)v113;
                                                v115 = movemask8x16(v_select8x16(v114, v_neg8x16(v114), v114) & v_ne8x16(v114, 0));
                                                if (v115 != 0) {
                                                    v116 = v115;
                                                    break;
                                                }
                                            }
                                        } else {
                                            local_150 = (uint64_t)v110;
                                            v116 = v112;
                                        }
                                        v117 = (void *)local_150;
                                        v118 = ctz32(v116);
                                        v119 = v104 + *(uint64_u *)&local_120[88];
                                        v120 = v118 * 48;
                                        *(uint8_t *)(((char *)(v117)) + v118) = (uint8_t)v108 & 0x7f;
                                        v121 = ((char *)(v117)) + v120;
                                        v122 = ((char *)(v121)) + 16;
                                        v123 = ((char *)(v121)) + 24;
                                        v124 = *(uint16_u *)v119;
                                        *(ptr_u *)&local_120[80] = v122;
                                        *(uint16_u *)v122 = v124;
                                        ((struct class_1461ac380 *)((struct class_1461ac380 *)v123))->ctor_2(*(uint64_u *)(v119 + 16));
                                        local_138 = v119;
                                        *(ptr_u *)v123 = (void *)&g_14658ff50;
                                        *(uint128_u *)(((char *)(v121)) + 40) = 0;
                                        v125 = *(uint32_u *)(v119 + 28);
                                        if (__builtin_expect(!!(v125 != 0), 0)) {
                                            if (v125 < 14) {
                                                v126 = 1;
                                            } else {
                                                v127 = mulhi_u64((uint64_t)v125 * 100 + 86, 0x2f149902f149903) - 1;
                                                v128 = (v127 >> 1) | v127;
                                                v129 = (v128 >> 2) | v128;
                                                v130 = (v129 >> 4) | v129;
                                                v131 = (v130 >> 8) | v130;
                                                v132 = (v131 >> 16) | v131;
                                                v126 = (((v132 >> 32) | v132) + 1) >> 4;
                                            }
                                            sub_14230f820(((struct s_140003fc0_0 *)(local_150 + v120 + 40)), v126);
                                            v133 = *(uint32_u *)(local_138 + 28);
                                            local_144 = v133;
                                            if (v133 == 0) {
                                                v134 = 0;
                                            } else {
                                                v135 = *(uint64_u *)(local_138 + 32);
                                                do {
                                                    local_150 = 0;
                                                    *(uint64_u *)&local_120[72] = v135 + 16;
                                                    do {
                                                        if (sub_overflow_s8(0, *(uint8_t *)(v135 + local_150))) goto continue_142a73bdf;
                                                        v136 = ((struct s_1405e8300_33 *)(*(ptr_u *)&local_120[80]));
                                                        v137 = local_150 << 5;
                                                        v138 = (void *)v136->f0x20_64;
                                                        v139 = *(uint32_u *)(*(uint64_u *)&local_120[72] + v137);
                                                        v140 = v136->f0x18_32 - 1;
                                                        v141 = ((v139 >> 16) ^ v139) * 0x85ebca6b;
                                                        v142 = ((v141 >> 13) ^ v141) * 0xc2b2ae35;
                                                        v143 = (v142 >> 16) ^ v142;
                                                        v144 = (v143 >> 7) & v140;
                                                        v145 = ((char *)(v138)) + v144 * 528;
                                                        v146 = *(uint128_t *)v145;
                                                        v147 = movemask8x16(v_select8x16(v146, v_neg8x16(v146), v146) & v_ne8x16(v146, 0));
                                                        if (v147 == 0) {
                                                            do {
                                                                v144 = ((uint32_t)v144 + 1) & v140;
                                                                v145 = ((char *)(v138)) + v144 * 528;
                                                                v148 = *(uint128_t *)v145;
                                                                v149 = movemask8x16(v_select8x16(v148, v_neg8x16(v148), v148) & v_ne8x16(v148, 0));
                                                            } while (v149 == 0);
                                                            v150 = v149;
                                                        } else {
                                                            v150 = v147;
                                                        }
                                                        v151 = v137 + *(uint64_u *)&local_120[72];
                                                        v152 = ctz32(v150);
                                                        *(uint8_t *)(((char *)(v145)) + v152) = (uint8_t)v143 & 0x7f;
                                                        v153 = ((char *)(v145)) + (v152 << 5);
                                                        v154 = ((char *)(v153)) + 24;
                                                        *(uint32_u *)(((char *)(v153)) + 16) = *(uint32_u *)v151;
                                                        ((struct class_1461ac380 *)((struct class_1461ac380 *)v154))->ctor_2(*(uint64_u *)(v151 + 16));
                                                        local_144 = local_144 - 1;
                                                        *(ptr_u *)v154 = (void *)&g_14658ff50;
                                                        *(uint8_t *)(((char *)(v153)) + 40) = *(uint8_t *)(v151 + 24);
                                                    continue_142a73bdf:
                                                        v155 = local_150;
                                                        local_150 = v155 + 1;
                                                    } while (v155 != 15);
                                                    v135 = v135 + 528;
                                                } while (local_144 != 0);
                                                v134 = *(uint32_u *)(local_138 + 28);
                                            }
                                        } else {
                                            v134 = 0;
                                        }
                                        v156 = ((struct s_142a50d20_36 *)(*(ptr_u *)&local_120[80]));
                                        v157 = (struct s_142a73330_39 *)local_138;
                                        local_140 = local_140 - 1;
                                        v156->f0x1c_32 = v134;
                                        v156->f0x28_32 = v157->f0x28_32;
                                        v156->f0x2c_8 = v157->f0x2c_8;
                                    continue_142a7391d:
                                        v102 = v102 + 1;
                                    } while (v102 != 16);
                                    v101 = ((char *)(v101)) + 784;
                                } while (local_140 != 0);
                                v76 = ((struct s_142a73330_35 *)(*(ptr_u *)&local_120[40]));
                                v100 = v76->f0xc_32;
                                v74 = *(uint64_u *)&local_120[24];
                                a1 = ((struct s_142a73330_0 *)(*(ptr_u *)&local_120[16]));
                            }
                        } else {
                            v100 = 0;
                        }
                        *(uint32_u *)(((char *)(v89)) + 28) = v100;
                        v158 = ((char *)(v89)) + 40;
                        ((struct class_1461ac380 *)((struct class_1461ac380 *)v158))->ctor_2(v76->f0x20_64);
                        v159 = ((struct s_140d9c460_0 *)(*(ptr_u *)&local_120[144]));
                        *(ptr_u *)v158 = (void *)&g_14658ff50;
                        v160 = *(v256_u *)(((char *)((void *)v159)) + 30);
                        *(v256_u *)(((char *)(v89)) + 56) = *(v256_u *)(((char *)((void *)v159)) + 16);
                        *(v256_u *)(((char *)(v89)) + 70) = v160;
                        *(uint64_u *)(((char *)(v89)) + 104) = v76->f0x58_64;
                        *(uint8_t *)(((char *)(v89)) + 116) = v159->f0x4c_8;
                        *(uint32_u *)(((char *)(v89)) + 112) = v159->f0x48_32;
                        *(uint8_t *)(v74 + *(uint64_u *)&local_120[32]) = 128;
                        ((struct class_1461ac380 *)((struct class_1461ac380 *)v159))->dtor();
                        v161 = (void *)v76->f0x10_64;
                        v162 = v76->f0x8_32;
                        if (__builtin_expect(!!(v162 != 0), 1)) {
                            v163 = (uint64_t)v162 * 784 + (uint64_t)v161;
                            v164 = ((struct s_140014c60_34 *)(((char *)(v161)) + 24));
                            do {
                                v165 = 0;
                                v166 = v164;
                                do {
                                    v167 = ((char *)(v161)) + v165;
                                    if (sub_overflow_s8(0, *(uint8_t *)v167)) goto continue_b31;
                                    *(uint8_t *)v167 = 128;
                                    sub_1416c3920(((struct s_140003fc0_0 *)(((char *)((void *)v166)) + 16)));
                                    v168 = v166->f0x18_64;
                                    sub_144fc9930(local_120, 0);
                                    if (v168 != 0) {
                                        sub_144d9c130(v168);
                                    }
                                    sub_144fd9d80(*(uint64_u *)local_120);
                                    v166->f0x18_64 = 0;
                                    ((struct class_1461ac380 *)((struct class_1461ac380 *)v166))->dtor();
                                    v76 = ((struct s_142a73330_35 *)(*(ptr_u *)&local_120[40]));
                                continue_b31:
                                    v165 = v165 + 1;
                                    v166 = ((struct s_140014c60_34 *)(((char *)((void *)v166)) + 48));
                                } while (v165 != 16);
                                v161 = ((char *)(v161)) + 784;
                                v164 = ((struct s_140014c60_34 *)(((char *)((void *)v164)) + 784));
                            } while ((uint64_t)v161 != v163);
                            v161 = (void *)v76->f0x10_64;
                            a1 = ((struct s_142a73330_0 *)(*(ptr_u *)&local_120[16]));
                            v74 = *(uint64_u *)&local_120[24];
                        }
                        v76->f0xc_32 = 0;
                        sub_144fc9930(local_120, 0);
                        if (v161 != NULL) {
                            sub_144d9c130(((uint64_t)(v161)));
                        }
                        sub_144fd9d80(*(uint64_u *)local_120);
                        v76->f0x10_64 = 0;
                        v76->f0x8_32 = 0;
                        sub_144fc9930(local_120, 0);
                        sub_144fd9d80(*(uint64_u *)local_120);
                        v76->f0x10_64 = 0;
                        v83 = a1->f0x50_32;
                        v87 = *(uint32_u *)&local_120[68];
                    continue_b40:
                        v82 = (v82 + 1) & (uint32_t)(v83 - 1);
                    } while (v87 == 0);
                continue_b22:
                    v169 = *(uint64_u *)&local_120[32];
                    v75 = v169 + 1;
                } while (v169 != 15);
                v74 = v74 + 1680;
            } while (v74 != *(uint64_u *)&local_120[128]);
        }
        sub_144fc9930(local_120, 0);
        v170 = local_128;
        if (v170 != 0) {
            sub_144d9c130(v170);
        }
        sub_144fd9d80(*(uint64_u *)local_120);
        v14 = local_13c;
    }
}

int32_t sub_142a73ef0(struct s_142a740a0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v5, v7, v9, v11;
    uint8_t v2;
    void *v3, *v6;
    struct s_142a73ef0_32 *v4;
    struct s_142a73ef0_35 *v8;
    struct s_142a73ef0_33 *v10;
    struct s_142a73ef0_34 *v12;
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = a9;
    v2 = a7;
    v3 = ((char *)((void *)a1)) + 48;
    sub_140004b40(((struct s_140004b40_0 *)(v3)));
    v4 = (struct s_142a73ef0_32 *)sub_140c1a850(((void *)(*(uint64_u *)&g_14999abd0)), a2);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        *(v256_u *)local_88 = v256(0, 0, 0, 0);
        sub_14055fef0(((struct s_14002aae0_0 *)(local_68)));
        *(uint64_u *)&local_68[16] = 0;
        *(uint64_u *)&local_68[24] = 0xffff00000000;
        sub_142a730f0(((struct s_14031c590_0 *)(v4)));
        v5 = sub_145a05d40(((struct s_142a73330_0 *)(a1)), ((struct s_145a05d40_1 *)(local_88)), a4, a5, a8, v1);
        if ((uint8_t)v5 != 0) {
            if (v2 != 0) {
                v6 = (void *)sub_14232b930(v4->f0xc0_64, v4->f0xc8_32);
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v6,   &v7);
                v8 = (struct s_142a73ef0_35 *)a6;
                v8->f0x8_32 = v7;
                sub_140c1b970(v8, v6);
            }
            if ((uint8_t)a3 != 0) {
                sub_142a740a0(a1, a2, ((struct s_14017f470_34 *)(local_88)));
            }
        }
        sub_140c1b950(local_68);
        v9 = (uint32_t)v5;
    } else {
        v10 = (struct s_142a73ef0_33 *)sub_142a74150(a1, a2);
        if (__builtin_expect(!!(v10 == NULL), 0)) {
            v9 = 0;
        } else {
            v11 = sub_145a05d40(((struct s_142a73330_0 *)(a1)), ((struct s_145a05d40_1 *)(v10)), a4, a5, a8, v1);
            v9 = (uint32_t)v11;
            if ((v2 & (uint8_t)v11) == 1) {
                v12 = (struct s_142a73ef0_34 *)a6;
                v12->f0x8_32 = v10->f0x28_32;
                sub_140c1b970(v12, ((void *)(v10->f0x20_64)));
                v9 = (v9 & 0xffffffffffffff00) | 1;
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
    return v9;
}

void sub_142a740a0(struct s_142a740a0_0 *a1, uint32_t a2, struct s_142a740a0_2 *a3)
{
    struct s_142a740a0_32 *v1;
    uint32_t v2, v4, v5, v6;
    void *v3;
    uint32_t v7;

    v1 = (struct s_142a740a0_32 *)sub_142a74150(a1, a2);
    if (v1 == NULL) {
        v2 = a1->f0x508_32;
        v3 = ((char *)((void *)a1)) + 128;
        if (v2 != 16) {
            v4 = v2;
        } else {
            v5 = a1->f0x504_32;
            a1->f0x504_32 = v5 != 15 ? v5 + 1 : 0;
            v4 = 15;
        }
        v6 = a1->f0x500_32;
        v7 = v6 != 15 ? v6 + 1 : 0;
        a1->f0x500_32 = v7;
        a1->f0x508_32 = v4 + 1;
        v1 = ((struct s_1400ca9a0_35 *)(((char *)(v3)) + (int64_t)v7 * 72));
        *(uint32_u *)(((char *)((void *)v1)) + 64) = a2;
    }
    *(v256_u *)v1 = *(v256_u *)a3;
    v1->f0x28_32 = a3->f0x28_32;
    sub_140c1b970(((char *)((void *)v1)) + 32, ((void *)(a3->f0x20_64)));
    *(uint128_u *)(((char *)((void *)v1)) + 48) = *(uint128_u *)(((char *)((void *)a3)) + 48);
    return;
}

void *sub_142a74150(struct s_142a74150_0 *a1, uint32_t a2)
{
    int32_t v1;
    void *v2, *v5;
    uint64_t v3;
    uint32_t v4;

    v1 = a1->f0x508_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        return NULL;
    }
    v2 = ((char *)((void *)a1)) + 128;
    v3 = a1->f0x504_32 + 1;
    v4 = v1;
    for (;;) {
        v5 = ((char *)(v2)) + (int64_t)(int32_t)((uint32_t)v3 - (((int32_t)v3 > -1 ? (uint32_t)v3 : (uint32_t)(v3 + 15)) & 0xfffffff0)) * 72;
        if (*(uint32_u *)(((char *)(v5)) + 64) == a2) break;
        if (v4 == 1) {
            return NULL;
        }
        v3 = (uint32_t)v3 + 1;
        v4 = v4 - 1;
    }
    return v5;
}

int8_t sub_142a741a0(struct s_142a741a0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3;
    uint64_t local_18;
    uint64_t local_10;

    v1 = a1->f0x20_64;
    v2 = a5;
    v3 = a7;
    *(uint64_u *)a6 = v1;
    local_10 = v1;
    local_18 = v1;
    return sub_142a74200(((struct s_142a74200_0 *)(a1)), a2, a3, ((struct s_140089a50_32 *)(&local_18)), ((uint64_t)(&local_10)), a4, v2, v3);
}

int8_t sub_142a74200(struct s_142a74200_0 *a1, uint32_t a2, uint32_t a3, struct s_142a74200_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_142a74200_32 *v1;
    struct s_142a74200_33 *v2;
    float v3, v4;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_78[32];

    if (a1->f0x8_64 != 0) {
        v1 = (struct s_142a74200_32 *)a8;
        sub_140d1a020(((struct s_14052fd40_0 *)(a6)), v1, 3, a7, 2);
        if ((uint8_t)sub_14530d6f0(v1) != 0) {
            v2 = (struct s_142a74200_33 *)a5;
            v3 = f32_fma(0.5f, v2->f0x0_f32 - a4->f0x0_f32, a1->f0x10_f32);
            v4 = f32_fma(0.5f, v2->f0x4_f32 - a4->f0x4_f32, a1->f0x14_f32);
            sub_14538eaf0(((struct s_140185980_3 *)(local_78)));
            *(float_u *)&local_78[12] = v3 + *(float_u *)&local_78[12];
            *(float_u *)&local_78[28] = v4 + *(float_u *)&local_78[28];
            sub_140594980(((struct s_14052fd70_32 *)(v1->f0x8_64)));
            local_80 = a4->f0x0_64;
            sub_141517e00(v1, a1->f0x8_64, a1->f0x40_32, &local_80, 0, 0);
            local_84 = 0xffffffff;
            sub_142a72aa0(&local_84, &local_88);
            sub_142317470(((struct s_1422b4290_0 *)(v1)), a2, a3, local_84, local_88);
            return 1;
        }
    }
    return 0;
}

struct class_1461ac380 *sub_142a74360(struct s_142a74360_0 *a1)
{
    uint32_t v1, v4, v6;
    uint64_t v2, v5, v8, v11, v12;
    struct class_14658ff50 *v3, *v7, *v9, *v10;
    struct class_1461ac380 *v13;
    uint64_t local_48;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != a1->f0x0_32), 0)) {
        v2 = v1;
        v3 = (struct class_14658ff50 *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v5 = (uint64_t)v4 << 4;
        sub_144fc9930(&local_48, 0);
        v3 = (struct class_14658ff50 *)sub_144d9c140(8, v5);
        sub_144fd9d80(local_48);
        v6 = a1->f0x4_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            v7 = (struct class_14658ff50 *)a1->f0x8_64;
            v8 = (uint64_t)v6 << 4;
            v9 = v3;
            v10 = v7;
            v11 = v8;
            do {
                if (v9 != NULL) {
                    ((struct class_1461ac380 *)((struct class_1461ac380 *)v9))->ctor_4(((struct class_1461ac380 *)(v10)));
                    v9->vt = ((struct class_14658ff50_vtbl *)((void *)&g_14658ff50));
                }
                v9 = ((struct class_14658ff50 *)(((char *)((void *)v9)) + 16));
                v10 = ((struct class_14658ff50 *)(((char *)((void *)v10)) + 16));
                v11 = v11 - 16;
            } while (v11 != 0);
            do {
                ((struct class_1461ac380 *)((struct class_1461ac380 *)v7))->dtor();
                v7 = ((struct class_14658ff50 *)(((char *)((void *)v7)) + 16));
                v8 = v8 - 16;
            } while (v8 != 0);
        }
        v12 = a1->f0x8_64;
        sub_144fc9930(&local_48, 0);
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        sub_144fd9d80(local_48);
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    v13 = ((struct class_1461ac380 *)(((char *)((void *)v3)) + ((uint64_t)(uint32_t)v2 << 4)));
    if (v3 != NULL) {
        ((struct class_1461ac380 *)(v13))->ctor();
        v13->vt = ((struct class_1461ac380_vtbl *)((void *)&g_14658ff50));
    }
    return v13;
}

struct s_142a74490_0 *sub_142a74490(struct s_142a74490_0 *a1, void *a2)
{
    void *v1;

    a1->f0x0_32 = *(uint32_u *)a2;
    v1 = ((char *)((void *)a1)) + 8;
    *(uint128_u *)v1 = 0;
    sub_142a514d0(((struct s_142a51440_0 *)(v1)), ((struct s_142a51440_0 *)(((char *)(a2)) + 8)));
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&a1->f0x18_64))->ctor_4(((struct class_1461ac380 *)(((char *)(a2)) + 24)));
    a1->f0x18_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&a1->f0x28_64))->ctor_4(((struct class_1461ac380 *)(((char *)(a2)) + 40)));
    a1->f0x28_64 = (uint64_t)&g_14658ff50;
    return a1;
}

int32_t sub_142a744f0(struct s_145a06080_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm0;
    struct s_142a744f0_32 *v1;
    uint64_t v2, v3, v4;
    uint32_t v5, v6;
    struct s_145a06080_3 *v7;
    uint8_t local_78[20];
    uint8_t local_60[36];

    v1 = (struct s_142a744f0_32 *)sub_141cc3750(a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = a7;
        v4 = a6;
        v5 = a5;
        v6 = v1->f0x54_32;
        if (__builtin_expect(!!(v6 == 0), 1)) {
            if (__builtin_expect(!!((v1->f0x60_8 & 0x40) == 0), 0)) {
                v2 = sub_145cdf570(v1, v5, a3, a4, v4, v3);
                return v2;
            }
            v2 = sub_142a741a0(((struct s_1400095e0_35 *)(v1)), v5, 0xffffffff, a3, a4, v4, v3);
            return v2;
        }
        v7 = (struct s_145a06080_3 *)sub_141cc3750(v6);
        *(uint128_t *)local_78 = v_eq32x4(xmm0, xmm0);
        *(uint32_u *)&local_60[32] = 0;
        *(uint32_u *)&local_78[16] = 0;
        v2 = xbox__services__presence__DeviceRecord__TitleViewStateFromString(a1, v1, v5, v7, 0xffffffff, ((uint64_t)(local_60)), ((uint64_t)(local_78)), 0, a3, a4, v4, v3);
    }
    return v2;
}

int32_t sub_142a74600(struct s_145a06080_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6, uint64_t a7, uint64_t a8)
{
    uint8_t v1;
    uint32_t v2;
    struct s_142a74600_32 *v3;
    uint8_t local_68[32];
    uint8_t local_48[32];

    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    sub_14055fef0(((struct s_14002aae0_0 *)(local_48)));
    *(uint64_u *)&local_48[16] = 0;
    *(uint64_u *)&local_48[24] = 0xffff00000000;
    if (__builtin_expect(!!((uint8_t)sub_142a72da0(a2, ((struct s_1400ca9a0_35 *)(local_68))) != 0), 0)) {
        v1 = a6;
        v2 = (uint32_t)sub_145a05d40(a1, ((struct s_145a05d40_1 *)(local_68)), a3, a4, a7, a8);
        if (v1 != 0) {
            v3 = (struct s_142a74600_32 *)a5;
            v3->f0x8_32 = *(uint32_u *)&local_48[8];
            sub_140c1b970(v3, ((void *)(*(uint64_u *)local_48)));
        }
    } else {
        v2 = 0;
    }
    sub_140c1b950(local_48);
    return v2;
}

int32_t sub_142a746d0(uint32_t a1, void *a2)
{
    uint64_t v1;
    uint64_t local_70;
    uint8_t local_68[32];
    uint8_t local_48[32];

    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    sub_14055fef0(((struct s_14002aae0_0 *)(local_48)));
    *(uint64_u *)&local_48[16] = 0;
    *(uint64_u *)&local_48[24] = 0xffff00000000;
    v1 = sub_142a72da0(a1, ((struct s_1400ca9a0_35 *)(local_68)));
    if ((uint8_t)v1 != 0) {
        sub_142a74750(&local_70, ((struct s_142a74750_1 *)(local_68)));
        *(uint64_u *)a2 = local_70;
    }
    sub_140c1b950(local_48);
    return v1;
}

void sub_142a74750(void *a1, struct s_142a74750_1 *a2)
{
    struct s_142a74750_32 *v1;
    uint32_t v2;
    void *v3;
    uint8_t v4;
    uint64_t v5;
    uint8_t local_a8[40];
    uint64_t local_80;
    uint128_t local_78;
    uint8_t local_60[36];

    *(uint64_u *)a1 = 0;
    v1 = (struct s_142a74750_32 *)sub_141cc3750(a2->f0x38_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x54_32;
    if (v2 != 0) {
        v3 = (void *)sub_141cc3750(v2);
    } else {
        v3 = NULL;
    }
    v4 = a2->f0x3f_8;
    if (v4 != 0) {
        v5 = 0;
        do {
            *(uint64_u *)(local_a8 + (v5 << 3) + 72) = ((uint64_u)(sub_141cc3750(*(uint32_u *)(((char *)((void *)a2)) + (v5 << 2)))));
            v5 = v5 + 1;
        } while (v4 != v5);
    }
    *(uint32_u *)&local_60[32] = v4;
    local_78 = *(uint128_t *)(((char *)((void *)v1)) + 32);
    sub_145a064d0(&local_80, &local_78, v3, local_60, v4);
    *(uint64_u *)a1 = local_80;
    return;
}

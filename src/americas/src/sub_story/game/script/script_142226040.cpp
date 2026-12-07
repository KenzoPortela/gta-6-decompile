#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142226040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be1d0.h"
#include "americas/src/sub_story/game/system/system_14010a0c0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401377e0.h"
#include "americas/src/sub_story/game/task/ai_1401412a0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/system/system_14048eb80.h"
#include "americas/src/sub_story/game/stats/stats_1404f4bb0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/peds/peds_1407c2e40.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/peds/peds_140ca40b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ecc470.h"
#include "americas/src/sub_story/game/camera/camera_140f0c770.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb9c70.h"
#include "americas/src/sub_story/game/task/ai_1411dda50.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/audio/audio_14179b460.h"
#include "americas/src/sub_story/game/audio/audio_141d02240.h"
#include "americas/src/sub_story/game/weapons/weapons_141f68ed0.h"
#include "americas/src/sub_story/game/peds/peds_142141570.h"
#include "americas/src/sub_story/game/network/network_142220f50.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/script/script_1459a31d0.h"

int64_t sub_142226040(struct s_142226040_0 *a1, uint128_t a2, float a3, uint8_t a4)
{
    float v1, v3, v4, v6, v7;
    uint128_t v2, v5;
    int64_t v8;
    uint64_t v9;

    if (a4 == 0) {
        v1 = a3 * as_f32((uint32_t)a2);
    } else {
        v2 = insert128(0x3d888889, as_u32(f32_min_x86(0.06666667f, as_f32((uint32_t)a2))), 0, 32);
        if (*(uint8_t *)&g_147453cc0 == 0) {
            v3 = *(float_u *)&g_146847660;
            v1 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < v3), 0, 32), (uint128_t)as_u32(v3), v2)) * a3;
        } else {
            v4 = *(float_u *)&g_146849844;
            v5 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < v4), 0, 32), (uint128_t)as_u32(v4), v2);
            v1 = as_f32((uint32_t)v5) * a3;
            if (a3 != 1.0f) {
                v6 = *(float_u *)&g_146847660;
                v1 = as_f32((uint32_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v1 < v6), 0, 32), (uint128_t)as_u32(v6), insert128(0x3d888889, as_u32(f32_min_x86(0.06666667f, v1)), 0, 32)));
            }
        }
    }
    v7 = f32_fma(a1->f0x18_f32, 0.001f, v1) * 1000.0f;
    v8 = f32_to_i64_trunc(v7);
    a1->f0x18_f32 = v7 - f32_round_trunc(v7);
    a1->f0xc_f32 = v1;
    a1->f0x10_32 = f32_to_i64_trunc(v1 * 1000.0f);
    a1->f0x14_f32 = 1.0f / v1;
    v9 = a1->f0x0_64;
    a1->f0x8_32 = v9;
    a1->f0x0_64 = v_add32x4((uint128_t)v9, insert128(u128(0x100000001, 0x100000001), (uint32_t)v8, 0, 32));
    return v8;
}

void sub_142226130(float a1)
{
    uint64_t v1, v2, v3;
    uint8_t local_38[32];

    v1 = *(uint64_u *)&g_147446258;
    if (__builtin_expect(!!(*(int32_u *)&g_147446398 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147446398);
        if (*(uint32_u *)&g_147446398 == -1) {
            *(uint64_u *)local_38 = 0;
            *(ptr_u *)&local_38[8] = (void *)sub_142226360;
            *(uint128_u *)&local_38[16] = 0;
            ((struct class_1465b5a10 *)((struct class_1465b5a10 *)&g_1474462f8))->ctor((__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v1 == 0), 0x8f53c39a, ((struct s_1400548c0_2 *)(local_38)));
            atexit(sub_142226370);
            sub_1455db934(&g_147446398);
        }
    }
    *(uint32_u *)&g_146847660 = 0x39aec33e;
    *(float_u *)&g_146849844 = a1;
    *(uint8_t *)&g_147453cc0 = v1 == 0;
    *(uint32_u *)&g_14a943790 = 0;
    *(uint64_u *)&g_14a943788 = 0;
    *(uint64_u *)&g_14a943794 = 0x323d4ccccd;
    *(uint32_u *)&g_14856c6bc = 0;
    *(uint64_u *)&g_14856c6b4 = 0;
    *(uint64_u *)&g_14856c6c0 = 0x323d4ccccd;
    *(uint32_u *)&g_14abbef48 = 0;
    *(uint64_u *)&g_14abbef40 = 0;
    *(uint64_u *)&g_14abbef4c = 0x323d4ccccd;
    *(uint32_u *)&g_14a958360 = 0;
    *(uint64_u *)&g_14a958358 = 0;
    *(uint64_u *)&g_14a958364 = 0x323d4ccccd;
    *(uint32_u *)&g_14a958388 = 0;
    *(uint64_u *)&g_14a958380 = 0;
    *(uint64_u *)&g_14a95838c = 0x323d4ccccd;
    *(uint32_u *)&g_1474fa560 = 0;
    *(uint64_u *)&g_1474fa558 = 0;
    *(uint64_u *)&g_1474fa564 = 0x323d4ccccd;
    *(uint32_u *)&g_14a943770 = 0;
    *(uint64_u *)&g_14a943768 = 0;
    *(uint64_u *)&g_14a943774 = 0x323d4ccccd;
    *(uint64_u *)&g_146dd88f0 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_146dd88f0)) + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_146dd8900 = 0x3f8000003f800000;
    *(uint64_u *)&g_14a94379c = 0x41a00000;
    *(uint64_u *)&g_14856c6c8 = 0x41a00000;
    *(uint64_u *)&g_14abbef54 = 0x41a00000;
    *(uint64_u *)&g_14a95836c = 0x41a00000;
    *(uint64_u *)&g_14a958394 = 0x41a00000;
    *(uint64_u *)&g_1474fa56c = 0x41a00000;
    *(uint64_u *)&g_14a94377c = 0x41a00000;
    *(uint32_u *)&g_146dd8908 = 0x3f800000;
    sub_1415dd880(((struct class_14618dfd0 *)(&g_1474462a0)), 16, 8);
    v2 = *(uint64_u *)&g_1474462e0;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_1474462e8 = 0x1000000001;
    v3 = sub_144f97130(4);
    *(uint64_u *)&g_1474462e0 = v3;
    *(uint32_u *)v3 = 0;
    return;
}

void sub_142226360(uint8_t a1)
{
    *(uint8_t *)&g_147453cc0 = a1;
    return;
}

uint64_t sub_142226370(void)
{
    uint64_t v1;

    *(ptr_u *)&g_1474462f8 = (void *)&g_1465b5a10;
    v1 = *(uint64_u *)&g_147446390;
    if (v1 != 0) {
        ((fn_t)v1)(&g_147446330);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1474462f8))->dtor();
}

struct class_1465b5a10 *class_1465b5a10::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465b5a10_vtbl *)((void *)&g_1465b5a10));
    v1 = this->f0x98_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)this + 71) & 0xfffffffffffffff0);
    }
    ((struct class_14630bae0 *)((struct class_14630bae0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

uint64_t class_1465b5a10::vf2(uint64_t a2)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;

    v1 = this->f0x30_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    this->f0x30_8 = a2;
    this->f0x31_8 = 1;
    if (v1 == (uint8_t)a2) {
        return v2;
    }
    return ((fn_t)this->f0x88_64)(((uint64_t)this + 71) & 0xfffffffffffffff0, a2);
}

void sub_142226430(void)
{
    uint64_t v1, v2;
    void *v3;

    v1 = *(uint64_u *)&g_1474462b8;
    if (v1 != *(uint64_u *)&g_1474462c0) {
        v2 = 0;
        do {
            if ((int32_t)v2 >= (int32_t)v1 || !((*(uint32_u *)(*(uint64_u *)&g_1474462e0 + ((uint64_t)((uint32_t)v2 >> 5) << 2)) >> ((uint32_t)v2 & 0x1f)) & 1)) {
                v3 = NULL;
            } else {
                v3 = (void *)((int32_t)v2 * *(uint64_u *)&g_1474462c8 + *(uint64_u *)&g_1474462b0);
            }
            sub_1459a3210(v3);
            v1 = *(uint64_u *)&g_1474462b8;
            v2 = (uint32_t)v2 + 1;
        } while (v1 - *(uint64_u *)&g_1474462c0 > v2);
    }
    sub_1415dd8c0(((struct class_14618dfd0 *)(&g_1474462a0)));
    if (*(uint32_u *)&g_1474462ec == 0) {
        return;
    }
    memset(((void *)(*(uint64_u *)&g_1474462e0)), 0, (uint64_t)*(uint32_u *)&g_1474462e8 << 2); return;
}

int32_t sub_1422264d0(void)
{
    uint128_t xmm10;
    uint64_t v1, v2, v5, v6, v8, v20, v26;
    void *v3, *v4;
    uint8_t v7, v9, v12, v23, v24, v25, v28, v29;
    float v10, v13, v14, v15, v16, v17, v18, v21, v31, v34, v36, v37, v38;
    uint32_t v11, v39, v40, v42;
    uint128_t v19, v22, v30, v32, v33, v35;
    struct s_142226040_0 *v27;
    int64_t v41;
    uint64_t local_60;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147446280)));
    v1 = *(uint64_u *)g_1474462f0;
    v2 = *(uint64_u *)&g_1474462b8;
    *(uint64_u *)g_1474462f0 = 0;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1474462e0;
        v4 = *(ptr_u *)&g_1474462b0;
        v5 = *(uint64_u *)&g_1474462c8;
        v6 = 0;
        do {
            if ((*(uint32_u *)(((char *)(v3)) + ((uint64_t)((uint32_t)v6 >> 5) << 2)) >> ((uint32_t)v6 & 0x1f)) & 1) {
                v7 = *(uint8_t *)(((char *)(v4)) + (int32_t)v6 * v5);
                v8 = ((uint64_t)(v7 == 0 ? 0 : (uint32_t)popcnt64((uint64_t)v7 - 1)) << 2) + (uint64_t)g_1474462f0;
                *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
            }
            v6 = (uint32_t)v6 + 1;
        } while (v2 > v6);
        if (*(uint32_u *)g_1474462f0 != 0) {
            if ((uint32_t)v1 != 0) goto L_b10;
            sub_142226990(1);
            goto L_b10;
        }
    }
    if ((uint32_t)v1 != 0) {
        sub_1422269a0(1);
    }
L_b10:
    if (*(uint32_u *)&g_1474462f4 == 0) {
        if (v1 >> 32 != 0) {
            sub_1422269a0(2);
        }
    } else if (v1 >> 32 == 0) {
        sub_142226990(2);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147446280)));
    v9 = *(uint8_t *)&g_147446279;
    if (*(uint8_t *)&g_14abbe2e1 != v9) {
        *(uint8_t *)&g_14abbe2e1 = v9;
    }
    if (*(uint8_t *)&g_14744627a == 1) {
        *(uint8_t *)&g_14abbe2e0 = 1;
        *(uint8_t *)&g_14744627a = 0;
    }
    if (*(uint8_t *)&g_14744627b == 1) {
        *(uint8_t *)&g_14abbe2e0 = 0;
        *(uint8_t *)&g_14744627b = 0;
    }
    v10 = *(float_u *)&g_146dd88f4;
    v11 = *(uint32_u *)&g_14ab778b0;
    v12 = (1.0f > v10) & *(uint8_t *)&g_1498f8278;
    if (v12 == 1) {
        *(uint32_u *)&g_146dd88f4 = 0x3f800000;
        v10 = 1.0f;
    }
    v13 = *(float_u *)&g_146dd88f0;
    v14 = *(float_u *)&g_146dd88f8;
    v15 = *(float_u *)&g_146dd88fc;
    v16 = *(float_u *)&g_146dd8900;
    v17 = *(float_u *)&g_146dd8904;
    v18 = *(float_u *)&g_146dd8908;
    if (v11 == 0) {
        v19 = (uint128_t)as_u32(f32_min_x86(v18, f32_min_x86(v17, f32_min_x86(v16, f32_min_x86(v15, f32_min_x86(v14, f32_min_x86(v10, v13)))))));
    } else {
        v19 = (uint128_t)as_u32(f32_max_x86(v18, f32_max_x86(v17, f32_max_x86(v16, f32_max_x86(v15, f32_max_x86(v14, f32_max_x86(v10, v13)))))));
    }
    v20 = *(uint64_u *)QueryPerformanceCounter;
    *(uint32_u *)&g_146df5b80 = v19;
    ((fn_t)v20)(&local_60, v18, v17, v16);
    v21 = (float)(int64_t)(local_60 - *(uint64_u *)&g_147446270) * *(float_u *)&g_149e4f5c0;
    v22 = insert128(xmm10, as_u32(v21), 0, 32);
    ((fn_t)v20)(&local_60);
    *(uint64_u *)&g_147446270 = local_60;
    sub_14048eb80();
    *(uint32_u *)&g_14ab5d018 = *(uint32_u *)&g_14ab5d010;
    sub_142226040(((struct s_142226040_0 *)(&g_14ab5d010)), v22, v19, 1);
    v23 = *(uint8_t *)&g_14abbe2e0;
    v24 = v23;
    if (v23 != 0) {
        v25 = 0;
    } else {
        v26 = ((int8_t (*)(FD_ANYARGS))sub_144f7b6a0)(16);
        if ((uint8_t)v26 == 0) {
            v25 = *(uint8_t *)&g_14abbe2e1 ^ 1;
        } else {
            v25 = 0;
        }
    }
    if ((v25 | v12) != 1) {
        v27 = (struct s_142226040_0 *)&g_14a943788;
    } else {
        *(uint32_u *)&g_14abbef48 = *(uint32_u *)&g_14abbef40;
        sub_142226040(((struct s_142226040_0 *)(&g_14abbef40)), v22, v19, 1);
        QueryPerformanceCounter(&local_60);
        sub_142226040(((struct s_142226040_0 *)(&g_1474fa558)), v22, v19, 0);
        sub_142226040(((struct s_142226040_0 *)(&g_14a943768)), v22, 1.0f, 1);
        sub_142226040(((struct s_142226040_0 *)(&g_14856c6b4)), v22, v19, 1);
        v27 = (struct s_142226040_0 *)&g_14a943788;
        v24 = *(uint8_t *)&g_14abbe2e0;
    }
    sub_142226040(v27, v22, 1.0f, 0);
    if (v24 != 0) {
        v28 = 0;
    } else if ((uint8_t)sub_144f7b6a0() == 0) {
        v28 = *(uint8_t *)&g_14abbe2e1 ^ 1;
    } else {
        v28 = 0;
    }
    if ((v28 | v12) != 1) {
        *(uint32_u *)&g_14a958360 = *(uint32_u *)&g_14a958358;
        v29 = *(uint8_t *)&g_147453cc0;
        v30 = insert128(0x3d888889, as_u32(f32_min_x86(0.06666667f, v21)), 0, 32);
        if (v29 != 1) {
            v31 = *(float_u *)&g_146847660;
            v32 = v_select32x4(insert128(xmm10, (uint32_t)-(int32_t)(v21 < v31), 0, 32), (uint128_t)as_u32(v31), v30);
            v33 = (uint128_t)as_u32(v31);
        } else {
            v34 = *(float_u *)&g_146849844;
            v35 = v_select32x4(insert128(xmm10, (uint32_t)-(int32_t)(v21 < v34), 0, 32), (uint128_t)as_u32(v34), v30);
            v36 = *(float_u *)&g_146847660;
            v32 = v_select32x4(insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) < v36), 0, 32), (uint128_t)as_u32(v36), insert128(0x3d888889, as_u32(f32_min_x86(0.06666667f, as_f32((uint32_t)v35))), 0, 32));
            v33 = (uint128_t)as_u32(v36);
        }
        v37 = as_f32((uint32_t)v_select32x4(insert128(v32, (uint32_t)-(int32_t)(as_f32((uint32_t)v32) < as_f32((uint32_t)v33)), 0, 32), v33, insert128(0x3d888889, as_u32(f32_min_x86(0.06666667f, as_f32((uint32_t)v32))), 0, 32)));
        *(float_u *)&g_14a958364 = v37;
        *(uint32_u *)&g_14a958368 = f32_to_i64_trunc(v37 * 1000.0f);
        *(float_u *)&g_14a95836c = 1.0f / v37;
    } else {
        sub_142226040(((struct s_142226040_0 *)(&g_14a958358)), v22, 1.0f, 1);
    }
    sub_142226040(((struct s_142226040_0 *)(&g_14a958380)), v22, 1.0f, 1);
    sub_142226040(((struct s_142226040_0 *)(&g_14ab73138)), v22, 1.0f, 1);
    v38 = *(float_u *)&g_14abbef4c;
    v39 = *(uint32_u *)&g_14a94378c;
    *(float_u *)&g_14abce278 = v38;
    *(float_u *)&g_14abce27c = 1.0f / v38;
    *(uint32_u *)&g_14abce29c = v39;
    v40 = *(uint32_u *)&g_14a943774;
    v41 = *(uint32_u *)&g_14abbef48;
    *(uint32_u *)&g_14abce2d8 = v40;
    v42 = *(uint32_u *)&g_14abbef40;
    *(float_u *)&g_14abce280 = (float)v41 * 0.001f;
    *(float_u *)&g_14abce284 = (float)(int64_t)(uint64_t)v42 * 0.001f;
    return v42;
}

void sub_142226990(uint8_t a1)
{
    *(uint8_t *)&g_147446278 = *(uint8_t *)&g_147446278 | a1;
    return;
}

void sub_1422269a0(uint8_t a1)
{
    *(uint8_t *)&g_147446278 = *(uint8_t *)&g_147446278 & ~a1;
    return;
}

struct s_1422269b0_16 *sub_1422269b0(uint8_t a1)
{
    struct s_1422269b0_16 *v1;
    uint32_t v2;
    uint64_t v3;
    uint64_t local_20;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147446280)));
    if (__builtin_expect(!!(*(uint64_u *)&g_1474462c0 == 0), 1)) {
        __trap("bp");
    }
    v1 = (struct s_1422269b0_16 *)sub_1401377e0(((struct class_14618dfd0 *)(&g_1474462a0)), 16);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
    }
    v2 = ((uint64_t)v1 - *(uint64_u *)&g_1474462b0) / *(uint64_u *)&g_1474462c8;
    v3 = *(uint64_u *)&g_1474462e0 + ((uint64_t)(v2 >> 5) << 2);
    *(uint32_u *)v3 = *(uint32_u *)v3 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
    v1->f0x0_8 = a1;
    QueryPerformanceCounter(&local_20);
    v1->f0x8_64 = local_20;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147446280)));
    return v1;
}

void sub_142226a50(void)
{
    *(uint8_t *)&g_14744627a = 1;
    *(uint8_t *)&g_14744627b = 0;
    return;
}

void sub_142226a60(void)
{
    *(uint8_t *)&g_14744627a = 0;
    *(uint8_t *)&g_14744627b = 1;
    return;
}

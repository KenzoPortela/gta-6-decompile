#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b26690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/scene/scene_1400fce80.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_14019b9f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7920.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/camera/camera_1404da710.h"
#include "americas/src/sub_story/game/camera/camera_1404dacd0.h"
#include "americas/src/sub_story/game/camera/camera_1405f2df0.h"
#include "americas/src/sub_story/game/streaming/streaming_14061bdb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae4d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/streaming/streaming_1407b6bf0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd3d0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/task/ai_140ac5470.h"
#include "americas/src/sub_story/game/task/ai_140ac5650.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5b860.h"
#include "americas/src/sub_story/game/task/ai_140bccb60.h"
#include "americas/src/sub_story/game/network/network_140d5fcb0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/streaming/streaming_141224170.h"
#include "americas/src/sub_story/game/streaming/streaming_141224220.h"
#include "americas/src/sub_story/game/scene/scene_141338700.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a52c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413e1e80.h"
#include "americas/src/sub_story/game/streaming/streaming_1413e1ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_14159fdc0.h"
#include "americas/src/sub_story/game/peds/peds_14161df40.h"
#include "americas/src/sub_story/game/frontend/frontend_14168bc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1416f4860.h"
#include "americas/src/sub_story/game/streaming/streaming_14173cd90.h"
#include "americas/src/sub_story/game/streaming/streaming_1417472a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14182a220.h"
#include "americas/src/sub_story/game/streaming/streaming_14188ec70.h"
#include "americas/src/sub_story/game/text/text_14188ee20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/audio/audio_141a19cb0.h"
#include "americas/src/sub_story/game/network/network_141a358e0.h"
#include "americas/src/sub_story/game/network/network_141a385b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ab7b30.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37530.h"
#include "americas/src/sub_story/game/streaming/streaming_141b9b970.h"
#include "americas/src/sub_story/game/peds/peds_141c33c80.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9b050.h"
#include "americas/src/sub_story/game/audio/audio_141d10380.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1ea70.h"
#include "americas/src/sub_story/game/animation/animation_141db7310.h"
#include "americas/src/sub_story/game/animation/animation_141db8120.h"
#include "americas/src/sub_story/game/network/network_141dfe640.h"
#include "americas/src/sub_story/game/peds/peds_141faa1d0.h"
#include "americas/src/sub_story/game/peds/peds_141fc21f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc5590.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc5620.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc5900.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc5aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc5bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc5c10.h"
#include "americas/src/sub_story/game/streaming/streaming_14208de50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14287a640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14287a970.h"
#include "americas/src/sub_story/game/script/script_1428c18f0.h"
#include "americas/src/sub_story/game/script/script_1428c19e0.h"
#include "americas/src/sub_story/game/script/script_1428c1a20.h"
#include "americas/src/sub_story/game/script/script_1428c1a60.h"
#include "americas/src/sub_story/game/script/script_1428c1c30.h"
#include "americas/src/sub_story/game/script/script_1428c1cb0.h"
#include "americas/src/sub_story/game/script/script_1428c1d20.h"
#include "americas/src/sub_story/game/script/script_1428c1f10.h"
#include "americas/src/sub_story/game/script/script_1428c1f90.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/script/script_142ab3d70.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/streaming/streaming_142acea20.h"
#include "americas/src/sub_story/game/streaming/streaming_142acee80.h"
#include "americas/src/sub_story/game/streaming/streaming_142acf450.h"
#include "americas/src/sub_story/game/streaming/streaming_142acf640.h"
#include "americas/src/sub_story/game/streaming/streaming_142acf800.h"
#include "americas/src/sub_story/game/script/script_142b002f0.h"
#include "americas/src/sub_story/game/script/script_142b004b0.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"
#include "americas/src/sub_story/game/streaming/streaming_143b1ec60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/physics/physics_144db7780.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"
#include "americas/src/sub_story/game/streaming/streaming_145258af0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/network/network_1452d2e40.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"
#include "americas/src/sub_story/game/streaming/streaming_1453481f0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14552d140.h"
#include "americas/src/sub_story/game/streaming/streaming_14556bfe0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdf20.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/streaming/streaming_145841b30.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/streaming/streaming_145b6f980.h"
#include "americas/src/sub_story/game/streaming/streaming_145c092e0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c46e80.h"
#include "americas/src/sub_story/game/streaming/streaming_145ceb7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ced470.h"
#include "americas/src/sub_story/game/streaming/streaming_145ced4c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ced540.h"
#include "americas/src/sub_story/game/streaming/streaming_145ced560.h"

void sub_142b26690(uint32_t a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 == 1), 0)) {
        v1 = *(uint64_u *)&g_147bdc000;
        if (v1 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
        }
        *(uint64_u *)&g_147bdc000 = 0;
    } else if (a1 == 8) {
        sub_142b266e0(((struct s_14168bc30_0 *)(*(uint64_u *)&g_147bdc000))); return;
    }
    return;
}

void sub_142b266e0(struct s_142b266e0_0 *a1)
{
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    *(uint128_t *)a1 = 0;
    a1->f0x10_32 = 0;
    return;
}

void sub_142b26700(struct s_142b26700_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint128_t v1, v3, v5, v7, v8, v9, v10;
    void *v2;
    uint64_t v4, v6, v12;
    struct class_1462b03e0 *v11;
    uint128_t local_178;
    uint64_t local_160;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_110[180];

    v1 = *(uint128_t *)a3;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint128_t *)a2;
    v4 = a4;
    local_138 = *(uint128_t *)(((char *)(v2)) + 112);
    sub_144dc3790(&local_138, &local_178);
    v5 = local_178;
    local_148 = v3;
    sub_145258940(&local_148, &local_160);
    v6 = local_160;
    local_158 = v5;
    if ((uint8_t)sub_141fc5590(a1, v6, &local_158, a4) == 0) {
        return;
    }
    v7 = v_fsub32x4(v1, v5);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 100.0f)) {
        v10 = v_fsub32x4(v5, v1);
        if (!(as_f32((uint32_t)(v_shuffle64x2(v10, v10, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1.5f)) {
            v11 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            ((struct class_146209880 *)((struct class_146209880 *)local_110))->ctor();
            *(ptr_u *)local_110 = (void *)&g_14632e0c0;
            *(uint128_u *)&local_110[160] = v3;
            *(uint32_u *)&local_110[176] = a4;
            *(uint32_u *)&local_110[16] = 643;
            v12 = v11->vt->vf1(v11, local_110, 0, v4);
            ((struct class_146209880 *)((struct class_146209880 *)local_110))->dtor();
            if (v12 != 0) {
                local_128 = local_178;
                sub_142b268a0(a1, a1->f0x18_64, &local_128, a4);
            }
        }
    }
    return;
}

void sub_142b268a0(struct s_142b268a0_0 *a1, uint64_t a2, void *a3, uint32_t a4)
{
    a1->f0x10_32 = *(uint32_u *)&g_14a943768;
    *(uint128_t *)a1 = *(uint128_t *)a3;
    a1->f0x18_64 = a2;
    a1->f0x20_32 = a4;
    return;
}

struct class_14632e0c0 *class_14632e0c0::vf1()
{
    struct class_14632e0c0 *v1;

    v1 = (struct class_14632e0c0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_14632e0c0_vtbl *)((void *)&g_14632e0c0));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 643;
        v1->f0xb0_32 = this->f0xb0_32;
    }
    return v1;
}

int8_t sub_142b26920(uint32_t a1)
{
    return a1 - 12 < 3;
}

void sub_142b26930(void)
{
    *(uint8_t *)&g_147bd6140 = 1;
    return;
}

void sub_142b26940(uint32_t a1, uint32_t a2, void *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    float v2;
    uint64_t v3, v4, v6;
    void *v5, *v9, *v14;
    uint32_t v7, v8, v10, v12, v13, v16, v17, v18, v19, v20, v21;
    uint128_t v11, v15;

    v1 = a5;
    if (a2 == 0) {
        v2 = 1.0f;
    } else {
        v3 = (uint64_t)a2 << 3;
        v4 = 0;
        v2 = 1.0f;
        do {
            v5 = ((char *)(a3)) + v4;
            if ((uint8_t)sub_14208de50(*(uint32_u *)v5) != 0) {
                v2 = v2 * *(float_u *)(((char *)(v5)) + 4);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = sub_1405f2ef0();
    v7 = *(uint32_u *)&g_14a922ed0;
    v8 = (uint32_t)f32_to_i64_trunc(f32_round_ceil(v2 * (float)(int64_t)(uint64_t)a4)) + (uint32_t)v6;
    if (v7 == 0) {
        sub_142b26aa0(a1, v8, v1); return;
    }
    v9 = *(ptr_u *)&g_14a922ed8;
    v10 = v7 - 1;
    v11 = (uint8_t)a1 & 0x7f;
    v12 = a1 >> 7;
    for (;;) {
        v13 = v12 & v10;
        v14 = ((char *)(v9)) + (uint64_t)v13 * 144;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = (uint16_t)v16;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) != a1) goto continue_142b26a19;
                v19 = (v13 << 4) | v18;
                if (v19 == -1) {
                    sub_142b26aa0(a1, v8, v1); return;
                }
                v20 = *(uint32_u *)(((char *)(v9)) + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20);
                if (v20 != -1) {
                    if ((uint8_t)sub_144e3f230(v20, v8) == 0) {
                        sub_142b26aa0(a1, v8, v1); return;
                    }
                }
                return;
            continue_142b26a19:
                v21 = (v17 - 1) & v17;
                v17 = v21;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    sub_142b26aa0(a1, v8, v1); return;
}

void sub_142b26aa0(uint32_t a1, uint32_t a2, uint64_t a3)
{
    uint8_t v1, v3;
    uint64_t v2, v20, v21, v29, v30, v31, v32, v33, v34, v35, v36, v38, v41, v43, v45, v47, v51, v58,
        v59, v60, v76, v77, v78, v84, v85, v87, v88, v93;
    uint32_t v4, v7, v8, v9, v10, v13, v14, v15, v16, v17, v18, v19, v22, v23, v24, v25, v26, v27, v28,
        v39, v40, v46, v50, v52, v53, v54, v55, v56, v57, v61, v63, v65, v66, v69, v70, v71, v72, v73,
        v74, v75, v81, v82, v83, v86, v91, v92, v94, v95;
    void *v5, *v11, *v37, *v42, *v44, *v48, *v62, *v67, *v79, *v89;
    bool v6;
    uint128_t v12, v49, v64, v68, v80, v90;
    uint8_t local_71;
    uint32_t local_70;
    uint32_t local_6c;

    v1 = a3;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bd6148)));
    if (__builtin_expect(!!((uint8_t)sub_144db7770(a2) == 0), 1)) {
        local_70 = a2;
        local_71 = a3;
        v3 = (uint8_t)a1 & 0x7f;
        v2 = *(uint32_u *)&g_14a922ed0;
        v4 = a1 >> 7;
        local_6c = ((uint64_t)a1 & 0xffffffffffffff00) | v3;
        v5 = *(ptr_u *)&g_14a922ed8;
        for (;;) {
            v6 = (uint32_t)v2 == 0;
            if (__builtin_expect(!!(v6), 0)) {
                v7 = 0;
            } else {
                v8 = v2 - 1;
                v9 = v4;
                for (;;) {
                    v10 = v9 & v8;
                    v11 = ((char *)(v5)) + (uint64_t)v10 * 144;
                    v12 = *(uint128_t *)v11;
                    v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v13 != 0), 0)) {
                        v14 = (uint16_t)v13;
                        do {
                            v15 = ctz32(v14);
                            if (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 3) + 16) != a1) goto continue_142b26bd9;
                            v17 = v15 | (v10 << 4);
                            v16 = (uint32_t)v2 << 4;
                            if (__builtin_expect(!!(v17 != v16), 0)) {
                                v1 = a3;
                                v18 = v17;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v18 >> 4) * 144 + (v18 & 0xf)))) goto continue_142b26da5;
                                    v19 = v18;
                                    v20 = v19 >> 4;
                                    v21 = v19 & 0xf;
                                    goto L_b41;
                                continue_142b26da5:
                                    v22 = v18 + 1;
                                    v18 = v22;
                                } while (v16 != v18);
                                v23 = v16;
                                v20 = v23 >> 4;
                                v21 = v23 & 0xf;
                            } else {
                                v24 = v16;
                                v1 = a3;
                                v20 = v24 >> 4;
                                v21 = v24 & 0xf;
                            }
                        L_b41:
                            *(uint32_u *)(((char *)(v5)) + v20 * 144 + (v21 << 3) + 20) = a2;
                            goto L_b42;
                        continue_142b26bd9:
                            v25 = (v14 - 1) & v14;
                            v14 = v25;
                        } while (v14 != 0);
                    }
                    v26 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                    if (v26 != 0) break;
                    v9 = v10 + 1;
                }
                v27 = *(uint32_u *)&g_14a922ed4;
                if (v27 != (uint32_t)v2 * 1392 / 100) break;
                v7 = v27;
            }
            v28 = v7 << 1;
            v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
            v30 = (v29 >> 1) | v29;
            v31 = (v30 >> 2) | v30;
            v32 = (v31 >> 4) | v31;
            v33 = (v32 >> 8) | v32;
            v34 = ((v33 >> 16) | v33) + 1;
            v36 = v34 >> 4;
            v35 = (v34 & 0xfffffffffffffff0) * 9;
            v37 = (void *)sub_144d9c140(16, v35);
            *(ptr_u *)&g_14a922ed8 = v37;
            *(uint32_u *)&g_14a922ed0 = (uint32_t)(v34 >> 4);
            v38 = 0;
            do {
                *(uint64_u *)(((char *)(v37)) + v38) = 0x8080808080808080;
                *(uint64_u *)(((char *)(v37)) + v38 + 8) = 0x8080808080808080;
                v38 = v38 + 144;
            } while (v35 != v38);
            if (!v6) {
                v39 = v36 + 0x1ffffff;
                v40 = v36 - 1;
                v41 = (uint64_t)(uint32_t)v2 * 144 + (uint64_t)v5;
                v42 = v5;
                do {
                    v43 = 0;
                    do {
                        v44 = ((char *)(v42)) + v43;
                        if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b29;
                        v45 = (uint64_t)v42 + (v43 << 3) + 16;
                        v46 = *(uint32_u *)v45;
                        v47 = (v46 >> 7) & v39;
                        for (;;) {
                            v48 = ((char *)(v37)) + v47 * 144;
                            v49 = *(uint128_t *)v48;
                            v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                            if (v50 != 0) break;
                            v47 = ((uint32_t)v47 + 1) & v40;
                        }
                        v51 = ctz32(v50);
                        *(uint8_t *)(((char *)(v48)) + v51) = (uint8_t)v46 & 0x7f;
                        *(uint64_u *)(((char *)(v48)) + (v51 << 3) + 16) = *(uint64_u *)v45;
                        *(uint8_t *)v44 = 128;
                    continue_b29:
                        v43 = v43 + 1;
                    } while (v43 != 16);
                    v42 = ((char *)(v42)) + 144;
                } while ((uint64_t)v42 != v41);
            }
            if (v5 == NULL) {
                v5 = v37;
                v2 = (uint32_t)(v34 >> 4);
            } else {
                sub_144d9c130(((uint64_t)(v5)));
                v5 = *(ptr_u *)&g_14a922ed8;
                v2 = *(uint32_u *)&g_14a922ed0;
            }
        }
        v52 = ctz32(v26);
        v53 = (uint32_t)v2 << 4;
        v54 = (v10 << 4) | v52;
        *(uint8_t *)(((char *)(v11)) + v52) = v3;
        *(uint32_u *)&g_14a922ed4 = v27 + 1;
        if (__builtin_expect(!!(v54 != v53), 1)) {
            v1 = a3;
            v55 = v54;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v55 >> 4) * 144 + (v55 & 0xf)))) {
                    v56 = v55;
                    goto L_b68;
                }
                v57 = v55 + 1;
                v55 = v57;
            } while (v53 != v55);
            v56 = v53;
        } else {
            v56 = v53;
            v1 = a3;
        }
    L_b68:
        v58 = v56 & 0xf;
        v59 = v56 >> 4;
        v60 = v59 * 144 + (uint64_t)v5 + (v58 << 3);
        *(uint32_u *)(v60 + 16) = a1;
        *(uint32_u *)(v60 + 20) = 0;
        *(uint32_u *)(((char *)(v5)) + v59 * 144 + (v58 << 3) + 20) = a2;
    } else {
        v61 = *(uint32_u *)&g_14a922ed0;
        if (v61 != 0) {
            v62 = *(ptr_u *)&g_14a922ed8;
            v63 = v61 - 1;
            v64 = (uint8_t)a1 & 0x7f;
            v65 = a1 >> 7;
            for (;;) {
                v66 = v65 & v63;
                v67 = ((char *)(v62)) + (uint64_t)v66 * 144;
                v68 = *(uint128_t *)v67;
                v69 = movemask8x16(v_eq8x16(v68, v_shuffle8x16(v64, v64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v69 != 0) {
                    v70 = (uint16_t)v69;
                    do {
                        v71 = ctz32(v70);
                        if (*(uint32_u *)(((char *)(v67)) + ((uint64_t)v71 << 3) + 16) != a1) goto continue_142b26b3c;
                        v72 = (v66 << 4) | v71;
                        if (v72 == -1) goto L_b42;
                        v73 = v72 >> 4;
                        local_71 = a3;
                        v74 = v73;
                        v75 = v71 & 0xf;
                        v76 = v61;
                        for (;;) {
                            v77 = v73;
                            v78 = v77 * 144;
                            v79 = ((char *)(v62)) + v78;
                            v80 = *(uint128_t *)v79;
                            v81 = movemask8x16(v_select8x16(v80, v_neg8x16(v80), v80) & v_ne8x16(v80, 0));
                            v82 = v81 == 0 ? 16 : ctz32(v81);
                            if (__builtin_expect(!!(v73 != v74), 1)) {
                                if (v82 == 0) break;
                                v83 = v76 + 0x1ffffff;
                                v84 = 0;
                                for (;;) {
                                    v85 = (uint64_t)v79 + (v84 << 3) + 16;
                                    v86 = (*(uint32_u *)v85 >> 7) & v83;
                                    if (v74 - v86 + (v74 < v86 ? (uint32_t)v76 : 0) <= (v73 < v86 ? (uint32_t)v76 : 0) + (v73 - v86)) break;
                                    v84 = v84 + 1;
                                    if (v82 == v84) {
                                        v87 = v82;
                                        goto L_b58;
                                    }
                                }
                                v88 = v75;
                                v89 = ((char *)(v62)) + (uint64_t)v74 * 144;
                                *(uint8_t *)(((char *)(v89)) + v88) = *(uint8_t *)(((char *)(v79)) + v84);
                                *(uint64_u *)(((char *)(v89)) + (v88 << 3) + 16) = *(uint64_u *)v85;
                                v62 = *(ptr_u *)&g_14a922ed8;
                                v79 = ((char *)(v62)) + v78;
                                v90 = *(uint128_t *)v79;
                                v91 = movemask8x16(v_select8x16(v90, v_neg8x16(v90), v90) & v_ne8x16(v90, 0));
                                v87 = v91 == 0 ? 16 : ctz32(v91);
                            } else {
                                v87 = v82;
                                v84 = v75;
                            }
                            v92 = v87 - 1;
                            if (v92 != (uint32_t)v84) {
                                v93 = (uint32_t)v84;
                                *(uint8_t *)(((char *)(v79)) + v93) = *(uint8_t *)(((char *)(v79)) + v92);
                                *(uint64_u *)(((char *)(v79)) + (v93 << 3) + 16) = *(uint64_u *)(((char *)(v79)) + ((uint64_t)v92 << 3) + 16);
                                v62 = *(ptr_u *)&g_14a922ed8;
                                v74 = v77;
                                v75 = v92;
                            } else {
                                v74 = v77;
                                v75 = v84;
                            }
                        L_b58:
                            if ((uint32_t)v87 != 16) break;
                            v94 = *(uint32_u *)&g_14a922ed0;
                            v73 = (v73 + 1) & (v94 - 1);
                            v76 = v94;
                        }
                        *(uint8_t *)(((char *)(v62)) + (uint64_t)v74 * 144 + v75) = 128;
                        *(uint32_u *)&g_14a922ed4 = *(uint32_u *)&g_14a922ed4 - 1;
                        v1 = a3;
                        goto L_b42;
                    continue_142b26b3c:
                        v95 = (v70 - 1) & v70;
                        v70 = v95;
                    } while (v70 != 0);
                }
                if (movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0)) != 0) break;
                v65 = v66 + 1;
            }
        }
    }
L_b42:
    if (v1 != 0) {
        sub_142b26930();
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd6148))); return;
}

void sub_142b26fe0(struct s_142b26fe0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v16, v17, v19, v20, v21, v23, v24, v27, v29, v30,
        v31, v32, v33, v34;
    void *v3, *v8, *v11, *v28, *v35, *v38;
    uint128_t v5, v9, v22, v26;
    uint64_t v15, v18, v25, v36, v37;

    if (a1->f0x64_32 != 0) {
        v1 = *(uint32_u *)&g_14a922ef0;
        if (v1 != 0) {
            v2 = a1->f0x60_32;
            v3 = *(ptr_u *)&g_14a922ef8;
            v4 = v1 - 1;
            v5 = (uint8_t)v2 & 0x7f;
            v6 = v2 >> 7;
            for (;;) {
                v7 = v6 & v4;
                v8 = ((char *)(v3)) + (uint64_t)v7 * 400;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = ((char *)(v8)) + 16;
                    v12 = (uint16_t)v10;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 24) != v2) goto continue_142b27066;
                        v14 = (v7 << 4) | v13;
                        if (v14 == -1) goto break_b20;
                        v15 = (uint64_t)v3 + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24;
                        v16 = *(uint32_u *)(v15 + 24);
                        if (v16 == 0) goto break_b20;
                        v17 = v16 - 1;
                        v18 = *(uint64_u *)(v15 + 32);
                        v19 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
                        v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
                        v21 = (v20 >> 16) ^ v20;
                        v22 = (uint8_t)v21 & 0x7f;
                        v23 = v21 >> 7;
                        for (;;) {
                            v24 = v23 & v17;
                            v25 = v18 + (uint64_t)v24 * 272;
                            v26 = *(uint128_t *)v25;
                            v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v27 != 0) {
                                v28 = (void *)(v25 + 16);
                                v29 = (uint16_t)v27;
                                do {
                                    v30 = ctz32(v29);
                                    if (*(uint32_u *)(((char *)(v28)) + (v30 << 4)) != a2) goto continue_142b27132;
                                    v31 = (v24 << 4) | v30;
                                    if (v31 == -1) goto break_b20;
                                    sub_141224170(a1, ((struct s_140005a50_0 *)(((v30 & 0xf) << 4) + (v18 + (uint64_t)(v31 >> 4) * 272) + 20)), a3);
                                    goto break_b20;
                                continue_142b27132:
                                    v32 = (v29 - 1) & v29;
                                    v29 = v32;
                                } while (v29 != 0);
                            }
                            if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) goto break_b20;
                            v23 = v24 + 1;
                        }
                    continue_142b27066:
                        v33 = (v12 - 1) & v12;
                        v12 = v33;
                    } while (v12 != 0);
                }
                if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
                v6 = v7 + 1;
            }
        }
    }
break_b20:
    v34 = a1->f0x74_32;
    if (v34 == 0) {
        return;
    }
    v35 = (void *)a1->f0x78_64;
    v36 = (uint64_t)v34 << 3;
    v37 = 0;
    do {
        v38 = ((char *)(v35)) + v37;
        if (*(uint8_t *)(((char *)(v38)) + 4) != 0) {
            sub_142b271d0(*(uint32_u *)v38, a2, *(uint8_t *)(((char *)(v38)) + 5), a3);
        }
        v37 = v37 + 8;
    } while (v36 != v37);
    return;
}

void sub_142b271d0(uint32_t a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v18, v20, v21, v22, v23, v25, v26, v29, v31, v32, v33,
        v36, v39, v40;
    void *v2, *v7, *v10, *v19, *v27, *v30, *v35, *v37, *v38;
    uint128_t v4, v8, v24, v28;
    uint64_t v14, v16, v17, v34;
    bool v15;

    v1 = *(uint32_u *)&g_14a922f00;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a922f08;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 656;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 40) != a1) goto continue_142b2723c;
                v13 = (v6 << 4) | v12;
                v14 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 656 + (uint64_t)(v12 & 0xf) * 40;
                v15 = v13 == -1;
                v16 = (v15 ? 0 : v14 + 16) + 8;
                v17 = v13 != -1 ? v16 : 0;
                if (v15) {
                    return;
                }
                v18 = *(uint32_u *)v16;
                if (v18 == 0) {
                    return;
                }
                v19 = *(ptr_u *)(v14 + 32);
                v20 = v18 - 1;
                v21 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
                v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
                v23 = (v22 >> 16) ^ v22;
                v24 = (uint8_t)v23 & 0x7f;
                v25 = v23 >> 7;
                for (;;) {
                    v26 = v25 & v20;
                    v27 = ((char *)(v19)) + (uint64_t)v26 * 272;
                    v28 = *(uint128_t *)v27;
                    v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v29 != 0) {
                        v30 = ((char *)(v27)) + 16;
                        v31 = (uint16_t)v29;
                        do {
                            v32 = ctz32(v31);
                            if (*(uint32_u *)(((char *)(v30)) + (v32 << 4)) != a2) goto continue_142b2731d;
                            v33 = (v26 << 4) | v32;
                            if (v33 == -1) {
                                return;
                            }
                            v34 = ((v32 & 0xf) << 4) + ((uint64_t)(v33 >> 4) * 272 + *(uint64_u *)(v17 + 8));
                            if (a3 == 0) {
                                v35 = (void *)(v34 + 20);
                                v36 = *(uint32_u *)v35;
                            } else if (a3 == 2) {
                                v37 = (void *)(v34 + 28);
                                v36 = *(uint32_u *)v37;
                            } else if (a3 != 1) {
                                v36 = 0;
                            } else {
                                v38 = (void *)(v34 + 24);
                                v36 = *(uint32_u *)v38;
                            }
                            sub_142b26940(a1, *(uint32_u *)(v17 + 20), ((void *)(*(uint64_u *)(v17 + 24))), v36, a4);
                            return;
                        continue_142b2731d:
                            v39 = (v31 - 1) & v31;
                            v31 = v39;
                        } while (v31 != 0);
                    }
                    if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) {
                        return;
                    }
                    v25 = v26 + 1;
                }
            continue_142b2723c:
                v40 = (v11 - 1) & v11;
                v11 = v40;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

void *sub_142b273b0(uint32_t a1)
{
    uint32_t v1, v2, v7, v8, v9, v12, v13, v14, v15, v17, v19, v20, v23, v24, v25, v26, v27, v28, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;
    uint8_t v3;
    uint64_t v4, v16, v29, v30, v43;
    uint128_t v5, v11, v22;
    void *v6, *v10, *v18, *v21;

    v1 = *(uint32_u *)&g_14a922ee0;
    v2 = a1 >> 7;
    v3 = (uint8_t)a1 & 0x7f;
    if (v1 == 0) {
        v4 = v1;
        v5 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v6 = *(ptr_u *)&g_14a922ee8;
        v7 = v1 - 1;
        v5 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v8 = v2;
        for (;;) {
            v9 = v8 & v7;
            v10 = ((char *)(v6)) + (uint64_t)v9 * 144;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v5));
            if (__builtin_expect(!!(v12 != 0), 0)) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 3) + 16) != a1) goto continue_142b2741f;
                    v15 = (v9 << 4) | v14;
                    v16 = v15 != -1 ? (uint64_t)v6 + (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 16 : 0;
                    if (v15 == -1) {
                        v4 = v1;
                        goto break_b9;
                    }
                    return (void *)(v16 + 4);
                continue_142b2741f:
                    v17 = (v13 - 1) & v13;
                    v13 = v17;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                v4 = v1;
                break;
            }
            v8 = v9 + 1;
        }
    }
    for (;;) {
    break_b9:
        if (__builtin_expect(!!((uint32_t)v4 != 0), 1)) {
            v18 = *(ptr_u *)&g_14a922ee8;
            v19 = v4 - 1;
            v20 = v2 & v19;
            for (;;) {
                v21 = ((char *)(v18)) + (uint64_t)v20 * 144;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_eq8x16(v22, v5));
                if (v23 != 0) {
                    v24 = (uint16_t)v23;
                    do {
                        v25 = ctz32(v24);
                        if (*(uint32_u *)(((char *)(v21)) + ((uint64_t)v25 << 3) + 16) != a1) goto continue_142b2748c;
                        v26 = (uint32_t)v4 << 4;
                        v27 = v25 | (v20 << 4);
                        if (v27 == v26) {
                            v28 = v26;
                            v29 = v28 >> 4;
                            v30 = v28 & 0xf;
                            return ((char *)(v18)) + v29 * 144 + (v30 << 3) + 20;
                        }
                        v31 = v27;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v31 >> 4) * 144 + (v31 & 0xf)))) {
                                v28 = v31;
                                v29 = v28 >> 4;
                                v30 = v28 & 0xf;
                                return ((char *)(v18)) + v29 * 144 + (v30 << 3) + 20;
                            }
                            v32 = v31 + 1;
                            v31 = v32;
                        } while (v26 != v31);
                        v28 = v26;
                        v29 = v28 >> 4;
                        v30 = v28 & 0xf;
                        return ((char *)(v18)) + v29 * 144 + (v30 << 3) + 20;
                    continue_142b2748c:
                        v33 = (v24 - 1) & v24;
                        v24 = v33;
                    } while (v24 != 0);
                }
                v34 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                if (v34 != 0) break;
                v20 = (v20 + 1) & v19;
            }
            v35 = *(uint32_u *)&g_14a922ee4;
            if (v35 == (uint32_t)v4 * 1392 / 100) {
                v36 = v35;
                goto continue_b20;
            }
            v37 = ctz32(v34);
            v38 = (uint32_t)v4 << 4;
            v39 = (v20 << 4) | v37;
            *(uint8_t *)(((char *)(v21)) + v37) = v3;
            *(uint32_u *)&g_14a922ee4 = v35 + 1;
            if (v39 == v38) {
                v40 = v38;
            } else {
                v41 = v39;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v41 >> 4) * 144 + (v41 & 0xf)))) {
                        v40 = v41;
                        goto L_b37;
                    }
                    v42 = v41 + 1;
                    v41 = v42;
                } while (v38 != v41);
                v40 = v38;
            }
        L_b37:
            v30 = v40 & 0xf;
            v29 = v40 >> 4;
            v43 = v29 * 144 + (uint64_t)v18 + (v30 << 3);
            *(uint32_u *)(v43 + 16) = a1;
            *(uint16_u *)(v43 + 20) = 0;
            *(uint8_t *)(v43 + 22) = 0;
            break;
        }
        v36 = 0;
    continue_b20:
        sub_142b276d0(v36 << 1);
        v4 = *(uint32_u *)&g_14a922ee0;
    }
    return ((char *)(v18)) + v29 * 144 + (v30 << 3) + 20;
}

void sub_142b27600(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v4, v6;
    int32_t v2, v3;
    void *v5;
    uint64_t local_38;
    uint8_t local_30[17];

    if (a2 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bd6148)));
    v1 = a3 | (((uint64_t)a2 << 8) | ((uint64_t)a1 << 16));
    local_38 = v1;
    sub_141dfe640(((struct s_1400155c0_1 *)(local_30)), &local_38);
    v2 = *(uint32_u *)&local_30[12];
    v4 = v2 >> 4;
    v3 = v2 & 0xf;
    if (*(uint8_t *)&local_30[16] != 0) {
        v5 = *(ptr_u *)local_30;
        v6 = (v3 << 4) + (v4 * 272 + (uint64_t)v5);
        *(uint64_u *)(v6 + 16) = v1;
        *(uint32_u *)(v6 + 24) = 0;
    } else {
        v5 = *(ptr_u *)local_30;
    }
    *(uint32_u *)(((char *)(v5)) + v4 * 272 + (v3 << 4) + 24) = 0xffffffff;
    sub_142b26930();
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd6148))); return;
}

void sub_142b276d0(uint32_t a1)
{
    void *v1, *v17, *v19, *v23;
    uint32_t v2, v14, v15, v21, v25;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v18, v20, v22, v26;
    uint128_t v24;

    v1 = *(ptr_u *)&g_14a922ee8;
    v2 = *(uint32_u *)&g_14a922ee0;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v11 = v9 >> 4;
    v10 = (v9 & 0xfffffffffffffff0) * 9;
    v12 = sub_144d9c140(16, v10);
    *(uint64_u *)&g_14a922ee8 = v12;
    *(uint32_u *)&g_14a922ee0 = (uint32_t)(v9 >> 4);
    v13 = 0;
    do {
        *(uint64_u *)(v12 + v13) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v12 + v13))) + 8) = 0x8080808080808080;
        v13 = v13 + 144;
    } while (v10 != v13);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v14 = v11 + 0x1ffffff;
    v15 = (uint32_t)(v9 >> 4) - 1;
    v16 = (uint64_t)v2 * 144 + (uint64_t)v1;
    v17 = v1;
    do {
        v18 = 0;
        do {
            v19 = ((char *)(v17)) + v18;
            if (sub_overflow_s8(0, *(uint8_t *)v19)) goto continue_b10;
            v20 = (uint64_t)v17 + (v18 << 3) + 16;
            v21 = *(uint32_u *)v20;
            v22 = (v21 >> 7) & v14;
            for (;;) {
                v23 = (void *)(v12 + v22 * 144);
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v15;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(((char *)(v23)) + v26) = (uint8_t)v21 & 0x7f;
            *(uint64_u *)(((char *)(v23)) + (v26 << 3) + 16) = *(uint64_u *)v20;
            *(uint8_t *)v19 = 128;
        continue_b10:
            v18 = v18 + 1;
        } while (v18 != 16);
        v17 = ((char *)(v17)) + 144;
    } while ((uint64_t)v17 != v16);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_142b27850(void)
{
    sub_142acf640();
    sub_142acf800(); return;
}

uint64_t sub_142b27870(void)
{
    struct s_141c9b050_0 *v1;
    uint64_t v2, v4, v6, v8, v10;
    bool v3;
    struct s_141db8120_0 *v5;
    struct s_141c9b050_0 *v7;
    struct s_141db8120_0 *v9;
    uint8_t local_88[15];
    uint8_t local_79[89];

    if (*(uint8_t *)&g_14a922cc0 == 0) {
        v1 = ((struct s_14016e410_0 *)(*(ptr_u *)&g_149e58218));
        *(ptr_u *)&g_14a922c38 = (void *)&g_14a922be8;
        *(uint16_u *)&g_14a922cc0 = 0;
        v2 = (uint64_t)local_79 & 0xfffffffffffffff0;
        v3 = v2 == 0;
        if (!v3) {
            *(ptr_u *)v2 = (void *)&g_14a922c38;
        }
        *(ptr_u *)&local_79[65] = (void *)sub_142b27a10;
        *(ptr_u *)&local_79[73] = (void *)sub_1456bdf20;
        *(ptr_u *)&local_79[81] = (void *)sub_145955790;
        sub_141c9b050(v1, 0x576ded06c7cc4d80, ((struct s_14006be10_32 *)(local_88)));
        v4 = *(uint64_u *)&local_79[81];
        if (v4 != 0) {
            ((fn_t)v4)(v2);
        }
        v5 = ((struct s_140004b40_0 *)(*(ptr_u *)&g_149e58218));
        if (!v3) {
            *(ptr_u *)v2 = (void *)&g_14a922c38;
        }
        *(ptr_u *)&local_79[65] = (void *)sub_142b27ba0;
        *(ptr_u *)&local_79[73] = (void *)sub_1456bdf20;
        *(ptr_u *)&local_79[81] = (void *)sub_145955790;
        sub_141db8120(v5, 0x576ded06c7cc4d80, ((struct s_14006be10_32 *)(local_88)));
        v6 = *(uint64_u *)&local_79[81];
        if (v6 != 0) {
            ((fn_t)v6)(v2);
        }
    }
    v7 = ((struct s_14016e410_0 *)(*(ptr_u *)&g_149e58218));
    *(ptr_u *)&local_79[65] = (void *)sub_142b27c10;
    *(ptr_u *)&local_79[73] = (void *)sub_140004380;
    *(ptr_u *)&local_79[81] = (void *)sub_140004380;
    sub_141c9b050(v7, 0xd21d0ab4fb15fdbb, ((struct s_14006be10_32 *)(local_88)));
    v8 = *(uint64_u *)&local_79[81];
    if (v8 != 0) {
        ((fn_t)v8)((uint64_t)local_79 & 0xfffffffffffffff0);
    }
    v9 = ((struct s_140004b40_0 *)(*(ptr_u *)&g_149e58218));
    *(ptr_u *)&local_79[65] = (void *)sub_142b27c20;
    *(ptr_u *)&local_79[73] = (void *)sub_140004380;
    *(ptr_u *)&local_79[81] = (void *)sub_140004380;
    sub_141db8120(v9, 0xd21d0ab4fb15fdbb, ((struct s_14006be10_32 *)(local_88)));
    v10 = *(uint64_u *)&local_79[81];
    if (v10 != 0) {
        v10 = ((fn_t)v10)((uint64_t)local_79 & 0xfffffffffffffff0);
    }
    return v10;
}

void sub_142b27a10(void *a1, void *a2, struct s_142b27a10_2 *a3)
{
    struct s_142b27a10_32 *v1;
    uint64_t v2;
    int32_t v3;
    struct s_1409df920_2 *v4;
    uint8_t local_158[8];
    uint8_t local_150[20];
    uint8_t local_138[256];

    v1 = ((struct s_142b27a10_32 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1->f0x89_8 != 0), 1)) {
        return;
    }
    *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    v2 = VCALL(a2, 100)(a2, a3->f0x8_32, a3);
    v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 93))(a2, a3->f0x8_32);
    v4 = (struct s_1409df920_2 *)sub_144f97130((int64_t)v3);
    VCALL(a2, 10)(a2, v2, v4, (uint32_t)v3);
    sub_145ceb7d0(((struct s_140107cf0_0 *)(local_150)));
    *(uint64_u *)&local_150[12] = 0x100000000;
    *(uint8_t *)&local_150[8] = *(uint8_t *)&local_150[8] | 1;
    *(uint128_u *)&v1->f0x8_64 = 0;
    v1->f0x80_32 = 0;
    v1->f0x83_32 = 0;
    sub_1409df920(((struct s_140107cf0_0 *)(local_150)), local_158, v4, (uint32_t)v3, ((uint64_t)(local_138)), ((uint64_t)(((char *)((void *)v1)) + 8)));
    if (v4 != NULL && (v1->f0x80_8 & 0xfe) != 2) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    *(uint64_u *)(v1->f0x0_64 + 72) = v1->f0x8_64;
    VCALL(a2, 17)(a2, v2);
    v1->f0x88_8 = 1;
    sub_142b28ba0(((struct s_140081150_36 *)(v1->f0x0_64))); return;
}

void sub_142b27ba0(void *a1)
{
    struct s_142b27ba0_32 *v1;
    void *v2;
    uint8_t local_28[24];

    v1 = ((struct s_142b27ba0_32 *)(*(ptr_u *)a1));
    sub_142b28b90(((struct s_140081150_36 *)(v1->f0x0_64)));
    if (__builtin_expect(!!(v1->f0x88_8 == 1), 0)) {
        sub_145ceb7d0(((struct s_140107cf0_0 *)(local_28)));
        v2 = ((char *)((void *)v1)) + 8;
        sub_140107cf0(((struct s_140107cf0_0 *)(local_28)), ((struct s_140108000_1 *)(v2)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
        *(uint128_u *)v2 = 0;
        v1->f0x80_32 = 0;
        v1->f0x83_32 = 0;
        *(uint64_u *)(v1->f0x0_64 + 72) = 0;
        v1->f0x88_8 = 0;
    }
    return;
}

void sub_142b27c10(uint64_t a1, void *a2, struct s_142b28580_1 *a3)
{
    sub_142b28460(a2, a3); return;
}

uint64_t sub_142b27c20(uint64_t a1, struct s_142b27c20_1 *a2)
{
    return sub_142b27c30(a2->f0x8_32);
}

uint64_t sub_142b27c30(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v10, v11, v14, v16, v17, v18, v19, v20, v21, v26, v28;
    void *v2, *v12, *v15;
    uint128_t v9, v13;
    uint64_t v22, v23, v27;
    struct s_142b27c30_32 *v24;
    struct s_142acf450_0 *v25;

    v1 = *(uint32_u *)&g_14a922bf8;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_14a922c00;
        v3 = v1 << 4;
        v4 = v3;
    } else {
        v5 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v2 = *(ptr_u *)&g_14a922c00;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = v1 - 1;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = v7 >> 7;
        for (;;) {
            v11 = v10 & v8;
            v12 = ((char *)(v2)) + (uint64_t)v11 * 272;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v14 != 0), 0)) {
                v15 = ((char *)(v12)) + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v15)) + (v17 << 4)) != a1) goto continue_142b27ccf;
                    v18 = v17 | (v11 << 4);
                    if (v18 == -1) {
                        v3 = v1 << 4;
                        v4 = v3;
                        goto L_b11;
                    }
                    v19 = v1 << 4;
                    if (v18 == v19) {
                        v4 = v18;
                        v3 = v18;
                        goto L_b11;
                    }
                    v4 = v18;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
                            v3 = v19;
                            goto L_b11;
                        }
                        v20 = v4 + 1;
                        if (v19 == v20) {
                            v3 = v19;
                            v4 = v3;
                            goto L_b11;
                        }
                        v4 = v20;
                    }
                continue_142b27ccf:
                    v21 = (v16 - 1) & v16;
                    v16 = v21;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
        v3 = v1 << 4;
        v4 = v3;
    }
L_b11:
    v22 = (uint64_t)(v1 & 0xfffffff) * 272;
    v23 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v23 == v22) {
        return v22;
    }
    v24 = ((struct s_142acee80_33 *)(*(ptr_u *)(((char *)(v2)) + (v23 + 16) + 8)));
    sub_142b27e20(v24->f0x4_32, ((void *)(v24->f0x8_64)));
    v25 = (struct s_142acf450_0 *)v24->f0x8_64;
    v26 = v24->f0x4_32;
    if (v26 != 0) {
        v27 = (uint64_t)v26 * 224;
        do {
            sub_142acf450(v25);
            v25 = ((struct s_142acf450_0 *)(((char *)((void *)v25)) + 224));
            v27 = v27 - 224;
        } while (v27 != 0);
        v25 = (struct s_142acf450_0 *)v24->f0x8_64;
    }
    v24->f0x4_32 = 0;
    if (v25 != NULL) {
        sub_144d9c130(((uint64_t)(v25)));
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 16);
    if (v4 == v3) {
        return ((uint64_t)(sub_142b27e70(v3)));
    }
    do {
        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
            v3 = v4;
            return ((uint64_t)(sub_142b27e70(v3)));
        }
        v28 = v4 + 1;
        v4 = v28;
    } while (v3 != v4);
    return ((uint64_t)(sub_142b27e70(v3)));
}

void sub_142b27e20(uint32_t a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint128_t local_28;

    if (a1 != 0) {
        v1 = (uint64_t)a1 * 224 + (uint64_t)a2;
        do {
            v2 = *(uint32_u *)(((char *)(a2)) + 16);
            local_28 = *(uint128_u *)a2;
            sub_142b28030(&local_28, v2);
            a2 = ((char *)(a2)) + 224;
        } while ((uint64_t)a2 != v1);
    }
    return;
}

void *sub_142b27e70(uint32_t a1)
{
    uint32_t v1, v3, v4, v9, v10, v11, v12, v15, v16, v17, v18, v23, v24;
    void *v2, *v7, *v13, *v21, *v26;
    uint64_t v5, v6, v14, v19, v20, v25;
    uint128_t v8, v22;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_14a922c00;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 272;
        v7 = ((char *)(v2)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v3), 1)) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_14a922bf8;
            v12 = v11 - 1;
            v13 = ((char *)(v7)) + 16;
            v14 = 0;
            while ((v15 = *(uint32_u *)v13, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12, (v3 < v18 ? v11 : 0) + (v3 - v18) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    goto L_b12;
                }
                v13 = ((char *)(v13)) + 16;
            }
            v20 = v4;
            v21 = ((char *)(v2)) + (uint64_t)v3 * 272;
            *(uint8_t *)(((char *)(v21)) + v20) = *(uint8_t *)(((char *)(v7)) + v14);
            *(uint128_u *)(((char *)(v21)) + (v20 << 4) + 16) = *(uint128_u *)v13;
            v2 = *(ptr_u *)&g_14a922c00;
            v7 = ((char *)(v2)) + v6;
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v19 = v23 == 0 ? 16 : ctz32(v23);
        } else {
            v19 = v10;
            v14 = v4;
        }
        v24 = v19 - 1;
        if (v24 != (uint32_t)v14) {
            v25 = (uint32_t)v14;
            *(uint8_t *)(((char *)(v7)) + v25) = *(uint8_t *)(((char *)(v7)) + v24);
            *(uint128_u *)(((char *)(v7)) + (v25 << 4) + 16) = *(uint128_u *)(((char *)(v7)) + ((uint64_t)v24 << 4) + 16);
            v2 = *(ptr_u *)&g_14a922c00;
            v3 = v5;
            v4 = v24;
        } else {
            v3 = v5;
            v4 = v14;
        }
    L_b12:
        if ((uint32_t)v19 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_14a922bf8 - 1);
    }
    v26 = ((char *)(v2)) + (uint64_t)v3 * 272;
    *(uint8_t *)(((char *)(v26)) + v4) = 128;
    *(uint32_u *)&g_14a922bfc = *(uint32_u *)&g_14a922bfc - 1;
    return v26;
}

void sub_142b28030(void *a1, uint32_t a2)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v15, v16, v17, v23, v24, v25, v28, v33, v34, v36, v37,
        v38, v39, v40, v41, v44, v45, v48, v50, v51, v52, v53, v54, v55, v61, v62, v63, v66, v71, v72,
        v74, v75;
    uint64_t v2, v18, v19, v20, v27, v29, v30, v35, v56, v57, v58, v65, v67, v68, v73;
    void *v3, *v8, *v11, *v21, *v26, *v31, *v42, *v46, *v49, *v59, *v64, *v69;
    uint128_t v5, v9, v22, v32, v43, v47, v60, v70;
    uint32_t local_64;
    uint64_t local_60;
    uint128_t local_58;

    local_64 = a2;
    local_58 = *(uint128_t *)a1;
    sub_145258940(&local_58, &local_60);
    v1 = *(uint32_u *)&g_14a922c08;
    if (v1 != 0) {
        v2 = local_60;
        v3 = *(ptr_u *)&g_14a922c10;
        v4 = v1 - 1;
        v5 = (uint8_t)v2 & 0x7f;
        v6 = (uint32_t)v2 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = ((char *)(v8)) + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(((char *)(v11)) + (v13 << 4)) != v2) goto continue_142b280c5;
                    v14 = (v7 << 4) | v13;
                    if (v14 == -1) goto break_b24;
                    v15 = v14 >> 4;
                    v16 = v15;
                    v17 = v13 & 0xf;
                    v18 = v1;
                    for (;;) {
                        v19 = v15;
                        v20 = v19 * 272;
                        v21 = ((char *)(v3)) + v20;
                        v22 = *(uint128_t *)v21;
                        v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                        v24 = v23 == 0 ? 16 : ctz32(v23);
                        if (__builtin_expect(!!(v15 != v16), 1)) {
                            if (v24 == 0) break;
                            v25 = v18 - 1;
                            v26 = ((char *)(v21)) + 16;
                            v27 = 0;
                            while ((v28 = (*(uint32_u *)v26 >> 7) & v25, (v16 < v28 ? (uint32_t)v18 : 0) + (v16 - v28) > v15 - v28 + (v15 < v28 ? (uint32_t)v18 : 0))) {
                                v27 = v27 + 1;
                                if (v24 == v27) {
                                    v29 = v24;
                                    goto L_b21;
                                }
                                v26 = ((char *)(v26)) + 16;
                            }
                            v30 = v17;
                            v31 = ((char *)(v3)) + (uint64_t)v16 * 272;
                            *(uint8_t *)(((char *)(v31)) + v30) = *(uint8_t *)(((char *)(v21)) + v27);
                            *(uint128_u *)(((char *)(v31)) + (v30 << 4) + 16) = *(uint128_u *)v26;
                            v3 = *(ptr_u *)&g_14a922c10;
                            v21 = ((char *)(v3)) + v20;
                            v32 = *(uint128_t *)v21;
                            v33 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                            v29 = v33 == 0 ? 16 : ctz32(v33);
                        } else {
                            v29 = v24;
                            v27 = v17;
                        }
                        v34 = v29 - 1;
                        if (v34 != (uint32_t)v27) {
                            v35 = (uint32_t)v27;
                            *(uint8_t *)(((char *)(v21)) + v35) = *(uint8_t *)(((char *)(v21)) + v34);
                            *(uint128_u *)(((char *)(v21)) + (v35 << 4) + 16) = *(uint128_u *)(((char *)(v21)) + ((uint64_t)v34 << 4) + 16);
                            v3 = *(ptr_u *)&g_14a922c10;
                            v16 = v19;
                            v17 = v34;
                        } else {
                            v16 = v19;
                            v17 = v27;
                        }
                    L_b21:
                        if ((uint32_t)v29 != 16) break;
                        v36 = *(uint32_u *)&g_14a922c08;
                        v15 = (v15 + 1) & (v36 - 1);
                        v18 = v36;
                    }
                    *(uint8_t *)(((char *)(v3)) + (uint64_t)v16 * 272 + v17) = 128;
                    *(uint32_u *)&g_14a922c0c = *(uint32_u *)&g_14a922c0c - 1;
                    goto break_b24;
                continue_142b280c5:
                    v37 = (v12 - 1) & v12;
                    v12 = v37;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b24:
    v38 = *(uint32_u *)&g_14a922c18;
    if (v38 == 0) {
        return;
    }
    v39 = local_64;
    v40 = local_64;
    v41 = v38 - 1;
    v42 = *(ptr_u *)&g_14a922c20;
    v43 = (uint8_t)v39 & 0x7f;
    v44 = v39 >> 7;
    for (;;) {
        v45 = v44 & v41;
        v46 = ((char *)(v42)) + (uint64_t)v45 * 272;
        v47 = *(uint128_t *)v46;
        v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v48 != 0), 0)) {
            v49 = ((char *)(v46)) + 16;
            v50 = (uint16_t)v48;
            do {
                v51 = ctz32(v50);
                if (*(uint32_u *)(((char *)(v49)) + (v51 << 4)) != v40) goto continue_142b282bc;
                v52 = (v45 << 4) | v51;
                if (v52 == -1) {
                    return;
                }
                v53 = v52 >> 4;
                v54 = v53;
                v55 = v51 & 0xf;
                v56 = v38;
                for (;;) {
                    v57 = v53;
                    v58 = v57 * 272;
                    v59 = ((char *)(v42)) + v58;
                    v60 = *(uint128_t *)v59;
                    v61 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                    v62 = v61 == 0 ? 16 : ctz32(v61);
                    if (__builtin_expect(!!(v53 != v54), 1)) {
                        if (v62 == 0) break;
                        v63 = v56 + 0x1ffffff;
                        v64 = ((char *)(v59)) + 16;
                        v65 = 0;
                        while ((v66 = (*(uint32_u *)v64 >> 7) & v63, (v54 < v66 ? (uint32_t)v56 : 0) + (v54 - v66) > (v53 < v66 ? (uint32_t)v56 : 0) + (v53 - v66))) {
                            v65 = v65 + 1;
                            if (v62 == v65) {
                                v67 = v62;
                                goto L_b45;
                            }
                            v64 = ((char *)(v64)) + 16;
                        }
                        v68 = v55;
                        v69 = ((char *)(v42)) + (uint64_t)v54 * 272;
                        *(uint8_t *)(((char *)(v69)) + v68) = *(uint8_t *)(((char *)(v59)) + v65);
                        *(uint128_u *)(((char *)(v69)) + (v68 << 4) + 16) = *(uint128_u *)v64;
                        v42 = *(ptr_u *)&g_14a922c20;
                        v59 = ((char *)(v42)) + v58;
                        v70 = *(uint128_t *)v59;
                        v71 = movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0));
                        v67 = v71 == 0 ? 16 : ctz32(v71);
                    } else {
                        v67 = v62;
                        v65 = v55;
                    }
                    v72 = v67 - 1;
                    if (v72 != (uint32_t)v65) {
                        v73 = (uint32_t)v65;
                        *(uint8_t *)(((char *)(v59)) + v73) = *(uint8_t *)(((char *)(v59)) + v72);
                        *(uint128_u *)(((char *)(v59)) + (v73 << 4) + 16) = *(uint128_u *)(((char *)(v59)) + ((uint64_t)v72 << 4) + 16);
                        v42 = *(ptr_u *)&g_14a922c20;
                        v54 = v57;
                        v55 = v72;
                    } else {
                        v54 = v57;
                        v55 = v65;
                    }
                L_b45:
                    if ((uint32_t)v67 != 16) break;
                    v74 = *(uint32_u *)&g_14a922c18;
                    v53 = (v53 + 1) & (v74 - 1);
                    v56 = v74;
                }
                *(uint8_t *)(((char *)(v42)) + (uint64_t)v54 * 272 + v55) = 128;
                *(uint32_u *)&g_14a922c1c = *(uint32_u *)&g_14a922c1c - 1;
                return;
            continue_142b282bc:
                v75 = (v50 - 1) & v50;
                v50 = v75;
            } while (v50 != 0);
        }
        if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) break;
        v44 = v45 + 1;
    }
    return;
}

void sub_142b28460(void *a1, struct s_142b28580_1 *a2)
{
    struct s_142b28460_32 *v1;
    uint32_t v2, v4, v6, v7, v10;
    struct s_142acf450_0 *v3;
    uint64_t v5, v8;
    void *v9;
    uint8_t local_30[17];

    sub_145c092e0(((struct s_1400155c0_1 *)(local_30)), ((char *)((void *)a2)) + 8);
    if (*(uint8_t *)&local_30[16] != 1) {
        return;
    }
    v1 = (struct s_142b28460_32 *)sub_144f97130(16);
    *(uint128_u *)v1 = 0;
    if (__builtin_expect(!!((uint8_t)sub_142b28580(a1, a2, v1) != 0), 1)) {
        v2 = *(uint32_u *)&local_30[12];
        *(ptr_u *)(((v2 & 0xf) << 4) + ((uint64_t)(v2 >> 4) * 272 + *(uint64_u *)local_30) + 24) = v1;
        sub_142b286b0(v1->f0x4_32, ((struct s_140003340_34 *)(v1->f0x8_64))); return;
    }
    v3 = (struct s_142acf450_0 *)v1->f0x8_64;
    v4 = v1->f0x4_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 * 224;
        do {
            sub_142acf450(v3);
            v3 = ((struct s_142acf450_0 *)(((char *)((void *)v3)) + 224));
            v5 = v5 - 224;
        } while (v5 != 0);
        v3 = (struct s_142acf450_0 *)v1->f0x8_64;
    }
    v1->f0x4_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    v6 = *(uint32_u *)&local_30[12];
    v7 = *(uint32_u *)&local_30[8];
    if (v6 == v7) {
        v8 = v6;
        sub_142b27e70(v8); return;
    }
    v9 = *(ptr_u *)local_30;
    v8 = v6;
    do {
        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)((uint32_t)v8 >> 4) * 272 + ((uint32_t)v8 & 0xf)))) {
            sub_142b27e70(v8); return;
        }
        v10 = (uint32_t)v8 + 1;
        v8 = v10;
    } while (v7 != v10);
    v8 = v7;
    sub_142b27e70(v8); return;
}

int8_t sub_142b28580(void *a1, struct s_142b28580_1 *a2, void *a3)
{
    uint64_t v1;
    int32_t v2;
    struct s_1409df920_2 *v3;
    uint8_t local_1d8[8];
    uint8_t local_1d0[9];
    uint8_t local_1b8[127];
    uint8_t local_138[256];

    *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    v1 = VCALL(a1, 100)(a1, a2->f0x8_32);
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 93))(a1, a2->f0x8_32);
    v3 = (struct s_1409df920_2 *)sub_144f97130((int64_t)v2);
    VCALL(a1, 10)(a1, v1, v3, (uint32_t)v2);
    sub_145ced540(((struct s_140107cf0_0 *)(local_1d0)));
    *(uint8_t *)&local_1d0[8] = *(uint8_t *)&local_1d0[8] | 1;
    *(ptr_u *)local_1b8 = a3;
    *(uint64_u *)&local_1b8[8] = 0;
    *(uint32_u *)&local_1b8[120] = 0;
    *(uint32_u *)&local_1b8[123] = 0;
    sub_1409df920(((struct s_140107cf0_0 *)(local_1d0)), local_1d8, v3, (uint32_t)v2, ((uint64_t)(local_138)), ((uint64_t)(local_1b8)));
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    VCALL(a1, 17)(a1, v1);
    return *(uint8_t *)&local_1b8[120] != 0;
}

void sub_142b286b0(uint32_t a1, struct s_142b286f0_0 *a2)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = (uint64_t)a1 * 224;
        do {
            sub_142b286f0(a2);
            a2 = ((struct s_140003340_34 *)(((char *)((void *)a2)) + 224));
            v1 = v1 - 224;
        } while (v1 != 0);
    }
    return;
}

void sub_142b286f0(struct s_142b286f0_0 *a1)
{
    uint64_t v1, v17, v28, v46, v56, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v70, v76;
    uint8_t v2, v35;
    uint32_t v3, v4, v6, v7, v10, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v25, v26, v27,
        v29, v31, v32, v33, v34, v36, v39, v41, v42, v43, v44, v45, v47, v48, v49, v50, v51, v53, v54,
        v55, v57, v74, v75, v79, v80;
    void *v5, *v8, *v11, *v24, *v30, *v37, *v40, *v52, *v68, *v69, *v71, *v72, *v73, *v77;
    uint128_t v9, v38, v78;
    uint64_t local_70;
    uint128_t local_68;

    local_68 = *(uint128_t *)a1;
    sub_145335670(&local_68, &local_70);
    v1 = local_70;
    v2 = (uint8_t)v1 & 0x7f;
    v3 = (uint32_t)v1 >> 7;
    for (;;) {
        v4 = *(uint32_u *)&g_14a922c08;
        if (__builtin_expect(!!(v4 != 0), 1)) {
            v5 = *(ptr_u *)&g_14a922c10;
            v6 = v4 - 1;
            v7 = v3 & v6;
            for (;;) {
                v8 = ((char *)(v5)) + (uint64_t)v7 * 272;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = ((char *)(v8)) + 16;
                    v12 = (uint16_t)v10;
                    for (;;) {
                        v13 = ctz32(v12);
                        if (*(uint64_u *)(((char *)(v11)) + (v13 << 4)) == v1) {
                            v14 = v4 << 4;
                            v15 = v13 | (v7 << 4);
                            if (v15 == v14) goto break_b19;
                            v16 = v14 - 1;
                            v17 = v15;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)((uint32_t)v17 >> 4) * 272 + ((uint32_t)v17 & 0xf)))) goto break_b19;
                                if (v16 == (uint32_t)v17) goto break_b19;
                                v17 = (uint32_t)(v17 + 1);
                            }
                        }
                        v18 = (v12 - 1) & v12;
                        if (v18 == 0) break;
                        v12 = v18;
                    }
                }
                v19 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
                if (v19 != 0) break;
                v7 = (v7 + 1) & v6;
            }
            v20 = *(uint32_u *)&g_14a922c0c;
            if (v20 == v4 * 1392 / 100) {
                v21 = v20;
                goto continue_b11;
            }
            v22 = ctz32(v19);
            *(uint8_t *)(((char *)(v8)) + v22) = v2;
            *(uint32_u *)&g_14a922c0c = *(uint32_u *)&g_14a922c0c + 1;
            v23 = (v7 << 4) | v22;
            v24 = *(ptr_u *)&g_14a922c10;
            v25 = *(uint32_u *)&g_14a922c08 << 4;
            if (v23 == v25) {
                v26 = v23;
            } else {
                v26 = v23;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 272 + (v26 & 0xf)))) break;
                    v27 = v26 + 1;
                    if (v25 == v27) {
                        v26 = v25;
                        break;
                    }
                    v26 = v27;
                }
            }
            v28 = ((v26 & 0xf) << 4) + ((uint64_t)v24 + (uint64_t)(v26 >> 4) * 272);
            *(uint64_u *)(v28 + 16) = v1;
            *(ptr_u *)(v28 + 24) = a1;
            break;
        }
        v21 = 0;
    continue_b11:
        sub_141fc5620(v21 << 1);
    }
break_b19:
    for (;;) {
        v29 = *(uint32_u *)&g_14a922c18;
        v30 = *(ptr_u *)&g_14a922c20;
        if (v29 == 0) {
            v31 = 0;
            v32 = 0;
        } else {
            v33 = a1->f0x10_32;
            v34 = v29 - 1;
            v35 = (uint8_t)v33 & 0x7f;
            v36 = (v33 >> 7) & v34;
            for (;;) {
                v37 = ((char *)(v30)) + (uint64_t)v36 * 272;
                v38 = *(uint128_t *)v37;
                v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16((uint128_t)v35, (uint128_t)v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v39 != 0), 0)) {
                    v40 = ((char *)(v37)) + 16;
                    v41 = (uint16_t)v39;
                    do {
                        v42 = ctz32(v41);
                        if (*(uint32_u *)(((char *)(v40)) + (v42 << 4)) != v33) goto continue_142b288e5;
                        v43 = v29 << 4;
                        v44 = v42 | (v36 << 4);
                        if (v44 == v43) {
                            return;
                        }
                        v45 = v43 - 1;
                        v46 = v44;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v30)) + (uint64_t)((uint32_t)v46 >> 4) * 272 + ((uint32_t)v46 & 0xf)))) {
                                return;
                            }
                            if (v45 != (uint32_t)v46) {
                                v46 = (uint32_t)(v46 + 1);
                            } else {
                                break;
                            }
                        }
                        return;
                    continue_142b288e5:
                        v47 = (v41 - 1) & v41;
                        v41 = v47;
                    } while (v41 != 0);
                }
                v48 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                if (v48 != 0) break;
                v36 = (v36 + 1) & v34;
            }
            v49 = *(uint32_u *)&g_14a922c1c;
            if (v49 != v29 * 1392 / 100) {
                v50 = ctz32(v48);
                *(uint8_t *)(((char *)(v37)) + v50) = v35;
                *(uint32_u *)&g_14a922c1c = *(uint32_u *)&g_14a922c1c + 1;
                v51 = (v36 << 4) | v50;
                v52 = *(ptr_u *)&g_14a922c20;
                v53 = *(uint32_u *)&g_14a922c18 << 4;
                if (v51 == v53) {
                    v54 = v51;
                } else {
                    v54 = v51;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v52)) + (uint64_t)(v54 >> 4) * 272 + (v54 & 0xf)))) break;
                        v55 = v54 + 1;
                        if (v53 == v55) {
                            v54 = v53;
                            break;
                        }
                        v54 = v55;
                    }
                }
                v56 = ((v54 & 0xf) << 4) + ((uint64_t)v52 + (uint64_t)(v54 >> 4) * 272);
                *(uint32_u *)(v56 + 16) = a1->f0x10_32;
                *(ptr_u *)(v56 + 24) = a1;
                break;
            }
            v31 = v49;
            v32 = v29;
        }
        v57 = v31 << 1;
        v58 = mulhi_u64((uint64_t)(v57 < 17 ? 16 : v57) * 100 + 86, 0x2f149902f149903) - 1;
        v59 = (v58 >> 1) | v58;
        v60 = (v59 >> 2) | v59;
        v61 = (v60 >> 4) | v60;
        v62 = (v61 >> 8) | v61;
        v63 = ((v62 >> 16) | v62) + 1;
        v64 = (v63 >> 4) * 272;
        v65 = sub_144d9c140(16, v64);
        *(uint64_u *)&g_14a922c20 = v65;
        *(uint32_u *)&g_14a922c18 = (uint32_t)(v63 >> 4);
        v66 = 0;
        do {
            *(uint64_u *)(v65 + v66) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v65 + v66))) + 8) = 0x8080808080808080;
            v66 = v66 + 272;
        } while (v64 != v66);
        if (v32 != 0) {
            v67 = (uint64_t)v32 * 272 + (uint64_t)v30;
            v68 = v30;
            do {
                v69 = ((char *)(v68)) + 16;
                v70 = 0;
                do {
                    v71 = ((char *)(v68)) + v70;
                    if (sub_overflow_s8(0, *(uint8_t *)v71)) goto continue_b39;
                    v72 = *(ptr_u *)&g_14a922c20;
                    v73 = ((char *)(v69)) + (v70 << 4);
                    v74 = *(uint32_u *)v73;
                    v75 = *(uint32_u *)&g_14a922c18 - 1;
                    v76 = (v74 >> 7) & v75;
                    for (;;) {
                        v77 = ((char *)(v72)) + v76 * 272;
                        v78 = *(uint128_t *)v77;
                        v79 = movemask8x16(v_select8x16(v78, v_neg8x16(v78), v78) & v_ne8x16(v78, 0));
                        if (v79 != 0) break;
                        v76 = ((uint32_t)v76 + 1) & v75;
                    }
                    v80 = ctz32(v79);
                    *(uint8_t *)(((char *)(v77)) + v80) = (uint8_t)v74 & 0x7f;
                    *(uint128_u *)(((char *)(v77)) + (v80 << 4) + 16) = *(uint128_u *)v73;
                    *(uint8_t *)v71 = 128;
                continue_b39:
                    v70 = v70 + 1;
                } while (v70 != 16);
                v68 = ((char *)(v68)) + 272;
            } while ((uint64_t)v68 != v67);
        }
        if (v30 != NULL) {
            sub_144d9c130(((uint64_t)(v30)));
        }
    }
    return;
}

void sub_142b28b90(struct s_142b28b90_0 *a1)
{
    if (a1->f0x40_8 == 1) {
        a1->f0x40_8 = 0;
    }
    return;
}

void sub_142b28ba0(struct s_142b28ba0_0 *a1)
{
    a1->f0x40_8 = 1;
    return;
}

void sub_142b28bb0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v8, v14, v18, v19, v22, v30, v31, v35, v41, v42, v45, v50, v52, v54, v56, v57,
        v58, v60, v61, v64, v67, v68, v70, v72, v73, v78, v82, v83, v84, v88, v89, v93, v98, v101, v102,
        v105, v108, v112, v115, v119, v122, v127, v130, v131, v135, v138, v140, v141, v142, v144, v145,
        v146, v151, v154;
    void *v2, *v7, *v11, *v12, *v13, *v16, *v17, *v20, *v27, *v28, *v29, *v33, *v34, *v36, *v37, *v39,
        *v40, *v43, *v44, *v46, *v47, *v48, *v51, *v53, *v55, *v59, *v62, *v63, *v65, *v66, *v69, *v71,
        *v74, *v75, *v76, *v77, *v79, *v80, *v81, *v85, *v86, *v87, *v90, *v91, *v92, *v94, *v95, *v96,
        *v99, *v100, *v103, *v104, *v106, *v107, *v109, *v110, *v111, *v113, *v114, *v116, *v117, *v118,
        *v120, *v121, *v123, *v124, *v125, *v126, *v128, *v129, *v132, *v133, *v134, *v136, *v137, *v139,
        *v143, *v147, *v148, *v149, *v150, *v152, *v155, *v156, *v157, *v158;
    int64_t v3, v6, v9, v10, v15, v21, v23, v24, v25, v26, v32, v38;
    int32_t v49, v97, v153;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_44;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            local_70 = (uint64_t)a2;
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = v1 >> 3;
                v5 = v4 - 1;
                local_58 = v4;
                local_50 = v5;
                v6 = v5 >> 1;
                for (;;) {
                    v7 = *(ptr_u *)(((char *)(a1)) + (v3 << 3) - 8);
                    v8 = v3 - 1;
                    if (v3 > v6) {
                        v9 = v8;
                    } else {
                        v10 = v8;
                        do {
                            v11 = ((char *)(a1)) + (v10 << 4);
                            v12 = *(ptr_u *)(((char *)(v11)) + 16);
                            v13 = *(ptr_u *)(((char *)(v11)) + 8);
                            v14 = VCALL(v12, 4)(v12);
                            if ((int32_t)v14 > ((int32_t (*)(FD_ANYARGS))VCALL(v13, 4))(v13)) {
                                v9 = (v10 << 1) + 1;
                            } else {
                                v9 = (v10 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v10 << 3)) = *(uint64_u *)(((char *)(a1)) + (v9 << 3));
                            v10 = v9;
                        } while (v10 < v6);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v9 == v6) {
                        *(uint64_u *)(((char *)(a1)) + (v6 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v9 = v5;
                    }
                    if (v9 >= v3) {
                        for (;;) {
                            v15 = (v9 - 1) >> 1;
                            v16 = ((char *)(a1)) + (v15 << 3);
                            v17 = *(ptr_u *)v16;
                            v18 = VCALL(v17, 4)(v17);
                            if ((int32_t)v18 <= ((int32_t (*)(FD_ANYARGS))VCALL(v7, 4))(v7)) break;
                            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)v16;
                            if (v15 < v3) {
                                v9 = v15;
                                break;
                            }
                            v9 = v15;
                        }
                    }
                    *(ptr_u *)(((char *)(a1)) + (v9 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 8;
                    v19 = *(uint64_u *)a1;
                    v20 = *(ptr_u *)a2;
                    local_70 = (uint64_t)a2;
                    v21 = (uint64_t)a2 - (uint64_t)a1;
                    v22 = v21 >> 3;
                    *(uint64_u *)a2 = v19;
                    v23 = v22 - 1;
                    local_68 = v23;
                    v24 = v23 >> 1;
                    if (v24 < 1) {
                        v25 = 0;
                    } else {
                        v26 = 0;
                        do {
                            v27 = ((char *)(a1)) + (v26 << 4);
                            v28 = *(ptr_u *)(((char *)(v27)) + 16);
                            v29 = *(ptr_u *)(((char *)(v27)) + 8);
                            v30 = VCALL(v28, 4)(v28);
                            if ((int32_t)v30 > ((int32_t (*)(FD_ANYARGS))VCALL(v29, 4))(v29)) {
                                v25 = (v26 << 1) + 1;
                            } else {
                                v25 = (v26 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v26 << 3)) = *(uint64_u *)(((char *)(a1)) + (v25 << 3));
                            v26 = v25;
                        } while (v26 < v24);
                    }
                    if (((uint8_t)v21 & 8) == 0 && v25 == v24) {
                        *(uint64_u *)(((char *)(a1)) + (v24 << 3)) = *(uint64_u *)(((char *)(a1)) + (v22 << 3) - 8);
                        v25 = v23;
                    }
                    if (v25 >= 1) {
                        for (;;) {
                            v31 = v25 - 1;
                            v32 = v31 >> 1;
                            v33 = ((char *)(a1)) + (v32 << 3);
                            v34 = *(ptr_u *)v33;
                            v35 = VCALL(v34, 4)(v34);
                            if ((int32_t)v35 <= ((int32_t (*)(FD_ANYARGS))VCALL(v20, 4))(v20)) break;
                            *(uint64_u *)(((char *)(a1)) + (v25 << 3)) = *(uint64_u *)v33;
                            if (v31 <= 1) {
                                v25 = 0;
                                break;
                            }
                            v25 = v32;
                        }
                    }
                    *(ptr_u *)(((char *)(a1)) + (v25 << 3)) = v20;
                    if (v21 <= 8) {
                        return;
                    }
                }
            }
            v36 = ((char *)(a1)) + (v3 << 3);
            local_50 = (uint64_t)v2;
            v37 = ((char *)(a2)) - 8;
            local_58 = (uint64_t)v37;
            v38 = (int64_t)((uint64_t)v37 - (uint64_t)a1) >> 3;
            if (v38 < 41) {
                v40 = *(ptr_u *)a1;
                v39 = *(ptr_u *)v36;
                v41 = VCALL(v39, 4)(v39);
                if ((int32_t)v41 > ((int32_t (*)(FD_ANYARGS))VCALL(v40, 4))(v40)) {
                    v42 = *(uint64_u *)v36;
                    *(uint64_u *)v36 = *(uint64_u *)a1;
                    *(uint64_u *)a1 = v42;
                }
                v43 = *(ptr_u *)v36;
                v44 = *(ptr_u *)v37;
                v45 = VCALL(v44, 4)(v44);
                if ((int32_t)v45 <= ((int32_t (*)(FD_ANYARGS))VCALL(v43, 4))(v43)) {
                    v46 = v36;
                    goto L_b29;
                }
                v47 = *(ptr_u *)v37;
                *(uint64_u *)v37 = *(uint64_u *)v36;
                *(ptr_u *)v36 = v47;
                v48 = *(ptr_u *)a1;
                v49 = ((uint32_t (*)(FD_ANYARGS))VCALL(v47, 4))(v47);
                v50 = VCALL(v48, 4)(v48);
                local_60 = (uint64_t)a1;
                v51 = a1;
            } else {
                v52 = v38 + 1;
                v53 = *(ptr_u *)a1;
                v54 = v52 & 0xfffffffffffffff8;
                v51 = ((char *)(a1)) + v54;
                v55 = *(ptr_u *)v51;
                v56 = VCALL(v55, 4)(v55);
                if ((int32_t)v56 > ((int32_t (*)(FD_ANYARGS))VCALL(v53, 4))(v53)) {
                    v57 = *(uint64_u *)v51;
                    *(uint64_u *)v51 = *(uint64_u *)a1;
                    *(uint64_u *)a1 = v57;
                }
                v58 = v52 >> 3;
                v59 = *(ptr_u *)v51;
                v60 = v58 << 1;
                v61 = v58 << 4;
                v62 = ((char *)(a1)) + v61;
                v63 = *(ptr_u *)v62;
                v64 = VCALL(v63, 4)(v63);
                if ((int32_t)v64 > ((int32_t (*)(FD_ANYARGS))VCALL(v59, 4))(v59)) {
                    v65 = *(ptr_u *)v62;
                    *(uint64_u *)v62 = *(uint64_u *)v51;
                    *(ptr_u *)v51 = v65;
                    v66 = *(ptr_u *)a1;
                    v67 = VCALL(v65, 4)(v65);
                    if ((int32_t)v67 > ((int32_t (*)(FD_ANYARGS))VCALL(v66, 4))(v66)) {
                        v68 = *(uint64_u *)v51;
                        *(uint64_u *)v51 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v68;
                    }
                }
                v69 = *(ptr_u *)v36;
                local_60 = (uint64_t)v51;
                v70 = -v58;
                v71 = *(ptr_u *)(((char *)(v36)) - v54);
                v72 = VCALL(v69, 4)(v69);
                if ((int32_t)v72 > ((int32_t (*)(FD_ANYARGS))VCALL(v71, 4))(v71)) {
                    v73 = *(uint64_u *)v36;
                    v74 = ((char *)(v36)) + (v70 << 3);
                    *(uint64_u *)v36 = *(uint64_u *)v74;
                    *(uint64_u *)v74 = v73;
                }
                v75 = ((char *)(v36)) + v54;
                v76 = *(ptr_u *)v75;
                v77 = *(ptr_u *)v36;
                v78 = VCALL(v76, 4)(v76);
                if ((int32_t)v78 > ((int32_t (*)(FD_ANYARGS))VCALL(v77, 4))(v77)) {
                    v79 = *(ptr_u *)v75;
                    *(uint64_u *)v75 = *(uint64_u *)v36;
                    *(ptr_u *)v36 = v79;
                    v80 = ((char *)(v36)) + (v70 << 3);
                    v81 = *(ptr_u *)v80;
                    v82 = VCALL(v79, 4)(v79);
                    if ((int32_t)v82 > ((int32_t (*)(FD_ANYARGS))VCALL(v81, 4))(v81)) {
                        v83 = *(uint64_u *)v36;
                        *(uint64_u *)v36 = *(uint64_u *)v80;
                        *(uint64_u *)v80 = v83;
                    }
                }
                v84 = -v60;
                v85 = ((char *)(v37)) + (v70 << 3);
                v86 = *(ptr_u *)v85;
                v87 = *(ptr_u *)(((char *)(v37)) - v61);
                v88 = VCALL(v86, 4)(v86);
                if ((int32_t)v88 > ((int32_t (*)(FD_ANYARGS))VCALL(v87, 4))(v87)) {
                    v89 = *(uint64_u *)v85;
                    v90 = ((char *)(v37)) + (v84 << 3);
                    *(uint64_u *)v90 = v89;
                    *(uint64_u *)v85 = *(uint64_u *)v90;
                }
                v91 = *(ptr_u *)v37;
                v92 = *(ptr_u *)v85;
                v93 = VCALL(v91, 4)(v91);
                if ((int32_t)v93 > ((int32_t (*)(FD_ANYARGS))VCALL(v92, 4))(v92)) {
                    v94 = *(ptr_u *)v37;
                    *(uint64_u *)v37 = *(uint64_u *)v85;
                    *(ptr_u *)v85 = v94;
                    v95 = ((char *)(v37)) + (v84 << 3);
                    v96 = *(ptr_u *)v95;
                    v97 = ((uint32_t (*)(FD_ANYARGS))VCALL(v94, 4))(v94);
                    local_44 = v97;
                    if (v97 > ((int32_t (*)(FD_ANYARGS))VCALL(v96, 4))(v96)) {
                        v98 = *(uint64_u *)v85;
                        *(uint64_u *)v85 = *(uint64_u *)v95;
                        *(uint64_u *)v95 = v98;
                    }
                }
                v99 = *(ptr_u *)v36;
                v100 = *(ptr_u *)v51;
                v101 = VCALL(v99, 4)(v99);
                if ((int32_t)v101 > ((int32_t (*)(FD_ANYARGS))VCALL(v100, 4))(v100)) {
                    *(uint64_u *)v36 = *(uint64_u *)v51;
                    v102 = *(uint64_u *)v36;
                    *(uint64_u *)v51 = v102;
                }
                v103 = *(ptr_u *)v36;
                v104 = *(ptr_u *)v85;
                v105 = VCALL(v104, 4)(v104);
                if ((int32_t)v105 <= ((int32_t (*)(FD_ANYARGS))VCALL(v103, 4))(v103)) {
                    v46 = v36;
                    goto L_b29;
                }
                *(uint64_u *)v85 = *(uint64_u *)v36;
                v106 = *(ptr_u *)v85;
                *(ptr_u *)v36 = v106;
                v107 = *(ptr_u *)v51;
                v49 = ((uint32_t (*)(FD_ANYARGS))VCALL(v106, 4))(v106, v51);
                v50 = VCALL(v107, 4)(v107);
            }
            if (v49 <= (int32_t)v50) {
                v46 = v36;
            } else {
                v108 = *(uint64_u *)v36;
                *(uint64_u *)v36 = *(uint64_u *)v51;
                *(uint64_u *)v51 = v108;
                v46 = v36;
            }
        L_b29:
            while ((uint64_t)v46 > (uint64_t)a1) {
                v109 = ((char *)(v46)) - 8;
                v110 = *(ptr_u *)v109;
                v111 = *(ptr_u *)v46;
                v112 = VCALL(v110, 4)(v110);
                if ((int32_t)v112 > ((int32_t (*)(FD_ANYARGS))VCALL(v111, 4))(v111)) break;
                v113 = *(ptr_u *)v46;
                v114 = *(ptr_u *)v109;
                v115 = VCALL(v113, 4)(v113);
                if ((int32_t)v115 > ((int32_t (*)(FD_ANYARGS))VCALL(v114, 4))(v114)) break;
                v46 = v109;
            }
            local_68 = a3;
            v116 = ((char *)(v36)) + 8;
            while ((uint64_t)v116 < (uint64_t)a2) {
                v117 = *(ptr_u *)v116;
                v118 = *(ptr_u *)v46;
                v119 = VCALL(v117, 4)(v117);
                if ((int32_t)v119 > ((int32_t (*)(FD_ANYARGS))VCALL(v118, 4))(v118)) break;
                v120 = *(ptr_u *)v46;
                v121 = *(ptr_u *)v116;
                v122 = VCALL(v120, 4)(v120);
                if ((int32_t)v122 > ((int32_t (*)(FD_ANYARGS))VCALL(v121, 4))(v121)) break;
                v116 = ((char *)(v116)) + 8;
            }
            v123 = v116;
            v124 = v46;
            for (;;) {
                if ((uint64_t)v116 < (uint64_t)a2) {
                    v125 = *(ptr_u *)v46;
                    v126 = *(ptr_u *)v116;
                    v127 = VCALL(v125, 4)(v125);
                    if ((int32_t)v127 <= ((int32_t (*)(FD_ANYARGS))VCALL(v126, 4))(v126)) {
                        v128 = *(ptr_u *)v116;
                        v129 = *(ptr_u *)v46;
                        v130 = VCALL(v128, 4)(v128);
                        if ((int32_t)v130 > ((int32_t (*)(FD_ANYARGS))VCALL(v129, 4))(v129)) goto L_b44;
                        if (v116 != v123) {
                            v131 = *(uint64_u *)v123;
                            *(uint64_u *)v123 = *(uint64_u *)v116;
                            *(uint64_u *)v116 = v131;
                        }
                        v123 = ((char *)(v123)) + 8;
                    }
                    v116 = ((char *)(v116)) + 8;
                    continue;
                }
            L_b44:
                if ((uint64_t)v124 <= (uint64_t)a1) {
                    v132 = v124;
                } else {
                    do {
                        v133 = *(ptr_u *)v46;
                        v132 = ((char *)(v124)) - 8;
                        v134 = *(ptr_u *)v132;
                        v135 = VCALL(v134, 4)(v134);
                        if ((int32_t)v135 <= ((int32_t (*)(FD_ANYARGS))VCALL(v133, 4))(v133)) {
                            v136 = *(ptr_u *)v46;
                            v137 = *(ptr_u *)v132;
                            v138 = VCALL(v136, 4)(v136);
                            if ((int32_t)v138 > ((int32_t (*)(FD_ANYARGS))VCALL(v137, 4))(v137)) {
                                v132 = v124;
                                goto L_b54;
                            }
                            v139 = ((char *)(v46)) - 8;
                            if (v124 == v46) {
                                v46 = v139;
                            } else {
                                v140 = *(uint64_u *)v139;
                                *(uint64_u *)v139 = *(uint64_u *)v132;
                                *(uint64_u *)v132 = v140;
                                v46 = v139;
                            }
                        }
                        v124 = v132;
                    } while ((uint64_t)v124 > (uint64_t)a1);
                }
            L_b54:
                if (v116 == a2 && v132 == a1) break;
                if (v132 == a1) {
                    if (v123 != v116) {
                        v141 = *(uint64_u *)v46;
                        *(uint64_u *)v46 = *(uint64_u *)v123;
                        *(uint64_u *)v123 = v141;
                    }
                    v142 = *(uint64_u *)v46;
                    *(uint64_u *)v46 = *(uint64_u *)v116;
                    *(uint64_u *)v116 = v142;
                    v116 = ((char *)(v116)) + 8;
                    v46 = ((char *)(v46)) + 8;
                    v123 = ((char *)(v123)) + 8;
                    v124 = v132;
                } else {
                    v124 = ((char *)(v132)) - 8;
                    if (v116 == a2) {
                        v143 = ((char *)(v46)) - 8;
                        v144 = *(uint64_u *)v143;
                        if (v132 != v46) {
                            v145 = *(uint64_u *)v124;
                            *(uint64_u *)v124 = v144;
                            *(uint64_u *)v143 = v145;
                            v144 = v145;
                        }
                        v123 = ((char *)(v123)) - 8;
                        *(uint64_u *)v143 = *(uint64_u *)v123;
                        *(uint64_u *)v123 = v144;
                        v46 = v143;
                    } else {
                        v146 = *(uint64_u *)v116;
                        *(uint64_u *)v116 = *(uint64_u *)v124;
                        *(uint64_u *)v124 = v146;
                        v116 = ((char *)(v116)) + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v46 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v123))) {
                sub_142b28bb0(a1, v46, a3);
                v2 = a2;
                a1 = v123;
            } else {
                sub_142b28bb0(v123, a2, a3);
                v2 = v46;
                a2 = v46;
                v123 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v123;
    }
    if (a1 == a2) {
        return;
    }
    v147 = ((char *)(a1)) + 8;
    if (v147 == a2) {
        return;
    }
    v148 = a1;
    do {
        v149 = *(ptr_u *)a1;
        v150 = *(ptr_u *)(((char *)(v148)) + 8);
        v151 = VCALL(v150, 4)(v150);
        if (__builtin_expect(!!((int32_t)v151 <= ((int32_t (*)(FD_ANYARGS))VCALL(v149, 4))(v149)), 0)) {
            v152 = *(ptr_u *)(((char *)(v147)) - 8);
            v153 = ((uint32_t (*)(FD_ANYARGS))VCALL(v150, 4))(v150);
            v154 = VCALL(v152, 4)(v152);
            v155 = v147;
            v156 = v147;
            while (v153 > (int32_t)v154) {
                v156 = ((char *)(v155)) - 8;
                v157 = *(ptr_u *)(((char *)(v155)) - 16);
                *(uint64_u *)v155 = *(uint64_u *)v156;
                v153 = ((uint32_t (*)(FD_ANYARGS))VCALL(v150, 4))(v150);
                v154 = VCALL(v157, 4)(v157);
                v155 = v156;
            }
        } else {
            sub_140301860(a1, v147, ((char *)(v148)) + 16);
            v156 = a1;
        }
        v158 = ((char *)(v147)) + 8;
        *(ptr_u *)v156 = v150;
        v148 = v147;
        v147 = v158;
    } while (v147 != a2);
    return;
}

struct s_142b29410_0 *sub_142b29410(struct s_142b29410_0 *a1, uint32_t a2, void *a3, void *a4)
{
    void *v1;

    a1->f0x0_32 = 0;
    a1->f0x4_32 = a2;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = *(uint128_u *)a3;
    a1->f0x18_32 = 0;
    a1->f0x20_16 = 0;
    a1->f0x24_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x28_32 = 0;
    v1 = ((char *)((void *)a1)) + 48;
    if (a4 == NULL) {
        *(uint128_t *)v1 = 0;
    } else {
        *(uint128_t *)v1 = *(uint128_t *)a4;
    }
    a1->f0x58_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = 0;
    a1->f0x4e_64 = 0;
    return a1;
}

void sub_142b29470(void *a1, uint32_t a2)
{
    if (*(uint32_u *)a1 != a2) {
        *(uint32_u *)a1 = a2;
    }
    return;
}

int8_t sub_142b29480(void *a1, uint8_t a2)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v15, v16, v17, v18, v19, v24, v25, v26, v27, v28, v31,
        v32, v35, v37, v38, v39, v44, v55, v56, v59, v61, v62, v65, v66, v67, v68, v69, v70, v71, v77,
        v78, v83, v84, v85, v92, v93, v96, v97, v100, v102, v103, v104, v106, v109;
    void *v2, *v8, *v11, *v29, *v33, *v36, *v41, *v42, *v43, *v45, *v54, *v58, *v63, *v75, *v80, *v87,
        *v89, *v90, *v94;
    uint64_t v3, v20, v21, v22, v23, v40, v46, v47, v48, v49, v50, v51, v52, v53, v57, v72, v73, v74,
        v79, v81, v82, v86, v88, v95, v98, v101, v105, v107;
    uint128_t v5, v9, v30, v34, v60, v64, v76, v91;
    struct s_142b29480_32 *v99;
    bool v108;
    uint8_t local_80[8];
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint128_t local_58;

    local_58 = *(uint128_t *)a1;
    sub_145258940(&local_58, local_68);
    v1 = *(uint32_u *)&g_14a922d90;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = *(ptr_u *)&g_14a922d98;
    } else {
        v3 = *(uint64_u *)local_68;
        v2 = *(ptr_u *)&g_14a922d98;
        v4 = v1 - 1;
        v5 = (uint8_t)v3 & 0x7f;
        v6 = (uint32_t)v3 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)(v2)) + (uint64_t)v7 * 272;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v10 != 0), 1)) {
                v11 = ((char *)(v8)) + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(((char *)(v11)) + (v13 << 4)) != v3) goto continue_142b29518;
                    v14 = v13 | (v7 << 4);
                    if (v14 == -1) goto break_b16;
                    v15 = v1 << 4;
                    if (v14 == v15) {
                        v16 = v14;
                        v17 = v14;
                        goto L_b18;
                    }
                    v16 = v14;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) {
                            v17 = v15;
                            goto L_b18;
                        }
                        v18 = v16 + 1;
                        if (v15 == v18) {
                            v17 = v15;
                            goto L_b17;
                        }
                        v16 = v18;
                    }
                continue_142b29518:
                    v19 = (v12 - 1) & v12;
                    v12 = v19;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b16:
    v17 = v1 << 4;
L_b17:
    v16 = v17;
L_b18:
    v20 = (uint64_t)(v1 & 0xfffffff) * 272;
    v21 = v20 + 16;
    v22 = (uint64_t)(v16 >> 4) * 272 + (uint8_t)(v16 << 4);
    v23 = v22 + 16;
    if (v22 == v20) {
        return v23 != v21;
    }
    v24 = *(uint32_u *)&g_14a922da8;
    if (v24 != 0) {
        v25 = v24 - 1;
        v26 = (uint32_t)a2 * 0x85ebca6b;
        v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
        v28 = (v27 >> 16) ^ v27;
        v29 = *(ptr_u *)&g_14a922db0;
        v30 = (uint8_t)v28 & 0x7f;
        v31 = v28 >> 7;
        for (;;) {
            v32 = v31 & v25;
            v33 = ((char *)(v29)) + (uint64_t)v32 * 400;
            v34 = *(uint128_t *)v33;
            v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v35 != 0) {
                v36 = ((char *)(v33)) + 16;
                v37 = (uint16_t)v35;
                do {
                    v38 = ctz32(v37);
                    if (*(uint8_t *)(((char *)(v36)) + (uint64_t)v38 * 24) != a2) goto continue_142b29630;
                    v39 = (v32 << 4) | v38;
                    if (v39 == -1) goto break_b40;
                    v40 = (uint64_t)v29 + (uint64_t)(v39 >> 4) * 400 + (uint64_t)(v38 & 0xf) * 24;
                    v41 = (void *)(v40 + 32);
                    v42 = *(ptr_u *)v41;
                    v43 = (void *)(v40 + 28);
                    v44 = *(uint32_u *)v43;
                    if (v44 == 0) {
                        v45 = v42;
                    } else {
                        v46 = (uint64_t)v2 + v23 + 8;
                        v47 = *(uint64_u *)v46;
                        v48 = (uint64_t)v44 << 3;
                        v49 = v48 - 8;
                        v50 = 0;
                        for (;;) {
                            v45 = ((char *)(v42)) + v50;
                            if (*(uint64_u *)v45 == v47) break;
                            v50 = v50 + 8;
                            if (v48 == v50) goto break_b40;
                        }
                        if (v49 != v50) {
                            v51 = v50 + 8;
                            do {
                                v52 = *(uint64_u *)(((char *)(v42)) + v51);
                                if (v52 != *(uint64_u *)v46) {
                                    *(uint64_u *)v45 = v52;
                                    v45 = ((char *)(v45)) + 8;
                                }
                                v51 = v51 + 8;
                            } while (v48 != v51);
                        }
                    }
                    v53 = (uint64_t)v44 << 3;
                    v54 = ((char *)(v42)) + v53;
                    if (v45 == v54) goto break_b40;
                    memmove(v45, v54, v53 + *(uint64_u *)v41 - (uint64_t)v54);
                    *(uint32_u *)v43 = *(uint32_u *)v43 - (uint32_t)(((uint64_t)v54 - (uint64_t)v45) >> 3);
                    goto break_b40;
                continue_142b29630:
                    v55 = (v37 - 1) & v37;
                    v37 = v55;
                } while (v37 != 0);
            }
            if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
            v31 = v32 + 1;
        }
    }
break_b40:
    v56 = *(uint32_u *)&g_14a922e20;
    if (__builtin_expect(!!(v56 != 0), 0)) {
        v57 = *(uint64_u *)local_68;
        v58 = *(ptr_u *)&g_14a922e28;
        v59 = v56 - 1;
        v60 = (uint8_t)v57 & 0x7f;
        v61 = (uint32_t)v57 >> 7;
        for (;;) {
            v62 = v61 & v59;
            v63 = ((char *)(v58)) + (uint64_t)v62 * 144;
            v64 = *(uint128_t *)v63;
            v65 = movemask8x16(v_eq8x16(v64, v_shuffle8x16(v60, v60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v65 != 0) {
                v66 = (uint16_t)v65;
                do {
                    v67 = ctz32(v66);
                    if (*(uint64_u *)(((char *)(v63)) + ((uint64_t)v67 << 3) + 16) != v57) goto continue_142b29869;
                    v68 = (v62 << 4) | v67;
                    if (v68 == -1) goto break_b41;
                    v69 = v68 >> 4;
                    v70 = v69;
                    v71 = v67 & 0xf;
                    v72 = v56;
                    for (;;) {
                        v73 = v69;
                        v74 = v73 * 144;
                        v75 = ((char *)(v58)) + v74;
                        v76 = *(uint128_t *)v75;
                        local_78 = (uint64_t)v75;
                        v77 = movemask8x16(v_select8x16(v76, v_neg8x16(v76), v76) & v_ne8x16(v76, 0));
                        v78 = v77 == 0 ? 16 : ctz32(v77);
                        if (__builtin_expect(!!(v69 != v70), 0)) {
                            if (v78 == 0) break;
                            local_6c = v72 - 1;
                            *(uint64_u *)&local_68[8] = v78;
                            v79 = 0;
                            for (;;) {
                                v80 = (void *)local_78;
                                v81 = v70;
                                *(uint64_u *)local_80 = v81;
                                v82 = v79 << 3;
                                v83 = (*(uint32_u *)(((char *)(v80)) + v82 + 16) >> 7) & local_6c;
                                v84 = *(uint64_u *)local_80;
                                local_70 = v83;
                                *(uint64_u *)local_80 = v84 - v83;
                                v85 = local_70;
                                *(uint32_u *)local_80 = (v84 < v83 ? (uint32_t)v72 : 0) + (uint32_t)*(uint64_u *)local_80;
                                if (*(uint32_u *)local_80 <= (v69 < v85 ? (uint32_t)v72 : 0) + (v69 - v85)) break;
                                v79 = v79 + 1;
                                if (*(uint64_u *)&local_68[8] == v79) {
                                    v86 = v78;
                                    goto L_b67;
                                }
                            }
                            v87 = (void *)local_78;
                            v88 = v71;
                            v89 = ((char *)(v58)) + v81 * 144;
                            *(uint8_t *)(((char *)(v89)) + v88) = *(uint8_t *)(((char *)(v87)) + v79);
                            *(uint64_u *)(((char *)(v89)) + (v88 << 3) + 16) = *(uint64_u *)(((char *)(v87)) + v82 + 16);
                            v58 = *(ptr_u *)&g_14a922e28;
                            v90 = ((char *)(v58)) + v74;
                            v91 = *(uint128_t *)v90;
                            local_78 = (uint64_t)v90;
                            v92 = movemask8x16(v_select8x16(v91, v_neg8x16(v91), v91) & v_ne8x16(v91, 0));
                            v86 = v92 == 0 ? 16 : ctz32(v92);
                        } else {
                            v86 = v78;
                            v79 = v71;
                        }
                        v93 = v86 - 1;
                        if (__builtin_expect(!!(v93 != (uint32_t)v79), 0)) {
                            v94 = (void *)local_78;
                            v95 = (uint32_t)v79;
                            *(uint8_t *)(((char *)(v94)) + v95) = *(uint8_t *)(((char *)(v94)) + v93);
                            *(uint64_u *)(((char *)(v94)) + (v95 << 3) + 16) = *(uint64_u *)(((char *)(v94)) + ((uint64_t)v93 << 3) + 16);
                            v58 = *(ptr_u *)&g_14a922e28;
                            v70 = v73;
                            v71 = v93;
                        } else {
                            v70 = v73;
                            v71 = v79;
                        }
                    L_b67:
                        if ((uint32_t)v86 != 16) break;
                        v96 = *(uint32_u *)&g_14a922e20;
                        v69 = (v69 + 1) & (v96 - 1);
                        v72 = v96;
                    }
                    *(uint8_t *)(((char *)(v58)) + (uint64_t)v70 * 144 + v71) = 128;
                    *(uint32_u *)&g_14a922e24 = *(uint32_u *)&g_14a922e24 - 1;
                    goto break_b41;
                continue_142b29869:
                    v97 = (v66 - 1) & v66;
                    v66 = v97;
                } while (v66 != 0);
            }
            if (movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0)) != 0) break;
            v61 = v62 + 1;
        }
    }
break_b41:
    v98 = *(uint64_u *)(((char *)(v2)) + v23 + 8);
    if (v98 != 0) {
        v99 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bd6028));
        v100 = (v98 - v99->f0x0_64) / v99->f0x8_32;
        v101 = v99->f0x20_64;
        v102 = ((*(uint32_u *)(v99->f0x28_64 + ((uint64_t)v100 << 2)) & 0x7f000000) | v100) + 0x1000000;
        v103 = (v102 & 0x7f000000) != 0 ? v102 : (v100 & 0xffffff) | 0x1000000;
        v104 = atomic_add32((uint64_t)&v99->f0x10_32, 0xffffffff);
        v106 = v103 & 0x7f000000;
        v105 = v103 & 0xffffff;
        for (;;) {
            *(uint32_u *)(v99->f0x28_64 + (v105 << 2)) = ((uint32_t)v101 & 0xffffff) | v106;
            v107 = atomic_cas64((uint64_t)&v99->f0x20_64, v101, ((v101 & 0xffffffff00000000) | v105) + 0x100000000);
            v108 = v101 == v107;
            if (v101 != v107) {
                v101 = v108 ? v101 : v107;
            } else {
                break;
            }
        }
        if (v99->f0x18_64 != 0) {
            sub_140189080(v99, ((void *)(v98)));
        }
    }
    if (v16 == v17) {
        sub_142b29a30(v17);
        return v23 != v21;
    }
    do {
        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) {
            v17 = v16;
            sub_142b29a30(v17);
            return v23 != v21;
        }
        v109 = v16 + 1;
        v16 = v109;
    } while (v17 != v16);
    sub_142b29a30(v17);
    return v23 != v21;
}

void sub_142b29a30(uint32_t a1)
{
    uint32_t v1, v3, v4, v9, v10, v11, v12, v15, v20, v21;
    void *v2, *v7, *v13, *v18;
    uint64_t v5, v6, v14, v16, v17, v22;
    uint128_t v8, v19;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_14a922d98;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 272;
        v7 = ((char *)(v2)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v3) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_14a922d90;
            v12 = v11 - 1;
            v13 = ((char *)(v7)) + 16;
            v14 = 0;
            while ((v15 = (*(uint32_u *)v13 >> 7) & v12, (v3 < v15 ? v11 : 0) + (v3 - v15) > (v1 < v15 ? v11 : 0) + (v1 - v15))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v16 = v10;
                    goto L_b5;
                }
                v13 = ((char *)(v13)) + 16;
            }
            v17 = v4;
            v18 = ((char *)(v2)) + (uint64_t)v3 * 272;
            *(uint8_t *)(((char *)(v18)) + v17) = *(uint8_t *)(((char *)(v7)) + v14);
            *(uint128_u *)(((char *)(v18)) + (v17 << 4) + 16) = *(uint128_u *)v13;
            v2 = *(ptr_u *)&g_14a922d98;
            v7 = ((char *)(v2)) + v6;
            v19 = *(uint128_t *)v7;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            v16 = v20 == 0 ? 16 : ctz32(v20);
        } else {
            v16 = v10;
            v14 = v4;
        }
        v21 = v16 - 1;
        if (v21 != (uint32_t)v14) {
            v22 = (uint32_t)v14;
            *(uint8_t *)(((char *)(v7)) + v22) = *(uint8_t *)(((char *)(v7)) + v21);
            *(uint128_u *)(((char *)(v7)) + (v22 << 4) + 16) = *(uint128_u *)(((char *)(v7)) + ((uint64_t)v21 << 4) + 16);
            v2 = *(ptr_u *)&g_14a922d98;
            v3 = v5;
            v4 = v21;
        } else {
            v3 = v5;
            v4 = v14;
        }
    L_b5:
        if ((uint32_t)v16 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_14a922d90 - 1);
    }
    *(uint8_t *)(((char *)(v2)) + (uint64_t)v3 * 272 + v4) = 128;
    *(uint32_u *)&g_14a922d94 = *(uint32_u *)&g_14a922d94 - 1;
    return;
}

int8_t sub_142b29bc0(void)
{
    sub_142b29be0(2);
    return 1;
}

void sub_142b29be0(uint32_t a1)
{
    sub_145ced470(a1);
    if (__builtin_expect(!!(a1 == 32), 0)) {
        sub_145c46e80();
        sub_142b29c30(); return;
    }
    if (a1 == 2) {
        sub_145ced4c0();
        sub_145ced560();
        sub_142b27870(); return;
    }
    return;
}

uint64_t sub_142b29c30(void)
{
    uint32_t v1, v3, v4, v5, v10, v13, v17, v21, v22;
    void *v2;
    uint64_t v6, v7, v8, v12, v14, v15, v16, v18, v19, v20;
    struct s_142b29c30_32 *v9;
    struct s_142b29c30_33 *v11;
    bool v23;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint8_t local_68[16];

    v1 = *(uint32_u *)&g_14a922bf8;
    v2 = *(ptr_u *)&g_14a922c00;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (__builtin_expect(!!(v3 == v5), 1)) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    local_88 = v6;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (__builtin_expect(!!(v7 == v6), 0)) {
        return sub_1458425e0(((struct s_14292f5d0_0 *)(&g_14a922de0)));
    }
    local_88 = local_88 + 16;
    local_80 = (uint64_t)v2;
    v8 = v7 + 16;
    do {
        v9 = ((struct s_142b29c30_32 *)(*(ptr_u *)(((char *)(v2)) + v8 + 8)));
        local_8c = v4;
        v10 = v9->f0x4_32;
        if (v10 != 0) {
            v11 = (struct s_142b29c30_33 *)v9->f0x8_64;
            v12 = (uint64_t)v10 * 224;
            do {
                if (__builtin_expect(!!((uint8_t)sub_1404da860(((struct s_1404da860_0 *)(v11))) != 0), 0)) {
                    local_78 = *(uint128_u *)v11;
                    sub_1404dacd0(((struct s_140086830_43 *)(local_68)), &local_78);
                }
                if ((v11->f0x24_8 & 0x20) == 0) goto continue_b14;
                v13 = v11->f0x64_32;
                if (v13 != 0) {
                    v14 = sub_1405f2ef0();
                    v15 = *(uint64_u *)&g_146df5b88;
                    v16 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
                    *(uint64_u *)&g_146df5b88 = v16;
                    v17 = v14 + f32_to_i32_trunc((float)(int32_t)((uint32_t)v16 & 0x7fff) * 1.8310242f) + 1;
                    v18 = sub_1405f2ef0();
                    v19 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
                    *(uint64_u *)&g_146df5b88 = v19;
                    v20 = (uint32_t)(v18 + f32_to_i32_trunc((float)(int32_t)((uint32_t)v19 & 0x7fff) * 1.8310242f) + 1);
                    sub_141224220(v13, 2, v11->f0x69_8, v17, 0, 1);
                    sub_141224220(v11->f0x64_32, 1, v11->f0x68_8, v20, 0, 1);
                }
            continue_b14:
                v11 = ((struct s_142b29c30_33 *)(((char *)((void *)v11)) + 224));
                v12 = v12 - 224;
            } while (v12 != 0);
        }
        v21 = local_8c;
        v2 = (void *)local_80;
        if (v21 == v3) {
            v22 = v3;
            goto continue_b23;
        }
        v22 = v21 + 1;
        for (;;) {
            v23 = v22 == v3;
            if (v22 >= v3) {
                if (v23) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) goto continue_b23;
            v22 = v22 + 1;
        }
        v22 = v3;
    continue_b23:
        v8 = (uint64_t)(v22 >> 4) * 272 + (uint8_t)(v22 << 4) + 16;
        v4 = v22;
    } while (v8 != local_88);
    return sub_1458425e0(((struct s_14292f5d0_0 *)(&g_14a922de0)));
}

void sub_142b29e90(uint32_t a1)
{
    struct s_14591efb0_0 *v1;
    struct s_14591efb0_0 *v2;
    uint64_t v3, v4, v5, v8, v9;
    uint32_t v6;
    void *v7, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25;
    uint64_t local_10;

    sub_142b26690(a1);
    if (!(a1 == 1)) {
        if (a1 != 8) {
            return;
        }
        sub_142b2a0a0();
        sub_142b2a3e0();
        v3 = *(uint64_u *)&g_14abce178;
        local_10 = 0;
        if (v3 == 0) {
            v4 = *(uint64_u *)&g_14abce1e8;
            v5 = (uint64_t)&local_10 - v4;
            if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            }
        }
        sub_145b6f9e0(&local_10);
        sub_142b27850();
        v6 = *(uint32_u *)&g_14a922eb8;
        *(uint64_u *)&g_14a922eb0 = 0;
        if (v6 != 0) {
            v7 = *(ptr_u *)&g_14a922ec0;
            v8 = ((uint64_t)v6 << 4) + ((uint64_t)v6 << 7);
            v9 = 0;
            do {
                v10 = ((char *)(v7)) + v9;
                if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                    *(uint8_t *)v10 = 128;
                }
                v11 = ((char *)(v10)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                    *(uint8_t *)v11 = 128;
                }
                v12 = ((char *)(v10)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                    *(uint8_t *)v12 = 128;
                }
                v13 = ((char *)(v10)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                }
                v14 = ((char *)(v10)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = ((char *)(v10)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = ((char *)(v10)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = ((char *)(v10)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = ((char *)(v10)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = ((char *)(v10)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = ((char *)(v10)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = ((char *)(v10)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = ((char *)(v10)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = ((char *)(v10)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = ((char *)(v10)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = ((char *)(v10)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v9 = v9 + 144;
            } while (v8 != v9);
        }
        *(uint32_u *)&g_14a922ebc = 0;
        sub_142b2a620();
        sub_142b2a730();
        sub_142b2a970();
        sub_142b2aa80();
        sub_142b2ab90();
    } else {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a922ec8));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_14591efb0(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
        }
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bd6028));
        *(uint64_u *)&g_14a922ec8 = 0;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_14591efb0(v2);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
        }
        *(uint64_u *)&g_147bd6028 = 0;
    }
    return;
}

void sub_142b2a0a0(void)
{
    uint32_t v1, v21, v28, v29, v30, v31, v37, v38, v39, v40;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v24, *v26, *v33, *v35;
    uint64_t v3, v4, v22, v23, v25, v27, v32, v34, v36;
    uint8_t local_a8[15];
    uint8_t local_99[89];

    sub_142b2ad90();
    sub_14292f5d0(((struct s_14292f5d0_0 *)(&g_14a922de0)));
    *(uint32_u *)&g_147bd6178 = 0;
    sub_142acea20();
    v1 = *(uint32_u *)&g_14a922e20;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a922e28;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_14a922e24 = 0;
    if (*(uint32_u *)&g_14a922dcc == 0) {
        sub_142b2b1d0();
        return;
    }
    v21 = *(uint32_u *)&g_14a922dd0;
    v22 = (uint64_t)local_99 & 0xfffffffffffffff0;
    if (v22 == 0) {
        do {
            v23 = *(uint64_u *)&g_14a922dd8 + (uint64_t)v21 * 80;
            if (*(uint32_u *)(v23 + 36) != 0) {
                v24 = (void *)(v23 + 32);
                if ((uint8_t)sub_1413a4ce0(((struct s_140d95680_0 *)(v24))) == 0) {
                    *(ptr_u *)&local_99[65] = (void *)sub_142b2b0a0;
                    *(ptr_u *)&local_99[73] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
                    sub_140d96ff0(((struct s_140d95680_0 *)(v24)), ((struct s_14006be10_32 *)(local_a8)));
                }
            }
            v25 = *(uint64_u *)&g_14a922dd8 + (uint64_t)*(uint32_u *)&g_14a922dd0 * 80;
            sub_140d95680(((struct s_140d95680_0 *)(v25 + 32)));
            *(uint32_u *)(v25 + 12) = 0;
            v26 = (void *)(v25 + 16);
            v27 = *(uint64_u *)v26;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            *(uint32_u *)(v25 + 8) = 0;
            *(uint64_u *)v26 = 0;
            v28 = *(uint32_u *)&g_14a922dd0;
            v29 = *(uint32_u *)&g_14a922dc8;
            v30 = v28 + (uint64_t)-(v28 + 1 < v29 ? 0 : v29) + 1;
            *(uint32_u *)&g_14a922dd0 = v30;
            v31 = *(uint32_u *)&g_14a922dcc;
            *(uint32_u *)&g_14a922dcc = v31 - 1;
            v21 = v30;
        } while (v31 != 1);
    } else {
        do {
            v32 = *(uint64_u *)&g_14a922dd8 + (uint64_t)v21 * 80;
            if (*(uint32_u *)(v32 + 36) != 0) {
                v33 = (void *)(v32 + 32);
                if ((uint8_t)sub_1413a4ce0(((struct s_140d95680_0 *)(v33))) == 0) {
                    *(uint64_u *)v22 = v32;
                    *(ptr_u *)&local_99[65] = (void *)sub_142b2b0a0;
                    *(ptr_u *)&local_99[73] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
                    sub_140d96ff0(((struct s_140d95680_0 *)(v33)), ((struct s_14006be10_32 *)(local_a8)));
                }
            }
            v34 = *(uint64_u *)&g_14a922dd8 + (uint64_t)*(uint32_u *)&g_14a922dd0 * 80;
            sub_140d95680(((struct s_140d95680_0 *)(v34 + 32)));
            *(uint32_u *)(v34 + 12) = 0;
            v35 = (void *)(v34 + 16);
            v36 = *(uint64_u *)v35;
            if (__builtin_expect(!!(v36 != 0), 0)) {
                sub_144d9c130(v36);
            }
            *(uint32_u *)(v34 + 8) = 0;
            v37 = *(uint32_u *)&g_14a922dd0;
            *(uint64_u *)v35 = 0;
            v38 = *(uint32_u *)&g_14a922dc8;
            v39 = v37 + (uint64_t)-(v37 + 1 < v38 ? 0 : v38) + 1;
            *(uint32_u *)&g_14a922dd0 = v39;
            v40 = *(uint32_u *)&g_14a922dcc;
            *(uint32_u *)&g_14a922dcc = v40 - 1;
            v21 = v39;
        } while (v40 != 1);
    }
    sub_142b2b1d0();
    return;
}

void sub_142b2a3e0(void)
{
    struct s_142b2a3e0_32 *v1;
    uint32_t v2, v3, v4, v6, v9, v10, v11, v13, v15, v18, v19;
    void *v5, *v7, *v20, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35,
        *v36, *v37, *v38;
    struct s_142b2a3e0_33 *v8;
    uint64_t v12, v14, v16, v21, v22;
    bool v17;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a922ec8));
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = (void *)v1->f0x0_64;
            v6 = v3 & 0xffffff;
            if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b8;
            v7 = ((char *)(v5)) + v6 * v1->f0x8_32;
            sub_1404da710(((struct s_1400df830_33 *)(v7)));
            v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a922ec8));
            v9 = ((uint64_t)v7 - v8->f0x0_64) / v8->f0x8_32;
            v10 = ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0x7f000000) | v9) + 0x1000000;
            v11 = (v10 & 0x7f000000) != 0 ? v10 : (v9 & 0xffffff) | 0x1000000;
            v12 = v8->f0x20_64;
            v13 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
            v15 = v11 & 0x7f000000;
            v14 = v11 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v8->f0x28_64 + (v14 << 2)) = ((uint32_t)v12 & 0xffffff) | v15;
                v16 = atomic_cas64((uint64_t)&v8->f0x20_64, v12, ((v12 & 0xffffffff00000000) | v14) + 0x100000000);
                v17 = v12 == v16;
                if (v12 != v16) {
                    v12 = v17 ? v12 : v16;
                } else {
                    break;
                }
            }
            if (v8->f0x18_64 != 0) {
                sub_140189080(v8, v7);
            }
            v4 = v1->f0xc_32;
        continue_b8:
            v18 = v3 + 1;
            v3 = v18;
        } while (v3 < v4);
    }
    v19 = *(uint32_u *)&g_14a922d08;
    if (v19 != 0) {
        v20 = *(ptr_u *)&g_14a922d10;
        v21 = (uint64_t)v19 * 272;
        v22 = 0;
        do {
            v23 = ((char *)(v20)) + v22;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v23)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v23)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v23)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v23)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v23)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v23)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v23)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v23)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v23)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v23)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v23)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v23)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v23)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v23)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v23)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v22 = v22 + 272;
        } while (v21 != v22);
    }
    *(uint32_u *)&g_14a922d0c = 0;
    *(uint32_u *)&g_14a922d4c = 0;
    return;
}

void sub_142b2a620(void)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_147bd67d0;
    if (v1 == 0) {
        *(uint32_u *)&g_147bd67d4 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_147bd67d8;
    v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
        }
        v6 = ((char *)(v5)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
        }
        v7 = ((char *)(v5)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = ((char *)(v5)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = ((char *)(v5)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = ((char *)(v5)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = ((char *)(v5)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = ((char *)(v5)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = ((char *)(v5)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = ((char *)(v5)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = ((char *)(v5)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = ((char *)(v5)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = ((char *)(v5)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = ((char *)(v5)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = ((char *)(v5)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = ((char *)(v5)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v4 = v4 + 144;
    } while (v3 != v4);
    *(uint32_u *)&g_147bd67d4 = 0;
    return;
}

void sub_142b2a730(void)
{
    uint32_t v1, v21;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v22, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40;
    uint64_t v3, v4, v23, v24;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bd6148)));
    sub_142b2ad80();
    v1 = *(uint32_u *)&g_147bd6130;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147bd6138;
        v3 = (uint64_t)v1 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
    }
    v21 = *(uint32_u *)&g_14a922ed0;
    *(uint32_u *)&g_147bd6134 = 0;
    if (v21 == 0) {
        *(uint32_u *)&g_14a922ed4 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd6148))); return;
    }
    v22 = *(ptr_u *)&g_14a922ed8;
    v23 = ((uint64_t)v21 << 4) + ((uint64_t)v21 << 7);
    v24 = 0;
    do {
        v25 = ((char *)(v22)) + v24;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = ((char *)(v25)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = ((char *)(v25)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = ((char *)(v25)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = ((char *)(v25)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = ((char *)(v25)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = ((char *)(v25)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = ((char *)(v25)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v33 = ((char *)(v25)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
        }
        v34 = ((char *)(v25)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
        }
        v35 = ((char *)(v25)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
        }
        v36 = ((char *)(v25)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
            *(uint8_t *)v36 = 128;
        }
        v37 = ((char *)(v25)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
        }
        v38 = ((char *)(v25)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
        }
        v39 = ((char *)(v25)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
            *(uint8_t *)v39 = 128;
        }
        v40 = ((char *)(v25)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
            *(uint8_t *)v40 = 128;
        }
        v24 = v24 + 144;
    } while (v23 != v24);
    *(uint32_u *)&g_14a922ed4 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd6148))); return;
}

void sub_142b2a970(void)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_14a922ee0;
    if (v1 == 0) {
        *(uint32_u *)&g_14a922ee4 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_14a922ee8;
    v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
        }
        v6 = ((char *)(v5)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
        }
        v7 = ((char *)(v5)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = ((char *)(v5)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = ((char *)(v5)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = ((char *)(v5)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = ((char *)(v5)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = ((char *)(v5)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = ((char *)(v5)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = ((char *)(v5)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = ((char *)(v5)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = ((char *)(v5)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = ((char *)(v5)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = ((char *)(v5)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = ((char *)(v5)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = ((char *)(v5)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v4 = v4 + 144;
    } while (v3 != v4);
    *(uint32_u *)&g_14a922ee4 = 0;
    return;
}

void sub_142b2aa80(void)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_147bd6168;
    if (v1 == 0) {
        *(uint32_u *)&g_147bd616c = 0;
        sub_142b2aca0(); return;
    }
    v2 = *(ptr_u *)&g_147bd6170;
    v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
        }
        v6 = ((char *)(v5)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
        }
        v7 = ((char *)(v5)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = ((char *)(v5)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = ((char *)(v5)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = ((char *)(v5)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = ((char *)(v5)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = ((char *)(v5)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = ((char *)(v5)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = ((char *)(v5)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = ((char *)(v5)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = ((char *)(v5)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = ((char *)(v5)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = ((char *)(v5)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = ((char *)(v5)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = ((char *)(v5)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v4 = v4 + 144;
    } while (v3 != v4);
    *(uint32_u *)&g_147bd616c = 0;
    sub_142b2aca0(); return;
}

void sub_142b2ab90(void)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_14a922ce8;
    if (v1 == 0) {
        *(uint32_u *)&g_14a922cec = 0;
        return;
    }
    v2 = *(ptr_u *)&g_14a922cf0;
    v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
        }
        v6 = ((char *)(v5)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
        }
        v7 = ((char *)(v5)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = ((char *)(v5)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = ((char *)(v5)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = ((char *)(v5)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = ((char *)(v5)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = ((char *)(v5)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = ((char *)(v5)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = ((char *)(v5)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = ((char *)(v5)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = ((char *)(v5)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = ((char *)(v5)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = ((char *)(v5)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = ((char *)(v5)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = ((char *)(v5)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v4 = v4 + 144;
    } while (v3 != v4);
    *(uint32_u *)&g_14a922cec = 0;
    return;
}

void sub_142b2aca0(void)
{
    struct s_142b2aca0_32 *v1;
    int32_t v2, v5, v6, v8, v9, v10, v11, v12;
    uint64_t v3, v7;
    void *v4;

    if (*(uint32_u *)&g_14a922e0c != 0) {
        *(uint32_u *)&g_14a922e0c = 0;
    }
    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_147bd6028));
    *(uint64_u *)&g_14a922e10 = 0;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0xffffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    for (;;) {
    continue_b15:
        if ((uint32_t)v3 == v2) {
            return;
        }
        v7 = v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3;
        if ((uint8_t)sub_142b2ad60(*(uint64_u *)v7) == 0) {
            sub_141ab7b30(*(uint64_u *)v7);
        }
        v8 = v1->f0xc_32;
        v9 = v3 + 1;
        v10 = v8 > v9 ? v8 : v9;
        v11 = v10 - 1;
        for (;;) {
            if (v11 == (uint32_t)v3) break;
            v12 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v12 & 0xffffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v12;
                goto continue_b15;
            }
            v3 = v12;
        }
        v3 = v10;
    }
}

int32_t sub_142b2ad60(uint64_t a1)
{
    return sub_1404da860(((struct s_1404da860_0 *)(sub_14552d140(a1))));
}

int8_t sub_142b2ad80(void)
{
    uint8_t v1;

    v1 = *(uint8_t *)&g_147bd6140;
    *(uint8_t *)&g_147bd6140 = 0;
    return v1;
}

void sub_142b2ad90(void)
{
    struct s_142b2ad90_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v9, v11, v12, v13, v15, v17, v20, v40, v42, v43, v44, v49, v51;
    void *v4, *v21, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37,
        *v38, *v39, *v41;
    uint64_t v6, v10, v14, v16, v18, v22, v23, v45, v46, v47, v48, v50;
    bool v19, v52;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bd6028));
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = v2;
        for (;;) {
            v4 = (void *)v1->f0x28_64;
            v5 = v3 - 1;
            v6 = v1->f0x0_64;
            v7 = v5 & 0xffffff;
            if (((v6 == 0) | ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)v7 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b7;
            v8 = v1->f0x8_32;
            v9 = v7 * v8;
            v10 = v6 + v9;
            v11 = v9 / v8;
            v12 = ((*(uint32_u *)(((char *)(v4)) + ((uint64_t)v11 << 2)) & 0x7f000000) | v11) + 0x1000000;
            v13 = (v12 & 0x7f000000) != 0 ? v12 : (v11 & 0xffffff) | 0x1000000;
            v14 = v1->f0x20_64;
            v15 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
            v16 = v13 & 0xffffff;
            v17 = v13 & 0x7f000000;
            for (;;) {
                *(uint32_u *)(v1->f0x28_64 + (v16 << 2)) = ((uint32_t)v14 & 0xffffff) | v17;
                v18 = atomic_cas64((uint64_t)&v1->f0x20_64, v14, ((v14 & 0xffffffff00000000) | v16) + 0x100000000);
                v19 = v14 == v18;
                if (v14 != v18) {
                    v14 = v19 ? v14 : v18;
                } else {
                    break;
                }
            }
            if (v1->f0x18_64 != 0) {
                sub_140189080(v1, ((void *)(v10)));
            }
        continue_b7:
            if (v3 != 1) {
                v3 = v5;
            } else {
                break;
            }
        }
    }
    v20 = *(uint32_u *)&g_14a922d90;
    if (v20 != 0) {
        v21 = *(ptr_u *)&g_14a922d98;
        v22 = (uint64_t)v20 * 272;
        v23 = 0;
        do {
            v24 = ((char *)(v21)) + v23;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v24)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v24)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v24)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v24)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v24)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v24)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v24)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v24)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v24)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v24)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v24)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v24)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v24)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v24)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v24)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v23 = v23 + 272;
        } while (v22 != v23);
    }
    *(uint32_u *)&g_14a922d94 = 0;
    v40 = *(uint32_u *)&g_14a922da8;
    v41 = *(ptr_u *)&g_14a922db0;
    v42 = v40 << 4;
    if (v42 == 0) {
        v43 = 0;
    } else {
        v43 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v41)) + (uint64_t)(v43 >> 4) * 400 + (v43 & 0xf)))) break;
            v44 = v43 + 1;
            if (v42 == v44) {
                v43 = v42;
                break;
            }
            v43 = v44;
        }
    }
    v45 = (uint64_t)(v40 & 0xfffffff) * 400;
    v46 = (uint64_t)(v43 >> 4) * 400 + (v43 & 0xf) * 24;
    if (__builtin_expect(!!(v46 == v45), 1)) {
        return;
    }
    v47 = v45 + 16;
    v48 = v46 + 16;
    do {
        v49 = *(uint32_u *)(((char *)(v41)) + v48 + 12);
        if (v49 != 0) {
            v50 = sub_144d9c140(8, (uint64_t)v49 << 3);
            if (v50 == 0) {
                __trap("bp");
            }
            sub_144d9c130(v50);
        }
        if (v43 == v42) {
            v51 = v42;
            goto continue_b63;
        }
        v51 = v43 + 1;
        for (;;) {
            v52 = v51 == v42;
            if (v51 >= v42) {
                if (v52) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v41)) + (uint64_t)(v51 >> 4) * 400 + (v51 & 0xf)))) goto continue_b63;
            v51 = v51 + 1;
        }
        v51 = v42;
    continue_b63:
        v48 = (uint64_t)(v51 >> 4) * 400 + (v51 & 0xf) * 24 + 16;
        v43 = v51;
    } while (v48 != v47);
    return;
}

void sub_142b2b0a0(void *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v5, v8, v9, v10, v11;
    bool v6;
    uint32_t v7;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[18];

    v1 = *(uint64_u *)a2;
    v2 = *(uint64_u *)&g_14abce178;
    local_48 = v1;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_48 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_48 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    *(uint128_t *)local_28 = 0;
    *(uint16_u *)&local_28[16] = 0;
    sub_1407cd3d0(&local_30, ((struct s_1407cd390_32 *)(*(uint64_u *)(*(uint64_u *)a1 + 64))), local_28);
    v5 = local_30;
    v6 = v5 == 0;
    if (v6) {
        v7 = 0xffffffff;
    } else {
        v7 = (uint32_t)sub_145171ec0(v5);
    }
    v8 = local_48;
    v9 = *(uint64_u *)&g_14abce178;
    local_38 = v5;
    local_40 = v8;
    if (((v9 + 0x1fffff >= v8) & (v9 <= v8)) == 1) {
        v10 = *(uint64_u *)&g_14abce1e8;
        v11 = (uint64_t)&local_40 - v10;
        if (((v11 > 0xffffff) | ((uint64_t)&local_40 < v10)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v11 >> 9)) = 1;
            v8 = local_40;
        }
    }
    sub_140bccb60(((void *)(v8)), &local_38, 8);
    if (!v6) {
        sub_145171ef0(v7);
    }
    return;
}

void sub_142b2b1d0(void)
{
    if (*(uint32_u *)&g_14a922e74 != 0) {
        sub_142b2b200();
        *(uint32_u *)&g_14a922ea4 = *(uint32_u *)&g_14a943768;
    }
    return;
}

void sub_142b2b200(void)
{
    uint8_t local_38[32];

    *(uint8_t *)&g_14a922e30 = 0;
    if (*(uint32_u *)&g_14a922e54 != 0 && *(uint8_t *)&g_14a922e58 == 0) {
        sub_1413a52c0(((struct s_140d95680_0 *)(&g_14a922e50)), 5);
    }
    *(v256_u *)local_38 = v256(0, 0, 0, 0);
    sub_140d957a0(((struct s_140d95680_0 *)(&g_14a922e50)));
    sub_14192d780(((struct s_140d95680_0 *)(&g_14a922e50)), ((struct s_140d95680_0 *)(local_38)));
    sub_140d95680(((struct s_140d95680_0 *)(local_38)));
    *(uint32_u *)&g_14a922e74 = 0;
    return;
}

int8_t sub_142b2b270(void)
{
    struct class_1462b03e0 *v1;
    uint8_t local_108[80];
    uint8_t local_b8[161];

    sub_142b2c6b0();
    sub_140410080(((struct s_140410080_0 *)(local_108)));
    sub_140d5fcb0(((struct s_14040f7e0_0 *)(local_108)));
    sub_1407b6bf0();
    if ((uint8_t)sub_142b2ad80() != 0) {
        v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_146209880 *)((struct class_146209880 *)local_b8))->ctor();
        *(uint8_t *)&local_b8[160] = 0;
        *(uint32_u *)&local_b8[16] = 365;
        *(ptr_u *)local_b8 = (void *)&g_14632e530;
        v1->vt->vf1(v1, local_b8, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_b8))->dtor();
    }
    return 1;
}

int8_t sub_142b2b2f0(void)
{
    uint8_t local_58[80];

    sub_140410080(((struct s_140410080_0 *)(local_58)));
    sub_1413a4c00(((uint64_t)(local_58)));
    return 1;
}

int32_t sub_142b2b320(void)
{
    if ((uint8_t)sub_1406ae8c0(0, 0) == 0) {
        return 0;
    }
    return ((int8_t (*)(FD_ANYARGS))sub_142b2c690)(0, 0);
}

int8_t sub_142b2b350(void)
{
    uint8_t local_58[80];

    sub_140410080(((struct s_140410080_0 *)(local_58)));
    sub_142b2b380(((struct s_14040f7e0_0 *)(local_58)));
    return 1;
}

void sub_142b2b380(struct s_141a35900_0 *a1)
{
    struct s_142b2b380_32 *v1;
    int32_t v2, v6, v7;
    uint64_t v3, v4;
    uint8_t v5;
    void *v8;
    uint32_t v9;

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a922ec8));
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        sub_1413e1e80(); return;
    }
    v3 = *(uint32_u *)&g_14a922d74;
    v4 = 1;
    v5 = *(uint8_t *)&g_14a922d7c;
    v6 = 0;
    do {
        v7 = (int32_t)(v3 + v4) % v2;
        if ((v5 & 1) == 0 && v7 == 0) {
            *(uint8_t *)&g_14a922d7c = 1;
            v5 = 1;
        }
        v8 = (void *)v1->f0x0_64;
        v9 = (uint32_t)v7 & 0xffffff;
        if (((v8 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v9 << 2)) & v1->f0x30_32) != 0)) == 0) {
            sub_142b2b470(((struct s_14182a450_0 *)(((char *)(v8)) + v9 * v1->f0x8_32)), a1);
            *(uint32_u *)&g_14a922d74 = v7;
            v6 = v6 + 1;
            v5 = *(uint8_t *)&g_14a922d7c;
        }
        if ((int32_t)v4 >= v2) break;
        v4 = (uint32_t)v4 + 1;
    } while (v6 < 25);
    sub_1413e1e80(); return;
}

void sub_142b2b470(struct s_142b2b470_0 *a1, struct s_141a35900_0 *a2)
{
    uint64_t rbp;
    uint32_t v1, v2, v3, v7, v9, v10, v13, v15, v16, v17, v20, v21, v24, v26, v27, v28, v29, v30, v31,
        v36, v38, v39, v42, v44, v45, v46, v47, v48, v51, v55, v56, v62, v64, v66, v68, v69, v72, v74,
        v75, v76;
    uint128_t v4, v8, v12, v19, v23, v37, v41, v57, v59, v67, v71;
    uint64_t v5, v18, v34, v49, v52, v54, v61, v65;
    void *v6, *v11, *v14, *v22, *v25, *v32, *v33, *v35, *v40, *v43, *v63, *v70, *v73;
    uint8_t v50, v53;
    struct s_142b26700_0 *v58;
    struct class_1462b03e0 *v60;
    uint8_t local_194[4];
    uint64_t local_190;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_120[180];
    uint8_t local_68[32];

    v1 = a1->f0x4c_32;
    v2 = *(uint32_u *)&g_14a922c08;
    if (v1 == 0) {
        v3 = v2;
    } else {
        v4 = *(uint128_u *)(((char *)((void *)a1)) + 8);
        local_138 = v4;
        sub_145258940(&local_138, local_120);
        if (v2 == 0) {
            v3 = v2;
        } else {
            v6 = *(ptr_u *)&g_14a922c10;
            v5 = *(uint64_u *)local_120;
            v7 = v2 - 1;
            v8 = (uint8_t)v5 & 0x7f;
            v9 = (uint32_t)v5 >> 7;
            for (;;) {
                v10 = v9 & v7;
                v11 = ((char *)(v6)) + (uint64_t)v10 * 272;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = ((char *)(v11)) + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint64_u *)(((char *)(v14)) + (v16 << 4)) != v5) goto continue_142b2b528;
                        v17 = (v10 << 4) | v16;
                        if (v17 == -1) {
                            v3 = v2;
                            rbp = v7;
                            goto break_b22;
                        }
                        if (*(uint64_u *)(((char *)(v6)) + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 24) == 0) {
                            v3 = v2;
                            rbp = v7;
                            goto break_b22;
                        }
                        if (a1->f0x0_32 == 0) {
                            a1->f0x4c_32 = 0;
                            v3 = v2;
                            rbp = v7;
                            goto break_b22;
                        }
                        local_148 = v4;
                        sub_145258940(&local_148, local_120);
                        v18 = *(uint64_u *)local_120;
                        v19 = (uint8_t)v18 & 0x7f;
                        v20 = (uint32_t)v18 >> 7;
                        for (;;) {
                            v21 = v20 & v7;
                            v22 = ((char *)(v6)) + (uint64_t)v21 * 272;
                            v23 = *(uint128_t *)v22;
                            v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v24 != 0) {
                                v25 = ((char *)(v22)) + 16;
                                v26 = (uint16_t)v24;
                                do {
                                    v27 = ctz32(v26);
                                    if (*(uint64_u *)(((char *)(v25)) + (v27 << 4)) != v18) goto continue_142b2b5e4;
                                    v28 = v27 | (v21 << 4);
                                    sub_142b26fe0(((struct s_141224170_0 *)(*(uint64_u *)(((char *)(v6)) + (uint64_t)(v28 >> 4) * 272 + ((v28 & 0xf) << 4) + 24))), v1, 0);
                                    v3 = *(uint32_u *)&g_14a922c08;
                                    rbp = v7;
                                    goto break_b22;
                                continue_142b2b5e4:
                                    v29 = (v26 - 1) & v26;
                                    v26 = v29;
                                } while (v26 != 0);
                            }
                            if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) {
                                v30 = 0xffffffff;
                                break;
                            }
                            v20 = v21 + 1;
                        }
                        sub_142b26fe0(((struct s_141224170_0 *)(*(uint64_u *)(((char *)(v6)) + (uint64_t)(v30 >> 4) * 272 + ((v30 & 0xf) << 4) + 24))), v1, 0);
                        v3 = *(uint32_u *)&g_14a922c08;
                        rbp = v7;
                        goto break_b22;
                    continue_142b2b528:
                        v31 = (v15 - 1) & v15;
                        v15 = v31;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                    v3 = v2;
                    rbp = v7;
                    break;
                }
                v9 = v10 + 1;
            }
        }
    }
break_b22:
    v32 = ((char *)((void *)a1)) + 8;
    local_158 = *(uint128_u *)v32;
    sub_145258940(&local_158, &local_190);
    if (v3 == 0) {
        v33 = NULL;
    } else {
        v35 = *(ptr_u *)&g_14a922c10;
        v34 = local_190;
        v36 = v3 - 1;
        v37 = (uint8_t)v34 & 0x7f;
        v38 = (uint32_t)v34 >> 7;
        for (;;) {
            v39 = v38 & v36;
            v40 = ((char *)(v35)) + (uint64_t)v39 * 272;
            v41 = *(uint128_t *)v40;
            v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v42 != 0) {
                v43 = ((char *)(v40)) + 16;
                v44 = (uint16_t)v42;
                do {
                    v45 = ctz32(v44);
                    if (*(uint64_u *)(((char *)(v43)) + (v45 << 4)) != v34) goto continue_142b2b6bd;
                    v46 = (v39 << 4) | v45;
                    if (v46 == -1) {
                        v33 = NULL;
                        goto break_b33;
                    }
                    v33 = *(ptr_u *)(((char *)(v35)) + (uint64_t)(v46 >> 4) * 272 + ((v45 & 0xf) << 4) + 24);
                    goto break_b33;
                continue_142b2b6bd:
                    v47 = (v44 - 1) & v44;
                    v44 = v47;
                } while (v44 != 0);
            }
            if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) {
                v33 = NULL;
                break;
            }
            v38 = v39 + 1;
        }
    }
break_b33:
    if (a1->f0x53_8 == 0 && a1->f0x50_8 == 0) {
        if (a1->f0x18_32 == 0) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            v48 = 0;
        } else {
            v49 = sub_142b2ba60(a1, ((uint64_t)(local_120)));
            rbp = ((uint64_t)(uint32_t)v49 & 0xffffffffffffff00) | ((uint8_t)v49 ^ 1);
            v48 = (uint8_t)v49 == 0 ? (uint32_t)0 : 11;
        }
        if (v33 != NULL && (uint8_t)rbp != 0) {
            sub_14556bfe0(a2, v33, a1, 1);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
            *(uint32_u *)local_194 = 0;
            sub_145258af0(((struct s_1407ba790_0 *)(local_120)), a2, local_194);
            v48 = *(uint32_u *)&local_120[4];
            rbp = (rbp & 0xffffffffffffff00) | *(uint8_t *)local_120;
            a1->f0x20_16 = 0;
            *(ptr_u *)local_68 = local_120;
            *(ptr_u *)&local_68[8] = (void *)sub_142b2bf70;
            *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
            *(uint16_u *)local_194 = 0;
            *(ptr_u *)local_120 = local_194;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            sub_142b2bf80(a2, ((struct s_140007b80_0 *)(local_68)));
            a1->f0x20_16 = *(uint16_u *)local_194;
        }
        if ((uint8_t)rbp == 0) {
            a1->f0x48_32 = v48;
            sub_142b2c3c0(a1);
            return;
        }
    }
    *(uint32_u *)local_194 = 0;
    v50 = 1;
    v51 = a1->f0x0_32;
    if (v51 == 1) {
        if (a1->f0x50_8 == 0) {
            v52 = sub_14182a450(a1, a2, local_194);
            v50 = v52;
            v53 = ((uint8_t)v52 ^ 1) << 2;
        } else {
            v53 = 0;
        }
    } else if (v51 != 0) {
        v53 = 0;
    } else {
        v54 = sub_14182a450(a1, a2, local_194);
        v50 = (uint8_t)v54 ^ 1;
        v53 = (uint64_t)((uint8_t)v54 != 0) * 3;
    }
    v55 = a1->f0x44_32;
    if (v55 != 0) {
        v56 = v55;
    } else {
        v56 = *(uint32_u *)local_194;
    }
    if (__builtin_expect(!!(((v56 != 0) & (v33 != NULL)) == 1), 1)) {
        v57 = *(uint128_t *)v33;
        v58 = ((struct s_14168bc30_0 *)(*(ptr_u *)&g_147bdc000));
        local_178 = *(uint128_t *)(((char *)(v33)) + 48);
        local_168 = v57;
        sub_142b26700(v58, &local_168, &local_178, v56);
    }
    if (v56 != a1->f0x40_32) {
        v59 = *(uint128_t *)v33;
        v60 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_146209880 *)((struct class_146209880 *)local_120))->ctor();
        *(uint32_u *)&local_120[16] = 561;
        *(ptr_u *)local_120 = (void *)&g_14632a410;
        *(uint128_u *)&local_120[160] = v59;
        *(uint32_u *)&local_120[176] = v56;
        v61 = v60->vt->vf1(v60, local_120, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_120))->dtor();
        if (v61 != 0) {
            local_188 = *(uint128_u *)v32;
            sub_145258940(&local_188, local_120);
            v62 = *(uint32_u *)&g_14a922c08;
            v63 = *(ptr_u *)&g_14a922c10;
            if (v62 == 0) {
                v64 = 0xffffffff;
            } else {
                v65 = *(uint64_u *)local_120;
                v66 = v62 - 1;
                v67 = (uint8_t)v65 & 0x7f;
                v68 = (uint32_t)v65 >> 7;
                for (;;) {
                    v69 = v68 & v66;
                    v70 = ((char *)(v63)) + (uint64_t)v69 * 272;
                    v71 = *(uint128_t *)v70;
                    v72 = movemask8x16(v_eq8x16(v71, v_shuffle8x16(v67, v67, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v72 != 0) {
                        v73 = ((char *)(v70)) + 16;
                        v74 = (uint16_t)v72;
                        do {
                            v75 = ctz32(v74);
                            if (*(uint64_u *)(((char *)(v73)) + (v75 << 4)) == v65) {
                                v64 = v75 | (v69 << 4);
                                goto break_b67;
                            }
                            v76 = (v74 - 1) & v74;
                            v74 = v76;
                        } while (v74 != 0);
                    }
                    if (movemask8x16(v_select8x16(v71, v_neg8x16(v71), v71) & v_ne8x16(v71, 0)) != 0) {
                        v64 = 0xffffffff;
                        break;
                    }
                    v68 = v69 + 1;
                }
            }
        break_b67:
            sub_142f6d330(*(uint32_u *)(*(uint64_u *)(((char *)(v63)) + (uint64_t)(v64 >> 4) * 272 + ((v64 & 0xf) << 4) + 24) + 16));
            a1->f0x40_32 = v56;
        }
    }
    sub_1404daac0(((struct s_140032520_38 *)(a1)), a1->f0x51_8);
    if (v50 != 0) {
        return;
    }
    sub_1413e1ed0(a1, v53);
    return;
}

int8_t sub_142b2ba60(struct s_142b2ba60_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v5, v6, v10, v17, v18, v21, v23, v24, v25, v26, v30, v31, v34, v36, v37, v38, v39,
        v41, v49, v50, v53, v55, v56, v57, v58, v62, v63, v66, v68, v69, v70, v71, v73, v79;
    uint128_t v2, v12, v16, v20, v29, v33, v48, v52, v61, v65;
    void *v3, *v7, *v8, *v14, *v19, *v22, *v27, *v32, *v35, *v42, *v46, *v51, *v54, *v59, *v64, *v67,
        *v74, *v82;
    uint64_t v9, v15, v28, v40, v43, v44, v45, v47, v60, v72, v75, v76, v77, v81;
    struct s_142b2ba60_32 *v11;
    bool v13;
    struct s_142b2ba60_33 *v78;
    struct s_142b2ba60_34 *v80;
    uint8_t v83;
    uint64_t local_110;
    uint8_t local_108[32];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint32_u *)&g_14a922d4c;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint128_u *)(((char *)((void *)a1)) + 8);
    v3 = *(ptr_u *)&g_14a922d50;
    v4 = *(uint32_u *)&g_14a922c08;
    v5 = a1->f0x1c_32;
    v6 = a1->f0x18_32;
    *(uint64_u *)&local_108[16] = a2;
    v7 = *(ptr_u *)&g_14a922c10;
    v8 = ((char *)(v3)) + ((uint64_t)v1 << 3);
    *(uint32_u *)&local_108[12] = a1->f0x4_32;
    *(uint32_u *)&local_108[8] = v6;
    v9 = v4;
    v10 = v4 - 1;
    do {
        v11 = ((struct s_14161df40_36 *)(*(ptr_u *)v3));
        if ((void *)v11 == a1) goto continue_b60;
        v12 = *(uint128_u *)(((char *)((void *)v11)) + 8);
        local_78 = v12;
        sub_145258940(&local_78, &local_110);
        v13 = (uint32_t)v9 == 0;
        if (__builtin_expect(!!(v13), 0)) {
            v14 = NULL;
        } else {
            v15 = local_110;
            v16 = (uint8_t)v15 & 0x7f;
            v17 = (uint32_t)v15 >> 7;
            for (;;) {
                v18 = v17 & v10;
                v19 = ((char *)(v7)) + (uint64_t)v18 * 272;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v21 != 0) {
                    v22 = ((char *)(v19)) + 16;
                    v23 = (uint16_t)v21;
                    do {
                        v24 = ctz32(v23);
                        if (*(uint64_u *)(((char *)(v22)) + (v24 << 4)) != v15) goto continue_142b2bb5a;
                        v25 = (v18 << 4) | v24;
                        if (v25 == -1) {
                            v14 = NULL;
                            goto L_b14;
                        }
                        v14 = *(ptr_u *)(((char *)(v7)) + (uint64_t)(v25 >> 4) * 272 + ((v24 & 0xf) << 4) + 24);
                        goto L_b14;
                    continue_142b2bb5a:
                        v26 = (v23 - 1) & v23;
                        v23 = v26;
                    } while (v23 != 0);
                }
                if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                v17 = v18 + 1;
            }
            v14 = NULL;
        }
    L_b14:
        if (__builtin_expect(!!(*(uint32_u *)((v14 == NULL ? (uint64_t)&g_147bd6120 : (uint64_t)v14 + 176) + 4) != 0), 1)) {
            local_88 = v2;
            sub_145258940(&local_88, local_108);
            local_98 = v12;
            sub_145258940(&local_98, &local_110);
            if (v13) {
                v27 = NULL;
            } else {
                v28 = local_110;
                v29 = (uint8_t)v28 & 0x7f;
                v30 = (uint32_t)v28 >> 7;
                for (;;) {
                    v31 = v30 & v10;
                    v32 = ((char *)(v7)) + (uint64_t)v31 * 272;
                    v33 = *(uint128_t *)v32;
                    v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v34 != 0) {
                        v35 = ((char *)(v32)) + 16;
                        v36 = (uint16_t)v34;
                        do {
                            v37 = ctz32(v36);
                            if (*(uint64_u *)(((char *)(v35)) + (v37 << 4)) != v28) goto continue_142b2bc4b;
                            v38 = (v31 << 4) | v37;
                            if (v38 == -1) {
                                v27 = NULL;
                                goto L_b26;
                            }
                            v27 = *(ptr_u *)(((char *)(v7)) + (uint64_t)(v38 >> 4) * 272 + ((v37 & 0xf) << 4) + 24);
                            goto L_b26;
                        continue_142b2bc4b:
                            v39 = (v36 - 1) & v36;
                            v36 = v39;
                        } while (v36 != 0);
                    }
                    if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
                    v30 = v31 + 1;
                }
                v27 = NULL;
            }
        L_b26:
            v40 = v27 == NULL ? (uint64_t)&g_147bd6120 : (uint64_t)v27 + 176;
            v41 = *(uint32_u *)(v40 + 4);
            if (v41 != 0) {
                v42 = *(ptr_u *)(v40 + 8);
                v43 = *(uint64_u *)local_108;
                v44 = (uint64_t)v41 << 3;
                v45 = 0;
                do {
                    if (*(uint64_u *)(((char *)(v42)) + v45) == v43) {
                        return 1;
                    }
                    v45 = v45 + 8;
                } while (v44 != v45);
            }
        }
        local_a8 = v12;
        sub_145258940(&local_a8, &local_110);
        if (v13) {
            v46 = NULL;
        } else {
            v47 = local_110;
            v48 = (uint8_t)v47 & 0x7f;
            v49 = (uint32_t)v47 >> 7;
            for (;;) {
                v50 = v49 & v10;
                v51 = ((char *)(v7)) + (uint64_t)v50 * 272;
                v52 = *(uint128_t *)v51;
                v53 = movemask8x16(v_eq8x16(v52, v_shuffle8x16(v48, v48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v53 != 0) {
                    v54 = ((char *)(v51)) + 16;
                    v55 = (uint16_t)v53;
                    do {
                        v56 = ctz32(v55);
                        if (*(uint64_u *)(((char *)(v54)) + (v56 << 4)) != v47) goto continue_142b2bd42;
                        v57 = (v50 << 4) | v56;
                        if (v57 == -1) {
                            v46 = NULL;
                            goto L_b41;
                        }
                        v46 = *(ptr_u *)(((char *)(v7)) + (uint64_t)(v57 >> 4) * 272 + ((v56 & 0xf) << 4) + 24);
                        goto L_b41;
                    continue_142b2bd42:
                        v58 = (v55 - 1) & v55;
                        v55 = v58;
                    } while (v55 != 0);
                }
                if (movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0)) != 0) break;
                v49 = v50 + 1;
            }
            v46 = NULL;
        }
    L_b41:
        if (*(uint32_u *)((v46 == NULL ? (uint64_t)&g_147bd6120 : (uint64_t)v46 + 160) + 4) != 0) {
            local_b8 = v2;
            sub_145258940(&local_b8, local_108);
            local_c8 = v12;
            sub_145258940(&local_c8, &local_110);
            if (v13) {
                v59 = NULL;
            } else {
                v60 = local_110;
                v61 = (uint8_t)v60 & 0x7f;
                v62 = (uint32_t)v60 >> 7;
                for (;;) {
                    v63 = v62 & v10;
                    v64 = ((char *)(v7)) + (uint64_t)v63 * 272;
                    v65 = *(uint128_t *)v64;
                    v66 = movemask8x16(v_eq8x16(v65, v_shuffle8x16(v61, v61, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v66 != 0) {
                        v67 = ((char *)(v64)) + 16;
                        v68 = (uint16_t)v66;
                        do {
                            v69 = ctz32(v68);
                            if (*(uint64_u *)(((char *)(v67)) + (v69 << 4)) != v60) goto continue_142b2be2d;
                            v70 = (v63 << 4) | v69;
                            if (v70 == -1) {
                                v59 = NULL;
                                goto L_b53;
                            }
                            v59 = *(ptr_u *)(((char *)(v7)) + (uint64_t)(v70 >> 4) * 272 + ((v69 & 0xf) << 4) + 24);
                            goto L_b53;
                        continue_142b2be2d:
                            v71 = (v68 - 1) & v68;
                            v68 = v71;
                        } while (v68 != 0);
                    }
                    if (movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0)) != 0) break;
                    v62 = v63 + 1;
                }
                v59 = NULL;
            }
        L_b53:
            v72 = v59 == NULL ? (uint64_t)&g_147bd6120 : (uint64_t)v59 + 160;
            v73 = *(uint32_u *)(v72 + 4);
            if (v73 != 0) {
                v74 = *(ptr_u *)(v72 + 8);
                v75 = *(uint64_u *)local_108;
                v76 = (uint64_t)v73 << 3;
                v77 = 0;
                do {
                    if (*(uint64_u *)(((char *)(v74)) + v77) == v75) goto continue_b60;
                    v77 = v77 + 8;
                } while (v76 != v77);
            }
        }
        if (v11->f0x4_32 == v5 || *(uint32_u *)&local_108[12] == v11->f0x1c_32) goto continue_b60;
        local_d8 = v2;
        v78 = (struct s_142b2ba60_33 *)sub_140ac5650(&local_d8, *(uint32_u *)&local_108[8]);
        *(uint64_u *)&local_108[24] = v9;
        v79 = v11->f0x18_32;
        local_e8 = v12;
        v80 = (struct s_142b2ba60_34 *)sub_140ac5650(&local_e8, v79);
        v9 = *(uint64_u *)&local_108[24];
        v81 = sub_140ac5470(v80->f0x4_32, ((void *)(v80->f0x8_64)), v78->f0x4_32, ((void *)(v78->f0x8_64)));
        if ((uint8_t)v81 == 0) {
            v10 = v10;
            v5 = v5;
            goto continue_b60;
        }
        v82 = *(ptr_u *)&local_108[16];
        v83 = 1;
        if (v82 == NULL) {
            return v83;
        }
        *(ptr_u *)v82 = v11;
        return v83;
    continue_b60:
        v3 = ((char *)(v3)) + 8;
    } while (v3 != v8);
    return 0;
}

void *sub_142b2bf70(void *a1, uint64_t a2, uint16_t a3)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    *(uint16_u *)v1 = *(uint16_u *)v1 + a3;
    return v1;
}

void sub_142b2bf80(struct s_142b2bf80_0 *a1, struct s_142b2bf80_1 *a2)
{
    struct s_142b2bf80_32 *v1;
    int16_t v2;
    uint64_t v3, v4, v6, v19, v20, v21, v25, v28, v29, v30, v31, v32, v33, v34, v36, v37, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v68, v69, v70, v71, v73, v74, v75;
    uint32_t v5, v8, v10, v11, v14, v16, v17, v18, v22, v55, v56, v58, v60, v61, v64, v65, v66, v67, v72;
    void *v7, *v12, *v15, *v57, *v62;
    uint128_t v9, v13, v23, v27, v35, v38, v39, v40, v41, v42, v59, v63;
    struct s_140b5b8f0_1 *v24;
    uint8_t v26;
    float v43;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_142b2bf80_32 *)a1->f0x18_64;
    v2 = v1->f0x6a_16;
    if (v2 >= 1) {
        v3 = a2->f0x0_64;
        v4 = a2->f0x8_64;
        if (v3 == 0) {
            ((fn_t)v4)(0x6022b445, (uint16_t)v2);
        } else {
            ((fn_t)v4)(v3, 0x6022b445, (uint16_t)v2);
        }
    }
    v5 = *(uint32_u *)&g_14a922cf8;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v7 = *(ptr_u *)&g_14a922d00;
        v6 = a1->f0x20_64;
        v8 = v5 - 1;
        v9 = (uint8_t)v6 & 0x7f;
        v10 = (uint32_t)v6 >> 7;
        for (;;) {
            v11 = v10 & v8;
            v12 = ((char *)(v7)) + (uint64_t)v11 * 272;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = ((char *)(v12)) + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint64_u *)(((char *)(v15)) + (v17 << 4)) != v6) goto continue_142b2c34d;
                    v18 = (v11 << 4) | v17;
                    if (v18 == -1) goto break_b5;
                    v19 = a2->f0x0_64;
                    v20 = *(uint16_u *)(((char *)(v7)) + (uint64_t)(v18 >> 4) * 272 + ((v17 & 0xf) << 4) + 24);
                    v21 = a2->f0x8_64;
                    if (v19 == 0) {
                        ((fn_t)v21)(0x5bbba314, v20, v20, v15);
                        goto break_b5;
                    }
                    ((fn_t)v21)(v19, 0x5bbba314, v20, v15);
                    goto break_b5;
                continue_142b2c34d:
                    v22 = (v16 - 1) & v16;
                    v16 = v22;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    }
break_b5:
    sub_1453481f0(((void *)(a1->f0x10_64)), ((void *)(a1->f0x18_64)), &local_98);
    v23 = local_98;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v23, 0)) & 7) != 0) {
        v24 = (struct s_140b5b8f0_1 *)a1->f0x0_64;
        if (v24 != NULL) {
            v25 = a1->f0x8_64;
            local_68 = *(uint128_t *)(((char *)((void *)v24)) + 112);
            sub_144dc3790(&local_68, &local_a8);
            v26 = v1->f0x20_8;
            if (v26 == 4) {
                v27 = local_a8;
                local_88 = v23;
                local_78 = v27;
                ((int32_t (*)(FD_ANYARGS))sub_142b2c4c0)(&local_78, &local_88,   &v28);
                v29 = a2->f0x0_64;
                v30 = a2->f0x8_64;
                if (v29 == 0) {
                    v31 = 0xd6ff9582;
                    v32 = (uint32_t)v28;
                    ((fn_t)v30)(v31, v32);
                } else {
                    v33 = 0xd6ff9582;
                    v34 = (uint32_t)v28;
                    ((fn_t)v30)(v29, v33, v34);
                }
            } else if (v26 == 2) {
                v35 = v_fsub32x4(v23, local_a8);
                v36 = a2->f0x0_64;
                v37 = a2->f0x8_64;
                v38 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = rsqrtps(v40);
                v42 = v_fcmp_olt32x4(0, v40) & v_fmul32x4(v41, v35);
                v43 = 800.0f - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v40)) & as_u32(f32_fma(f32_fma(as_f32((uint32_t)v41) * as_f32((uint32_t)v41) * as_f32((uint32_t)v40), -0.5f, 0.5f), as_f32((uint32_t)v41), as_f32((uint32_t)v41)) * as_f32((uint32_t)v40)));
                v44 = f32_to_i32_trunc(as_f32((uint32_t)(~insert128(0x44480000, (uint32_t)-(int32_t)(v43 < 0.0f), 0, 32) & insert128(0x447a0000, as_u32(f32_min_x86(1000.0f, v43)), 0, 32))));
                if (v36 == 0) {
                    ((fn_t)v37)(0xd6ff9582, v44, v44, v41);
                } else {
                    ((fn_t)v37)(v36, 0xd6ff9582, v44, v41);
                }
                local_48 = v42;
                v45 = sub_140b5b860(v24, &local_48);
                v46 = a2->f0x0_64;
                v47 = a2->f0x8_64;
                if (v46 == 0) {
                    ((fn_t)v47)(0x34df9828, (uint32_t)v45);
                } else {
                    ((fn_t)v47)(v46, 0x34df9828, (uint32_t)v45);
                }
                if (v25 == 0) {
                    v48 = 0;
                } else {
                    local_58 = local_98;
                    ((void (*)(FD_ANYARGS))sub_141fc5aa0)(&local_58,   &v48);
                }
                v49 = a2->f0x0_64;
                v50 = a2->f0x8_64;
                if (__builtin_expect(!!(v49 == 0), 1)) {
                    v51 = 0xf38cf279;
                    v52 = (uint32_t)v48;
                    ((fn_t)v50)(v51, v52);
                } else {
                    v53 = 0xf38cf279;
                    v54 = (uint32_t)v48;
                    ((fn_t)v50)(v49, v53, v54);
                }
            }
        }
    }
    v55 = *(uint32_u *)&g_14a922ee0;
    if (v55 != 0) {
        v56 = v1->f0x64_32;
        v57 = *(ptr_u *)&g_14a922ee8;
        v58 = v55 - 1;
        v59 = (uint8_t)v56 & 0x7f;
        v60 = v56 >> 7;
        for (;;) {
            v61 = v60 & v58;
            v62 = ((char *)(v57)) + (uint64_t)v61 * 144;
            v63 = *(uint128_t *)v62;
            v64 = movemask8x16(v_eq8x16(v63, v_shuffle8x16(v59, v59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v64 != 0) {
                v65 = (uint16_t)v64;
                do {
                    v66 = ctz32(v65);
                    if (*(uint32_u *)(((char *)(v62)) + ((uint64_t)v66 << 3) + 16) != v56) goto continue_142b2c207;
                    v67 = (v61 << 4) | v66;
                    if (v67 == -1) goto break_b38;
                    v68 = (uint64_t)v57 + (uint64_t)(v67 >> 4) * 144 + ((uint64_t)(v66 & 0xf) << 3);
                    v69 = sub_142b2c560(*(uint8_t *)(v68 + 20), *(uint8_t *)(v68 + 22));
                    v70 = a2->f0x0_64;
                    v71 = a2->f0x8_64;
                    if (v70 == 0) {
                        ((fn_t)v71)(0xbc3aee2c, (uint32_t)v69, v56);
                        goto break_b38;
                    }
                    ((fn_t)v71)(v70, 0xbc3aee2c, (uint32_t)v69);
                    goto break_b38;
                continue_142b2c207:
                    v72 = (v65 - 1) & v65;
                    v65 = v72;
                } while (v65 != 0);
            }
            if (movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0)) != 0) break;
            v60 = v61 + 1;
        }
    }
break_b38:
    if ((uint8_t)sub_142b2c570(v1->f0x20_8) == 0) {
        return;
    }
    v73 = sub_142b2c580(((void *)(v1->f0x80_64)), v1->f0x88_16);
    v74 = a2->f0x0_64;
    v75 = a2->f0x8_64;
    if (v74 == 0) {
        ((fn_t)v75)(0x9971140f, (uint32_t)v73); return;
    }
    ((fn_t)v75)(v74, 0x9971140f, (uint32_t)v73); return;
}

void sub_142b2c3c0(void *a1)
{
    uint32_t v1, v7;
    uint64_t v2, v3, v4;
    void *v5, *v6;

    v1 = *(uint32_u *)&g_14a922d1c;
    if (v1 != *(uint32_u *)&g_14a922d18) {
        v2 = v1;
    } else {
        if (*(uint32_u *)a1 != 1 || v1 == 0) {
            return;
        }
        v3 = (uint64_t)v1 << 3;
        v4 = v3 + (uint64_t)g_14a922d20;
        v5 = (void *)g_14a922d20;
        for (;;) {
            v6 = ((char *)(v5)) + 8;
            if (*(uint32_u *)*(uint64_u *)v5 != 1) break;
            if (v3 == 8) {
                return;
            }
            v5 = v6;
            v3 = v3 - 8;
        }
        memmove(v5, v6, v4 - (uint64_t)v6);
        v7 = *(uint32_u *)&g_14a922d1c - 1;
        *(uint32_u *)&g_14a922d1c = v7;
        if (v7 == *(uint32_u *)&g_14a922d18) {
            return;
        }
        v2 = v7;
    }
    *(uint32_u *)&g_14a922d1c = v2 + 1;
    *(ptr_u *)(g_14a922d20 + ((uint64_t)(uint32_t)v2 << 3)) = a1;
    return;
}

struct class_14632a880 *class_14632a880::vf1()
{
    struct class_14632a880 *v1;

    v1 = (struct class_14632a880 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_14632a880_vtbl *)((void *)&g_14632a880));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 561;
        v1->f0xb0_32 = this->f0xb0_32;
    }
    return v1;
}

int32_t sub_142b2c4c0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    float v9, v10, v11, v12;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    v3 = v_fsub32x4(v2, v_shuffle32x4(v1, 0, 0, 1, 6, 3));
    v4 = v_fsub32x4(v1, v2);
    v5 = v_fmul32x4(v4, v4);
    v6 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v7 = v_shuffle64x2(v5, v5, 1, 2);
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    v11 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(-0.5f, v10 * v10 * v9, 0.5f), v10, v10) * v9));
    v12 = f32_fma(v11 * v11, -0.06666667f, f32_fma(-0.5f, as_f32((uint32_t)v7), 1000.0f));
    return f32_to_i32_trunc(as_f32((uint32_t)(~insert128(v7, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x447a0000, as_u32(f32_min_x86(1000.0f, v12)), 0, 32))));
}

int32_t sub_142b2c560(uint8_t a1, uint8_t a2)
{
    return -(uint32_t)((uint64_t)a1 * 3 + ((uint64_t)a2 << 2));
}

int8_t sub_142b2c570(uint8_t a1)
{
    return (a1 == 10) | (a1 == 5);
}

int32_t sub_142b2c580(void *a1, uint16_t a2)
{
    uint64_t v1, v2, v7, v8, v12, v13, v17, v18;
    struct s_142b2c580_32 *v3;
    uint32_t v4, v9, v10, v14, v15, v19;
    int32_t v5;
    void *v6, *v11, *v16;

    if (a2 == 0) {
        return 0;
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0;
    do {
        v3 = ((struct s_142b2c580_32 *)(*(ptr_u *)(((char *)(a1)) + v2)));
        if ((v3->f0x8_8 & 1) == 0) goto continue_b4;
        if (*(uint32_u *)(VCALL(v3, 5)(v3)   + 104) != 0x25ce42bd) goto continue_b4;
        v4 = v3->f0x14_32;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v6 = (void *)v3->f0x18_64;
            v7 = (uint64_t)v4 << 2;
            v8 = 0;
            v5 = 0;
            do {
                v9 = *(uint32_u *)(((char *)(v6)) + v8);
                if ((uint8_t)sub_1400fce80(v9) != 0) {
                    v5 = v5 + *(uint32_u *)sub_143b1ec60(v9);
                }
                v8 = v8 + 4;
            } while (v7 != v8);
        }
        v10 = v3->f0x24_32;
        if (v10 != 0) {
            v11 = (void *)v3->f0x28_64;
            v12 = (uint64_t)v10 << 2;
            v13 = 0;
            do {
                v14 = *(uint32_u *)(((char *)(v11)) + v13);
                if ((uint8_t)sub_1400fce80(v14) != 0) {
                    v5 = v5 + *(uint32_u *)sub_143b1ec60(v14);
                }
                v13 = v13 + 4;
            } while (v12 != v13);
        }
        v15 = v3->f0x44_32;
        if (v15 == 0) {
            return v5 < 32767 ? v5 : 32767;
        }
        v16 = (void *)v3->f0x48_64;
        v17 = (uint64_t)v15 << 2;
        v18 = 0;
        do {
            v19 = *(uint32_u *)(((char *)(v16)) + v18);
            if ((uint8_t)sub_1400fce80(v19) != 0) {
                v5 = v5 + *(uint32_u *)sub_143b1ec60(v19);
            }
            v18 = v18 + 4;
        } while (v17 != v18);
        return v5 < 32767 ? v5 : 32767;
    continue_b4:
        v2 = v2 + 8;
    } while (v1 != v2);
    return 0;
}

int8_t sub_142b2c690(void)
{
    return *(uint32_u *)&g_14a922dcc != 0;
}

int32_t sub_142b2c6a0(void)
{
    return sub_1406ae8c0(0, 0);
}

void sub_142b2c6b0(void)
{
    uint32_t v1, v3, v4, v5, v10, v14;
    void *v2;
    uint64_t v6, v7, v8, v12;
    struct s_142b2c6b0_32 *v9;
    struct s_142b2c6b0_33 *v11;
    uint8_t v13;
    bool v15;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_50[16];

    sub_142b2da40();
    if (*(uint8_t *)&g_14a922da4 == 1) {
        v1 = *(uint32_u *)&g_14a922bf8;
        v2 = *(ptr_u *)&g_14a922c00;
        v3 = v1 << 4;
        if (v3 == 0) {
            v4 = 0;
        } else {
            v4 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
                v5 = v4 + 1;
                if (v3 == v5) {
                    v4 = v3;
                    break;
                }
                v4 = v5;
            }
        }
        v6 = (uint64_t)(v1 & 0xfffffff) * 272;
        local_80 = v6;
        v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
        if (v7 != v6) {
            local_80 = local_80 + 16;
            v8 = v7 + 16;
            do {
                v9 = ((struct s_142b2c6b0_32 *)(*(ptr_u *)(((char *)(v2)) + v8 + 8)));
                v10 = v9->f0x4_32;
                if (v10 != 0) {
                    v11 = (struct s_142b2c6b0_33 *)v9->f0x8_64;
                    v12 = (uint64_t)v10 * 224;
                    do {
                        if ((uint8_t)sub_1404da860(v11) == 0) {
                            v13 = v11->f0x20_8;
                            local_68 = *(uint128_u *)v11;
                            sub_142b29480(&local_68, v13);
                        } else {
                            local_78 = *(uint128_u *)v11;
                            sub_1404dacd0(((struct s_140086830_43 *)(local_50)), &local_78);
                        }
                        v11 = ((struct s_1404da860_0 *)(((char *)((void *)v11)) + 224));
                        v12 = v12 - 224;
                    } while (v12 != 0);
                }
                if (v4 == v3) {
                    v14 = v3;
                    goto continue_b23;
                }
                v14 = v4 + 1;
                for (;;) {
                    v15 = v14 == v3;
                    if (v14 >= v3) {
                        if (v15) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v14 >> 4) * 272 + (v14 & 0xf)))) goto continue_b23;
                    v14 = v14 + 1;
                }
                v14 = v3;
            continue_b23:
                v8 = (uint64_t)(v14 >> 4) * 272 + (uint8_t)(v14 << 4) + 16;
                v4 = v14;
            } while (v8 != local_80);
        }
        *(uint8_t *)&g_14a922da4 = 0;
    }
    if (*(uint32_u *)&g_14a922e74 != 0 && *(uint32_u *)&g_14a922e54 != 0) {
        if ((uint8_t)sub_1413a4ce0(((struct s_140d95680_0 *)(&g_14a922e50))) != 0) {
            *(uint8_t *)&g_14a922e80 = 0;
            sub_142b2b1d0(); return;
        }
    }
    return;
}

int8_t sub_142b2c880(void)
{
    void *rax;
    struct s_142b2c880_32 *v1;
    uint32_t v2, v4, v5, v7, v11, v12, v13, v14;
    uint64_t v3, v8;
    void *v6;
    uint8_t v9, v10;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a922ec8));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        rax = (void *)v1->f0x28_64;
        v4 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(rax)) + ((uint64_t)((uint32_t)v3 & 0xffffff) << 2)) & v4) == 0) break;
            v5 = (uint32_t)v3 + 1;
            if (v2 == v5) {
                return 1;
            }
            v3 = v5;
        }
    }
    if ((uint32_t)v3 == v2) {
        return 1;
    }
    v6 = (void *)v1->f0x0_64;
    v7 = v1->f0x8_32;
    for (;;) {
        v8 = v7 * (uint32_t)v3;
        v9 = *(uint8_t *)(((char *)(v6)) + v8 + 82);
        v10 = v9;
        if (v9 != 1) {
            return v10;
        }
        v11 = v3 + 1;
        v12 = v2 > v11 ? v2 : v11;
        v13 = v12 - 1;
        for (;;) {
            if (v13 == (uint32_t)v3) {
                v3 = v12;
                break;
            }
            v14 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v14 & 0xffffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v14;
                break;
            }
            v3 = v14;
        }
        if ((uint32_t)v3 == v2) {
            return v10;
        }
    }
}

void sub_142b2c920(void)
{
    *(uint8_t *)&g_14a922d7c = 0;
    *(uint32_u *)&g_14a922d74 = 1;
    return;
}

void sub_142b2c940(struct s_141a35900_0 *a1, struct s_142b2c940_1 *a2, struct s_142b2c940_2 *a3)
{
    uint32_t v1, v2, v6, v7, v9, v11, v12, v15, v16, v17, v18, v19, v20, v21, v27, v28, v31, v32, v37,
        v38, v40, v41, v43, v45, v46, v47, v48, v50, v55, v58, v60, v61, v64, v65, v66, v67, v68, v69,
        v70, v76, v77, v80, v85, v86, v88, v89, v90;
    void *v3, *v8, *v13, *v25, *v35, *v57, *v62, *v74, *v83;
    uint64_t v4, v5, v22, v23, v24, v29, v30, v33, v34, v39, v42, v56, v71, v72, v73, v78, v79, v81, v82,
        v87, v92, v96;
    uint128_t v10, v14, v26, v36, v59, v63, v75, v84, v93, v95;
    struct s_142b2c940_36 *v44;
    struct s_141fc5c10_0 *v49;
    uint8_t v51, v52, v53, v54;
    struct s_142b26700_0 *v91;
    struct class_1462b03e0 *v94;
    uint8_t local_1c8[8];
    uint8_t local_1c0[8];
    uint32_t local_1b8;
    uint8_t local_1b4[12];
    uint64_t local_1a8;
    uint32_t local_19c;
    uint8_t local_198[9];
    uint8_t local_180[8];
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[24];
    uint8_t local_138[32];
    uint8_t local_110[180];

    v1 = a3->f0x24_32 & 0x40;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = a2->f0xc_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v3 = ((char *)((void *)a2)) + 12;
        } else {
            sub_1455db994();
            v3 = ((char *)((void *)a2)) + 12;
        }
    } else {
        v2 = a2->f0xc_32;
        v3 = ((char *)((void *)a2)) + 12;
    }
    local_19c = v1 >> 5;
    sub_145258af0(((struct s_1407ba790_0 *)(local_198)), a1, &local_19c);
    if (*(uint8_t *)local_198 == 1) {
        *(uint32_u *)local_1b4 = 0;
        if (v1 == 0) {
            v4 = __clobbered_rcx;
        } else if ((a2->f0x10_8 & 2) != 0) {
            v4 = __clobbered_rcx;
        } else {
            if ((uint8_t)sub_141a358e0(a1, local_1b4) != 0) {
                v5 = a2->f0x0_64;
                v6 = *(uint32_u *)&g_14a922e20;
                if (__builtin_expect(!!(v6 == 0), 1)) {
                    v7 = 5;
                    goto L_b49;
                }
                v8 = *(ptr_u *)&g_14a922e28;
                v9 = v6 - 1;
                v10 = (uint8_t)v5 & 0x7f;
                v11 = (uint32_t)v5 >> 7;
                for (;;) {
                    v12 = v11 & v9;
                    v13 = ((char *)(v8)) + (uint64_t)v12 * 144;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v15 != 0) {
                        v16 = (uint16_t)v15;
                        do {
                            v17 = ctz32(v16);
                            if (*(uint64_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_142b2ca80;
                            v18 = (v12 << 4) | v17;
                            if (v18 == -1) {
                                v7 = 5;
                                goto L_b49;
                            }
                            v19 = v18 >> 4;
                            v20 = v19;
                            v21 = v17 & 0xf;
                            v22 = v6;
                            for (;;) {
                                v23 = v19;
                                v24 = v23 * 144;
                                v25 = ((char *)(v8)) + v24;
                                v26 = *(uint128_t *)v25;
                                v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                                v28 = v27 == 0 ? 16 : ctz32(v27);
                                if (__builtin_expect(!!(v19 != v20), 0)) {
                                    if (v28 == 0) break;
                                    local_1b8 = v22 - 1;
                                    *(uint64_u *)&local_1b4[4] = v28;
                                    v29 = 0;
                                    for (;;) {
                                        v30 = (uint64_t)v25 + (v29 << 3) + 16;
                                        v31 = (*(uint32_u *)v30 >> 7) & local_1b8;
                                        *(uint32_u *)local_1c0 = v31;
                                        *(uint64_u *)local_1c8 = v20 - v31;
                                        *(uint32_u *)local_1c8 = (v20 < v31 ? (uint32_t)v22 : 0) + (uint32_t)*(uint64_u *)local_1c8;
                                        v32 = *(uint32_u *)local_1c0;
                                        if (*(uint32_u *)local_1c8 <= v19 - v32 + (v19 < v32 ? (uint32_t)v22 : 0)) break;
                                        v29 = v29 + 1;
                                        if (*(uint64_u *)&local_1b4[4] == v29) {
                                            v33 = v28;
                                            goto L_b60;
                                        }
                                    }
                                    v34 = v21;
                                    v35 = ((char *)(v8)) + (uint64_t)v20 * 144;
                                    *(uint8_t *)(((char *)(v35)) + v34) = *(uint8_t *)(((char *)(v25)) + v29);
                                    *(uint64_u *)(((char *)(v35)) + (v34 << 3) + 16) = *(uint64_u *)v30;
                                    v8 = *(ptr_u *)&g_14a922e28;
                                    v25 = ((char *)(v8)) + v24;
                                    v36 = *(uint128_t *)v25;
                                    v37 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
                                    v33 = v37 == 0 ? 16 : ctz32(v37);
                                } else {
                                    v33 = v28;
                                    v29 = v21;
                                }
                                v38 = v33 - 1;
                                if (v38 != (uint32_t)v29) {
                                    v39 = (uint32_t)v29;
                                    *(uint8_t *)(((char *)(v25)) + v39) = *(uint8_t *)(((char *)(v25)) + v38);
                                    *(uint64_u *)(((char *)(v25)) + (v39 << 3) + 16) = *(uint64_u *)(((char *)(v25)) + ((uint64_t)v38 << 3) + 16);
                                    v8 = *(ptr_u *)&g_14a922e28;
                                    v20 = v23;
                                    v21 = v38;
                                } else {
                                    v20 = v23;
                                    v21 = v29;
                                }
                            L_b60:
                                if ((uint32_t)v33 != 16) break;
                                v40 = *(uint32_u *)&g_14a922e20;
                                v19 = (v19 + 1) & (v40 - 1);
                                v22 = v40;
                            }
                            v4 = (uint64_t)v20 * 144 + (uint64_t)v8;
                            *(uint8_t *)(v21 + v4) = 128;
                            *(uint32_u *)&g_14a922e24 = *(uint32_u *)&g_14a922e24 - 1;
                            goto L_b71;
                        continue_142b2ca80:
                            v41 = (v16 - 1) & v16;
                            v16 = v41;
                        } while (v16 != 0);
                    }
                    if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                    v11 = v12 + 1;
                }
                v7 = 5;
                goto L_b49;
            }
            v4 = __clobbered_rcx;
        }
    L_b71:
        a2->f0x10_8 = a2->f0x10_8 & 0xfd;
        v42 = sub_144da4370((v4 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14aae3b70 + 256));
        *(uint128_t *)local_138 = *(uint128_t *)a3;
        *(uint64_u *)&local_138[16] = 0;
        *(uint8_t *)&local_138[24] = 0;
        *(uint8_t *)&local_138[25] = v42;
        *(uint32_u *)&local_138[28] = v2;
        v43 = (uint32_t)sub_141b9ba00(((struct s_141b9ba00_0 *)(local_138)), &local_1a8);
        if (v43 >= 5) {
            v44 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a922ec8));
            v45 = (local_1a8 - v44->f0x0_64) / v44->f0x8_32;
            v46 = *(uint32_u *)(v44->f0x28_64 + ((uint64_t)v45 << 2)) & 0x7f000000;
            v47 = *(uint32_u *)&g_14a922dbc;
            *(uint128_t *)local_158 = *(uint128_u *)a3;
            v48 = ror32(v46 | v45, 24);
            ((struct s_140644b10_0 * (*)(FD_ANYARGS))sub_140644b10)(local_180, v47, __noarg);
            v49 = (struct s_141fc5c10_0 *)sub_144f61f30(*(uint32_u *)&g_14a922dc0);
            v50 = *(uint32_u *)&g_14a922db8;
            *(uint32_u *)&local_158[16] = v43;
            *(uint32_u *)&local_158[20] = v48;
            *(uint128_u *)&local_110[80] = 0;
            *(uint64_u *)&local_110[96] = 0;
            sub_141fc5c10(v49, v50, ((struct class_14632a410 *)(local_110)), ((struct s_140001830_35 *)(local_158)));
            sub_140644920(((struct s_140005030_32 *)(local_180)));
        }
        if (*(uint32_u *)&g_14a922e74 == 0) {
            return;
        }
        *(uint32_u *)&g_14a922ea8 = *(uint32_u *)&g_14a922ea8 + 1;
        return;
    }
    if (v1 != 0) {
        v51 = a2->f0x10_8;
        v52 = *(uint8_t *)&local_198[8];
        if ((v51 & 2) != 0) {
            if (v52 == 0) {
                v53 = v51 & 0xfd;
                a2->f0x10_8 = v53;
            }
        } else if (v52 != 0) {
            v54 = v51 | 2;
            a2->f0x10_8 = v54;
        }
    }
    v55 = *(uint32_u *)&g_14a922e20;
    if (v55 != 0) {
        v56 = a2->f0x0_64;
        v57 = *(ptr_u *)&g_14a922e28;
        v58 = v55 - 1;
        v59 = (uint8_t)v56 & 0x7f;
        v60 = (uint32_t)v56 >> 7;
        for (;;) {
            v61 = v60 & v58;
            v62 = ((char *)(v57)) + (uint64_t)v61 * 144;
            v63 = *(uint128_t *)v62;
            v64 = movemask8x16(v_eq8x16(v63, v_shuffle8x16(v59, v59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v64 != 0) {
                v65 = (uint16_t)v64;
                do {
                    v66 = ctz32(v65);
                    if (*(uint64_u *)(((char *)(v62)) + ((uint64_t)v66 << 3) + 16) != v56) goto continue_142b2cb1f;
                    v67 = (v61 << 4) | v66;
                    if (v67 == -1) goto break_b47;
                    v68 = v67 >> 4;
                    v69 = v68;
                    v70 = v66 & 0xf;
                    v71 = v55;
                    for (;;) {
                        v72 = v68;
                        v73 = v72 * 144;
                        v74 = ((char *)(v57)) + v73;
                        v75 = *(uint128_t *)v74;
                        v76 = movemask8x16(v_select8x16(v75, v_neg8x16(v75), v75) & v_ne8x16(v75, 0));
                        v77 = v76 == 0 ? 16 : ctz32(v76);
                        if (__builtin_expect(!!(v68 != v69), 0)) {
                            if (v77 == 0) break;
                            *(uint32_u *)local_1c8 = v71 - 1;
                            *(uint64_u *)local_1c0 = v77;
                            v78 = 0;
                            for (;;) {
                                v79 = (uint64_t)v74 + (v78 << 3) + 16;
                                v80 = (*(uint32_u *)v79 >> 7) & *(uint32_u *)local_1c8;
                                if ((v69 < v80 ? (uint32_t)v71 : 0) + (v69 - v80) <= v68 - v80 + (v68 < v80 ? (uint32_t)v71 : 0)) break;
                                v78 = v78 + 1;
                                if (*(uint64_u *)local_1c0 == v78) {
                                    v81 = v77;
                                    goto L_b37;
                                }
                            }
                            v82 = v70;
                            v83 = ((char *)(v57)) + (uint64_t)v69 * 144;
                            *(uint8_t *)(((char *)(v83)) + v82) = *(uint8_t *)(((char *)(v74)) + v78);
                            *(uint64_u *)(((char *)(v83)) + (v82 << 3) + 16) = *(uint64_u *)v79;
                            v57 = *(ptr_u *)&g_14a922e28;
                            v74 = ((char *)(v57)) + v73;
                            v84 = *(uint128_t *)v74;
                            v85 = movemask8x16(v_select8x16(v84, v_neg8x16(v84), v84) & v_ne8x16(v84, 0));
                            v81 = v85 == 0 ? 16 : ctz32(v85);
                        } else {
                            v81 = v77;
                            v78 = v70;
                        }
                        v86 = v81 - 1;
                        if (v86 != (uint32_t)v78) {
                            v87 = (uint32_t)v78;
                            *(uint8_t *)(((char *)(v74)) + v87) = *(uint8_t *)(((char *)(v74)) + v86);
                            *(uint64_u *)(((char *)(v74)) + (v87 << 3) + 16) = *(uint64_u *)(((char *)(v74)) + ((uint64_t)v86 << 3) + 16);
                            v57 = *(ptr_u *)&g_14a922e28;
                            v69 = v72;
                            v70 = v86;
                        } else {
                            v69 = v72;
                            v70 = v78;
                        }
                    L_b37:
                        if ((uint32_t)v81 != 16) break;
                        v88 = *(uint32_u *)&g_14a922e20;
                        v68 = (v68 + 1) & (v88 - 1);
                        v71 = v88;
                    }
                    *(uint8_t *)(((char *)(v57)) + (uint64_t)v69 * 144 + v70) = 128;
                    *(uint32_u *)&g_14a922e24 = *(uint32_u *)&g_14a922e24 - 1;
                    goto break_b47;
                continue_142b2cb1f:
                    v89 = (v65 - 1) & v65;
                    v65 = v89;
                } while (v65 != 0);
            }
            if (movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0)) != 0) break;
            v60 = v61 + 1;
        }
    }
break_b47:
    v90 = *(uint32_u *)&local_198[4];
    if (v90 == 0) {
        v7 = 0;
        goto L_b51;
    }
    v5 = a2->f0x0_64;
    v7 = v90;
L_b49:
    v91 = ((struct s_14168bc30_0 *)(*(ptr_u *)&g_147bdc000));
    v92 = ((uint64_t)(sub_14552d140(v5)));
    v93 = *(uint128_t *)v92;
    local_178 = *(uint128_t *)(v92 + 48);
    local_168 = v93;
    sub_142b26700(v91, &local_168, &local_178, v7);
L_b51:
    if (v7 == *(uint32_u *)v3) {
        return;
    }
    v94 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v95 = *(uint128_t *)sub_14552d140(a2->f0x0_64);
    ((struct class_146209880 *)((struct class_146209880 *)local_110))->ctor();
    *(uint32_u *)&local_110[16] = 561;
    *(ptr_u *)local_110 = (void *)&g_14632a410;
    *(uint128_u *)&local_110[160] = v95;
    *(uint32_u *)&local_110[176] = v7;
    v96 = v94->vt->vf1(v94, local_110, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_110))->dtor();
    if (v96 == 0) {
        return;
    }
    *(uint32_u *)v3 = v7;
    return;
}

void sub_142b2d000(struct s_142b2d000_0 *a1, struct s_142b2d000_1 *a2, struct s_142b2d000_2 *a3)
{
    uint64_t v1, v28, v31, v32, v33, v34, v37, v41, v42;
    uint32_t v2, v8, v9, v11, v12, v13, v14, v16, v17, v20, v22, v23, v24, v30, v40;
    uint8_t v3, v4, v5, v6, v7;
    void *v10, *v18, *v21, *v26, *v27, *v29, *v35, *v36, *v38, *v39;
    uint128_t v15, v19;
    bool v25;
    uint8_t local_7c[4];
    uint8_t local_78[8];
    uint8_t local_60[32];

    v1 = a2->f0x0_64;
    v2 = a1->f0x30_32;
    v3 = *(uint8_t *)(((char *)(sub_14552d140(v1))) + 32);
    if ((uint8_t)sub_1452d2e40(v3) == 0) {
        return;
    }
    v4 = *(uint8_t *)(((char *)(sub_14552d140(v1))) + 32);
    if ((uint8_t)sub_1404da930(v4) == 0) {
        return;
    }
    v5 = (v2 == 0) & a2->f0x10_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    *(uint32_u *)local_7c = 0;
    sub_145258af0(((struct s_1407ba790_0 *)(local_78)), a1, local_7c);
    v6 = *(uint8_t *)local_78;
    if (v5 != v6) {
        if (v2 == 0) {
            a2->f0x10_8 = (a2->f0x10_8 & 0xfe) | v6;
        }
        v7 = a3->f0x20_8;
        if ((uint8_t)sub_1404da930(v7) != 0) {
            v8 = *(uint32_u *)&g_14a922da8;
            if (v8 == 0) {
                v9 = 0xffffffff;
                v10 = *(ptr_u *)&g_14a922db0;
            } else {
                v11 = v8 - 1;
                v12 = (uint32_t)v7 * 0x85ebca6b;
                v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
                v14 = (v13 >> 16) ^ v13;
                v10 = *(ptr_u *)&g_14a922db0;
                v15 = (uint8_t)v14 & 0x7f;
                v16 = v14 >> 7;
                for (;;) {
                    v17 = v16 & v11;
                    v18 = ((char *)(v10)) + (uint64_t)v17 * 400;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v20 != 0) {
                        v21 = ((char *)(v18)) + 16;
                        v22 = (uint16_t)v20;
                        do {
                            v23 = ctz32(v22);
                            if (*(uint8_t *)(((char *)(v21)) + (uint64_t)v23 * 24) == v7) {
                                v9 = v23 | (v17 << 4);
                                goto break_b18;
                            }
                            v24 = (v22 - 1) & v22;
                            v22 = v24;
                        } while (v22 != 0);
                    }
                    if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                        v9 = 0xffffffff;
                        break;
                    }
                    v16 = v17 + 1;
                }
            }
        break_b18:
            v25 = v9 == -1;
            v26 = (void *)(v25 ? 0 : (v25 ? 0 : (uint64_t)(v9 >> 4) * 400 + (uint64_t)v10 + (uint64_t)(v9 & 0xf) * 24 + 16) + 8);
            if (__builtin_expect(!!(v6 == 0), 1)) {
                v27 = ((char *)(v26)) + 8;
                v28 = *(uint64_u *)v27;
                v29 = ((char *)(v26)) + 4;
                v30 = *(uint32_u *)v29;
                if (v30 == 0) {
                    v31 = v28;
                } else {
                    v32 = (uint64_t)v30 << 3;
                    v33 = v32 - 8;
                    v34 = 0;
                    for (;;) {
                        v31 = v28 + v34;
                        if (*(uint64_u *)v31 == (uint64_t)a2) break;
                        v34 = v34 + 8;
                        if (v32 == v34) goto L_b34;
                    }
                    if (v33 != v34) {
                        v35 = (void *)(v34 + 8);
                        do {
                            v36 = *(ptr_u *)(((char *)(v35)) + v28);
                            if (v36 != a2) {
                                *(ptr_u *)v31 = v36;
                                v31 = v31 + 8;
                            }
                            v35 = ((char *)(v35)) + 8;
                        } while (v32 != (uint64_t)v35);
                    }
                }
                v37 = (uint64_t)v30 << 3;
                v38 = (void *)(v28 + v37);
                if (v31 != (uint64_t)v38) {
                    memmove(((void *)(v31)), v38, v37 + *(uint64_u *)v27 - (uint64_t)v38);
                    *(uint32_u *)v29 = *(uint32_u *)v29 - (uint32_t)(((uint64_t)v38 - v31) >> 3);
                }
            } else {
                v39 = ((char *)(v26)) + 4;
                v40 = *(uint32_u *)v39;
                if (v40 <= 59) {
                    if (v40 == *(uint32_u *)v26) {
                        sub_145791040(((struct s_140a7ac70_2 *)(v26)), (v40 > 1 ? v40 >> 1 : 1) + v40);
                        v41 = *(uint32_u *)v39;
                    } else {
                        v41 = v40;
                    }
                    v42 = *(uint64_u *)(((char *)(v26)) + 8);
                    *(uint32_u *)v39 = v41 + 1;
                    *(ptr_u *)(v42 + ((uint64_t)(uint32_t)v41 << 3)) = a2;
                }
            }
        }
    }
L_b34:
    if (((uint8_t)sub_1452d2e40(a3->f0x20_8) & v6) == 1) {
        a2->f0x8_16 = 0;
        *(uint16_u *)local_7c = 0;
        *(ptr_u *)local_78 = local_7c;
        *(ptr_u *)local_60 = local_78;
        *(ptr_u *)&local_60[8] = (void *)sub_142b2bf70;
        *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        sub_142b2bf80(a1, ((struct s_140007b80_0 *)(local_60)));
        a2->f0x8_16 = *(uint16_u *)local_7c;
    }
    return;
}

int32_t sub_142b2d320(void *a1, uint8_t a2, uint8_t a3)
{
    uint128_t v1, v6, v10, v31, v35, v46;
    uint32_t v2, v5, v7, v8, v11, v13, v14, v15, v22, v27, v28, v30, v32, v33, v36, v37, v38, v39, v40,
        v41, v44, v47, v48, v53, v58, v63, v64, v78, v79, v85, v95;
    uint64_t v3, v19, v25, v51, v56, v61, v65, v66, v69, v72, v73, v76, v81, v82, v83, v86, v87, v90,
        v92, v94;
    void *v4, *v9, *v12, *v29, *v34, *v42, *v43, *v45, *v50, *v52, *v55, *v57, *v60, *v62, *v67, *v68,
        *v70, *v71, *v74, *v75, *v84, *v88, *v89, *v91, *v93;
    struct s_142b2d320_32 *v16;
    struct s_14188ec70_0 *v17;
    int8_t v18, v21, v26, v77, v80;
    struct s_142b2d320_33 *v20;
    struct s_142b2d320_34 *v23;
    struct s_142b2d320_35 *v24;
    bool v49, v54, v59;
    uint8_t local_14d;
    uint8_t local_14c[4];
    uint8_t local_145;
    uint8_t local_144[56];
    uint8_t local_100[40];
    uint8_t local_d8[80];
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_u *)(((char *)(a1)) + 8);
    *(ptr_u *)&local_144[36] = a1;
    local_78 = v1;
    sub_145258940(&local_78, local_100);
    v2 = *(uint32_u *)&g_14a922c08;
    if (v2 == 0) {
        return 1;
    }
    v4 = *(ptr_u *)&g_14a922c10;
    v3 = *(uint64_u *)local_100;
    v5 = v2 - 1;
    v6 = (uint8_t)v3 & 0x7f;
    v7 = (uint32_t)v3 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint64_u *)(((char *)(v12)) + (v14 << 4)) != v3) goto continue_142b2d3d6;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    return 1;
                }
                v16 = ((struct s_140040480_32 *)(*(ptr_u *)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24)));
                if (v16 == NULL) {
                    return 1;
                }
                v17 = ((struct s_140261fe0_0 *)(*(ptr_u *)&local_144[36]));
                *(ptr_u *)&local_144[28] = v16;
                v18 = (v16->f0x24_32 >> 18) & 1;
                v19 = sub_14188ec70(v17, &local_145);
                v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a922ec8));
                v21 = local_145;
                v22 = ((uint64_t)v17 - v20->f0x0_64) / v20->f0x8_32;
                v23 = ((struct s_14188fa90_1 *)(*(ptr_u *)&local_144[28]));
                *(uint32_u *)local_144 = ror32((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v22 << 2)) & 0x7f000000) | v22, 24);
                ((void (*)(FD_ANYARGS))sub_14061bdb0)(v17, &local_88, __noarg);
                *(uint32_u *)local_14c = (((uint64_t)(sub_14188fa90(((struct s_14188fa90_0 *)(local_100)), v23, &local_88))) & 0xffffffffffffff00) | 1;
                v24 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_100[16]));
                if (__builtin_expect(!!(a3 != 0), 0)) {
                    v25 = (uint32_t)v19;
                } else {
                    v26 = v23->f0x20_8;
                    if (v26 == 2) {
                        v25 = (uint32_t)v19;
                    } else {
                        v25 = (uint32_t)v19;
                        if (v26 != 4) {
                            v27 = *(uint32_u *)&g_14a922d80;
                            if (v27 != 0) {
                                v28 = v23->f0x1c_32;
                                v29 = *(ptr_u *)&g_14a922d88;
                                v30 = v27 - 1;
                                v31 = (uint8_t)v28 & 0x7f;
                                v32 = v28 >> 7;
                                for (;;) {
                                    v33 = v32 & v30;
                                    v34 = ((char *)(v29)) + (uint64_t)v33 * 80;
                                    v35 = *(uint128_t *)v34;
                                    v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v36 != 0) {
                                        v37 = (uint16_t)v36;
                                        do {
                                            v38 = ctz32(v37);
                                            if (__builtin_expect(!!(*(uint32_u *)(((char *)(v34)) + ((uint64_t)v38 << 2) + 16) == v28), 0)) {
                                                *(uint32_u *)local_14c = ((uint64_t)v30 & 0xffffffffffffff00) | (uint8_t)((v38 | (v33 << 4)) != -1);
                                                goto L_b23;
                                            }
                                            v39 = (v37 - 1) & v37;
                                            v37 = v39;
                                        } while (v37 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) break;
                                    v32 = v33 + 1;
                                }
                            }
                            *(uint32_u *)local_14c = 0;
                        }
                    }
                }
            L_b23:
                if (__builtin_expect(!!(v24 == NULL), 0)) {
                    v40 = 8;
                } else {
                    v41 = v24->f0x4_32;
                    if (v41 == 0) {
                        v40 = 8;
                    } else {
                        v42 = (void *)v24->f0x8_64;
                        local_14d = 1;
                        *(ptr_u *)&local_100[24] = ((char *)(v42)) + (uint64_t)v41 * 80;
                        v43 = ((char *)(v42)) + 72;
                        v44 = (v25 & 0xffffffffffffff00) | (((uint8_t)v25 & v21) | (v18 | a2));
                        do {
                            v45 = ((char *)(v43)) - 72;
                            v46 = *(uint128_t *)v45;
                            *(uint32_u *)&local_144[52] = *(uint32_u *)(((char *)(v43)) - 48);
                            *(uint64_u *)&local_144[44] = *(uint64_u *)(((char *)(v43)) - 56);
                            v47 = *(uint32_u *)(((char *)(v43)) - 44);
                            v48 = *(uint32_u *)(((char *)(v43)) - 36);
                            v49 = v48 == 0;
                            if (v49) {
                                *(uint64_u *)&local_144[12] = 0;
                            } else {
                                v50 = *(ptr_u *)(((char *)(v43)) - 32);
                                v51 = (uint64_t)v48 << 2;
                                v52 = (void *)sub_144d9c140(4, v51);
                                if (v52 == NULL) {
                                    __trap("bp");
                                }
                                *(ptr_u *)&local_144[12] = v52;
                                memcpy(v52, v50, v51);
                            }
                            v53 = *(uint32_u *)(((char *)(v43)) - 20);
                            v54 = v53 == 0;
                            if (v54) {
                                *(uint64_u *)&local_144[4] = 0;
                            } else {
                                v55 = *(ptr_u *)(((char *)(v43)) - 16);
                                v56 = (uint64_t)v53 << 2;
                                v57 = (void *)sub_144d9c140(4, v56);
                                if (v57 == NULL) {
                                    __trap("bp");
                                }
                                *(ptr_u *)&local_144[4] = v57;
                                memcpy(v57, v55, v56);
                            }
                            *(ptr_u *)&local_100[32] = v45;
                            v58 = *(uint32_u *)(((char *)(v43)) - 4);
                            v59 = v58 == 0;
                            if (v59) {
                                *(uint64_u *)&local_144[20] = 0;
                            } else {
                                v61 = (uint64_t)v58 << 2;
                                v60 = *(ptr_u *)v43;
                                v62 = (void *)sub_144d9c140(4, v61);
                                if (v62 == NULL) {
                                    __trap("bp");
                                }
                                *(ptr_u *)&local_144[20] = v62;
                                memcpy(v62, v60, v61);
                                v44 = v44;
                            }
                            if (__builtin_expect(!!(v47 != 0), 0)) {
                                v63 = v47;
                            } else {
                                v63 = *(uint32_u *)(*(uint64_u *)&local_144[28] + 20);
                            }
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v46, 0)) & 7) == 0) {
                                sub_14061bdb0(((void *)(*(uint64_u *)&local_144[36])), &local_88);
                                v46 = local_88;
                            }
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v46, 0)) & 7) != 0) {
                                v64 = *(uint32_u *)&local_144[52];
                                v65 = *(uint64_u *)&local_144[44];
                                *(uint128_t *)local_d8 = v46;
                                *(uint32_u *)&local_d8[24] = v64;
                                *(uint64_u *)&local_d8[16] = v65;
                                *(uint32_u *)&local_d8[28] = v63;
                                *(uint128_t *)&local_d8[32] = 0;
                                if (!v49) {
                                    v66 = (uint64_t)v48 << 2;
                                    v67 = (void *)sub_144d9c140(4, v66);
                                    *(ptr_u *)&local_d8[40] = v67;
                                    if (__builtin_expect(!!(v67 == NULL), 1)) {
                                        __trap("bp");
                                    }
                                    v68 = *(ptr_u *)&local_144[12];
                                    *(uint32_u *)&local_d8[32] = v48;
                                    memcpy(v67, v68, v66);
                                    *(uint32_u *)&local_d8[36] = v48;
                                }
                                *(uint128_t *)&local_d8[48] = 0;
                                if (!v54) {
                                    v69 = (uint64_t)v53 << 2;
                                    v70 = (void *)sub_144d9c140(4, v69);
                                    *(ptr_u *)&local_d8[56] = v70;
                                    if (v70 == NULL) {
                                        __trap("bp");
                                    }
                                    v71 = *(ptr_u *)&local_144[4];
                                    *(uint32_u *)&local_d8[48] = v53;
                                    memcpy(v70, v71, v69);
                                    *(uint32_u *)&local_d8[52] = v53;
                                }
                                v72 = *(uint64_u *)&local_144[12];
                                *(uint128_t *)&local_d8[64] = 0;
                                if (!v59) {
                                    v73 = (uint64_t)v58 << 2;
                                    v74 = (void *)sub_144d9c140(4, v73);
                                    *(ptr_u *)&local_d8[72] = v74;
                                    if (v74 == NULL) {
                                        __trap("bp");
                                    }
                                    v75 = *(ptr_u *)&local_144[20];
                                    *(uint32_u *)&local_d8[64] = v58;
                                    memcpy(v74, v75, v73);
                                    *(uint32_u *)&local_d8[68] = v58;
                                }
                                v76 = sub_141a19cb0(((struct s_14188fd20_0 *)(local_d8)), local_144, (uint8_t)v44 & 1);
                                v77 = ((uint32_t)v76 == 4) & *(uint8_t *)local_14c;
                                local_14d = local_14d & ((uint32_t)v76 != 4);
                                v78 = (uint32_t)v77 << 3;
                            } else {
                                v72 = *(uint64_u *)&local_144[12];
                                if (__builtin_expect(!!(((uint8_t)v44 & 1) == 0), 0)) {
                                    v79 = 0;
                                    v80 = (v79 == 4) & *(uint8_t *)local_14c;
                                    local_14d = local_14d & (v79 != 4);
                                    v78 = (uint32_t)v80 << 3;
                                } else {
                                    v78 = 9;
                                }
                            }
                            v81 = *(uint64_u *)&local_144[4];
                            v82 = *(uint64_u *)&local_144[20];
                            if (v82 != 0) {
                                sub_144d9c130(v82);
                            }
                            if (v81 != 0) {
                                sub_144d9c130(v81);
                            }
                            if (v72 != 0) {
                                sub_144d9c130(v72);
                            }
                            v83 = *(uint64_u *)&local_100[32];
                            if (v78 != 9 && v78 != 0) break;
                            v43 = ((char *)(v43)) + 80;
                        } while (v83 + 80 != *(uint64_u *)&local_100[24]);
                        if ((local_14d & 1) != 0) {
                            v40 = 8;
                        } else if (((~(uint8_t)*(uint32_u *)local_14c | (uint8_t)v44) & 1) == 0) {
                            sub_14159fdc0(local_144, 1);
                            v40 = 3;
                        } else {
                            v40 = ((uint64_t)((uint32_t)(uint8_t)v44 & 1) << 1) + 5;
                        }
                    }
                }
                v84 = *(ptr_u *)&local_100[8];
                v85 = *(uint32_u *)&local_100[4];
                if (__builtin_expect(!!(v85 != 0), 0)) {
                    v86 = ((uint64_t)v85 << 4) + ((uint64_t)v85 << 6);
                    v87 = 0;
                    do {
                        v88 = ((char *)(v84)) + v87;
                        *(uint32_u *)(((char *)(v88)) + 68) = 0;
                        v89 = ((char *)(v88)) + 72;
                        v90 = *(uint64_u *)v89;
                        if (v90 != 0) {
                            sub_144d9c130(v90);
                        }
                        *(uint32_u *)(((char *)(v88)) + 64) = 0;
                        *(uint64_u *)v89 = 0;
                        *(uint32_u *)(((char *)(v88)) + 52) = 0;
                        v91 = ((char *)(v88)) + 56;
                        v92 = *(uint64_u *)v91;
                        if (v92 != 0) {
                            sub_144d9c130(v92);
                        }
                        *(uint32_u *)(((char *)(v88)) + 48) = 0;
                        *(uint64_u *)v91 = 0;
                        *(uint32_u *)(((char *)(v88)) + 36) = 0;
                        v93 = ((char *)(v88)) + 40;
                        v94 = *(uint64_u *)v93;
                        if (v94 != 0) {
                            sub_144d9c130(v94);
                        }
                        *(uint32_u *)(((char *)(v88)) + 32) = 0;
                        *(uint64_u *)v93 = 0;
                        v87 = v87 + 80;
                    } while (v86 != v87);
                    v84 = *(ptr_u *)&local_100[8];
                    v40 = v40;
                }
                *(uint32_u *)&local_100[4] = 0;
                if (v84 != NULL) {
                    sub_144d9c130(((uint64_t)(v84)));
                }
                return v40;
            continue_142b2d3d6:
                v95 = (v13 - 1) & v13;
                v13 = v95;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return 1;
}

void sub_142b2da30(void *a1)
{
    sub_1413e1ed0(a1, 6); return;
}

void sub_142b2da40(void)
{
    uint32_t v1, v2, v3, v4, v8;
    uint64_t v5;
    uint128_t v6;
    uint8_t v7;
    struct class_1462b03e0 *v9;
    uint64_t local_130;
    uint128_t local_128;
    uint8_t local_110[177];

    v1 = 13;
    do {
        v2 = *(uint32_u *)&g_14a922e0c;
        if (v2 == 0) break;
        v3 = *(uint32_u *)&g_14a922e10;
        v4 = v3 + 1;
        v5 = *(uint64_u *)&g_14a922e18 + (uint64_t)v3 * 20;
        v6 = *(uint128_u *)v5;
        v7 = *(uint8_t *)(v5 + 16);
        v8 = *(uint32_u *)&g_14a922e08;
        *(uint32_u *)&g_14a922e10 = v4 - (v4 < v8 ? 0 : v8);
        *(uint32_u *)&g_14a922e0c = v2 - 1;
        local_128 = v6;
        ((uint64_t (*)(FD_ANYARGS))sub_145258940)(&local_128, &local_130, (uint64_t)v3 * 5);
        sub_142b2db50(local_130, v7 & 1);
        v9 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_146209880 *)((struct class_146209880 *)local_110))->ctor();
        *(uint32_u *)&local_110[16] = 570;
        *(ptr_u *)local_110 = (void *)&g_14632acf0;
        *(uint128_u *)&local_110[160] = v6;
        *(uint8_t *)&local_110[176] = v7;
        v9->vt->vf1(v9, local_110, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_110))->dtor();
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}

void sub_142b2db50(uint64_t a1, uint8_t a2)
{
    int32_t v1, v4, v6, v7, v10, v12, v13, v14, v15, v18, v20, v22, v23, v26, v28, v29, v30, v32;
    void *v2, *v3, *v8, *v11, *v19, *v24, *v27;
    uint128_t v5, v9, v21, v25;
    struct s_142b2db50_32 *v16;
    uint8_t v17;
    struct s_1404da860_0 *v31;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = *(uint32_u *)&g_14a922d90;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14a922d98;
        v4 = v1 - 1;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = (uint32_t)a1 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = ((char *)(v8)) + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(((char *)(v11)) + (v13 << 4)) != a1) goto continue_142b2dbc4;
                    v14 = (v7 << 4) | v13;
                    if (v14 == -1) {
                        v2 = NULL;
                        goto break_b11;
                    }
                    v2 = *(ptr_u *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
                    goto break_b11;
                continue_142b2dbc4:
                    v15 = (v12 - 1) & v12;
                    v12 = v15;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v2 = NULL;
                break;
            }
            v6 = v7 + 1;
        }
    }
break_b11:
    if (a2 == 0) {
        if (v2 != NULL) {
            if ((uint8_t)sub_142b2ad60(*(uint64_u *)v2) == 0) {
                v16 = (struct s_142b2db50_32 *)sub_14552d140(*(uint64_u *)v2);
                local_38 = *(uint128_t *)v16;
                v17 = v16->f0x20_8;
                sub_142b29480(&local_38, v17);
            }
        }
    } else {
        if (v2 != NULL) {
            return;
        }
        v18 = *(uint32_u *)&g_14a922c08;
        if (v18 == 0) {
            return;
        }
        v19 = *(ptr_u *)&g_14a922c10;
        v20 = v18 - 1;
        v21 = (uint8_t)a1 & 0x7f;
        v22 = (uint32_t)a1 >> 7;
        for (;;) {
            v23 = v22 & v20;
            v24 = ((char *)(v19)) + (uint64_t)v23 * 272;
            v25 = *(uint128_t *)v24;
            v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v26 != 0) {
                v27 = ((char *)(v24)) + 16;
                v28 = (uint16_t)v26;
                do {
                    v29 = ctz32(v28);
                    if (*(uint64_u *)(((char *)(v27)) + (v29 << 4)) != a1) goto continue_142b2dc84;
                    v30 = (v23 << 4) | v29;
                    if (v30 == -1) {
                        return;
                    }
                    v31 = ((struct s_1404da860_0 *)(*(ptr_u *)(((char *)(v19)) + (uint64_t)(v30 >> 4) * 272 + ((v29 & 0xf) << 4) + 24)));
                    if (v31 == NULL) {
                        return;
                    }
                    if ((uint8_t)sub_1404da860(v31) == 0) {
                        return;
                    }
                    local_48 = *(uint128_u *)v31;
                    sub_1404dacd0(((struct s_140086830_43 *)(local_28)), &local_48);
                    return;
                continue_142b2dc84:
                    v32 = (v28 - 1) & v28;
                    v28 = v32;
                } while (v28 != 0);
            }
            if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
            v22 = v23 + 1;
        }
    }
    return;
}

struct class_14632b160 *class_14632b160::vf1()
{
    struct class_14632b160 *v1;

    v1 = (struct class_14632b160 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_14632b160_vtbl *)((void *)&g_14632b160));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 570;
        v1->f0xb0_32 = this->f0xb0_32;
    }
    return v1;
}

void sub_142b2dd90(struct s_142b2dd90_0 *a1, uint32_t a2)
{
    if (a1->f0x18_32 != a2 && a1->f0x0_32 != 2) {
        a1->f0x18_32 = a2;
    }
    return;
}

void sub_142b2dda0(void)
{
    struct s_142b2dda0_32 *v1;
    int32_t v2, v5, v6, v9, v10, v11, v12, v13;
    uint64_t v3;
    void *v4, *v7;
    uint8_t v8;
    uint64_t local_30;

    if (*(uint32_u *)&g_14a922d68 == 0) {
        return;
    }
    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a922ec8));
    v2 = v1->f0xc_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0xffffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return;
    }
    do {
        v7 = (void *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3);
        v8 = *(uint8_t *)(((char *)(v7)) + 80);
        local_30 = 0;
        if (v8 == 1) {
            if ((uint8_t)sub_142b2de80(((struct s_14182a450_0 *)(v7)), ((uint64_t)(&local_30))) != 0) {
                *(uint32_u *)(((char *)(v7)) + 72) = 11;
                sub_1413e1ed0(v7, 1);
            }
        }
        v9 = v1->f0xc_32;
        v10 = v3 + 1;
        v11 = v9 > v10 ? v9 : v10;
        v12 = v11 - 1;
        for (;;) {
            if (v12 == (uint32_t)v3) {
                v3 = v11;
                break;
            }
            v13 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v13 & 0xffffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v13;
                break;
            }
            v3 = v13;
        }
    } while ((uint32_t)v3 != v2);
    return;
}

int32_t sub_142b2de80(struct s_142b2de80_0 *a1, uint64_t a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14a922d4c;
    if (v1 != 0) {
        if (((v1 ^ 1) | (a1->f0x0_32 ^ 2)) != 0) {
            return sub_142b2ba60(a1, a2);
        }
    }
    return 0;
}

uint64_t sub_142b2dea0(uint32_t a1, uint64_t a2, void *a3)
{
    uint64_t rax;
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v17, v23;
    uint64_t v2, v15, v16, v20, v21;
    void *v3, *v8, *v11, *v22;
    uint128_t v5, v9;
    int8_t v18;
    struct s_142b2dea0_32 *v19;

    v1 = *(uint32_u *)&g_14a922d58;
    v2 = (rax & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = *(ptr_u *)&g_14a922d60;
    v4 = v1 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 24) != a1) goto continue_142b2df0b;
                v14 = (v7 << 4) | v13;
                v15 = (uint64_t)v3 + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24;
                v16 = v14 != -1 ? v15 + 16 : 0;
                if (v14 == -1) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                v17 = *(uint32_u *)(v15 + 28);
                if (v17 == 0) {
                    v18 = v17;
                    v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v18);
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                v19 = ((struct s_140004550_1 *)(*(ptr_u *)(v16 + 16)));
                if (v19->f0x0_64 != a2) {
                    v20 = (uint64_t)v17 - 1;
                    v21 = 0;
                    v22 = ((char *)((void *)v19)) + 16;
                    for (;;) {
                        if (v20 == v21) {
                            v18 = v17;
                            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v18);
                            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                        }
                        v21 = v21 + 1;
                        if (*(uint64_u *)v22 != a2) {
                            v22 = ((char *)(v22)) + 16;
                        } else {
                            break;
                        }
                    }
                    v2 = (rax & 0xffffffffffffff00) | (uint8_t)(v21 >= v17);
                    v18 = 0;
                } else {
                    *(uint8_t *)a3 = v19->f0x8_8;
                    v2 = 0;
                    v18 = 1;
                }
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v18);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            continue_142b2df0b:
                v23 = (v12 - 1) & v12;
                v12 = v23;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void class_1462fbc40::sub_142b2dfb0()
{
    this->sub_142b2dfe0();
    this->sub_142b2e0b0();
    this->sub_142b2e120(); return;
}

void class_1462fbc40::sub_142b2dfe0()
{
    uint32_t v1, v6, v12;
    void *v2, *v5, *v7, *v10;
    uint64_t v3, v4, v8, v9, v13;
    uint8_t v11;

    sub_142b2a730();
    v1 = this->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            sub_142b26aa0(*(uint32_u *)v5, *(uint32_u *)(((char *)(v5)) + 4) + *(uint32_u *)&g_14abbef40, 1);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = this->f0x1c_32;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)this->f0x20_64;
    v8 = ((uint64_t)v6 << 2) + ((uint64_t)v6 << 3);
    v9 = 0;
    do {
        v10 = ((char *)(v7)) + v9;
        v11 = *(uint8_t *)(((char *)(v10)) + 9);
        if (v11 > 2) goto continue_b9;
        v12 = *(uint32_u *)(((char *)(v10)) + 4);
        if (v12 == -1) {
            sub_142b27600(*(uint32_u *)v10, v11, *(uint8_t *)(((char *)(v10)) + 8));
        } else {
            v13 = sub_1405f2ef0();
            sub_141224220(*(uint32_u *)v10, v11, *(uint8_t *)(((char *)(v10)) + 8), v12 + (uint32_t)v13, 1, 1);
        }
    continue_b9:
        v9 = v9 + 12;
    } while (v8 != v9);
    return;
}

void class_1462fbc40::sub_142b2e0b0()
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5;

    sub_142b2aa80();
    v1 = this->f0x3c_32;
    if (*(uint32_u *)&g_147bd6168 * 1392 / 100 >= v1) {
        v2 = v1;
    } else {
        sub_141c33c80(((struct s_1400598b0_0 *)(&g_147bd6168)), v1);
        v2 = this->f0x3c_32;
    }
    if (v2 != 0) {
        v3 = (void *)this->f0x40_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            sub_141d1ea70(*(uint64_u *)(((char *)(v3)) + v5), 1, 1);
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    return;
}

void class_1462fbc40::sub_142b2e120()
{
    uint32_t v1, v2;
    struct s_142b2e120_32 *v3, *v6;
    void *v4;
    uint64_t v5;

    sub_142b2a970();
    v1 = this->f0x2c_32;
    if (*(uint32_u *)&g_14a922ee0 * 1392 / 100 >= v1) {
        v2 = v1;
    } else {
        sub_142b276d0(v1);
        v2 = this->f0x2c_32;
    }
    if (v2 != 0) {
        v3 = (struct s_142b2e120_32 *)this->f0x30_64;
        v4 = ((char *)((void *)v3)) + ((uint64_t)v2 << 3);
        do {
            v5 = ((uint64_t)(sub_142b273b0(v3->f0x0_32)));
            *(uint8_t *)v5 = v3->f0x4_8;
            *(uint8_t *)(v5 + 1) = v3->f0x5_8;
            v6 = ((struct s_14098c900_32 *)(((char *)((void *)v3)) + 8));
            *(uint8_t *)(v5 + 2) = v3->f0x6_8;
            v3 = v6;
        } while (v3 != v4);
    }
    return;
}

int32_t class_1462fbc40::sub_142b2e190()
{
    this->sub_142b2e1c0();
    this->sub_142b2e500();
    return this->sub_142b2e700();
}

void class_1462fbc40::sub_142b2e1c0()
{
    uint32_t v1, v3, v5, v7, v10, v11, v12, v17, v21, v22, v25, v27, v29, v30, v31, v37, v40, v43, v45;
    void *v2, *v6, *v9, *v16, *v20, *v24, *v28, *v35, *v38, *v44;
    uint64_t v4, v8, v13, v14, v15, v18, v19, v23, v32, v33, v34, v36, v39, v41, v42;
    bool v26, v46;

    sub_142b2e8f0();
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bd6148)));
    v1 = *(uint32_u *)&g_14a922ed4;
    if (this->f0x8_32 < v1) {
        v2 = (void *)sub_144d9c140(4, (uint64_t)v1 << 3);
        v3 = this->f0xc_32;
        if (v3 != 0) {
            memcpy(v2, ((void *)(this->f0x10_64)), (uint64_t)v3 << 3);
        }
        v4 = this->f0x10_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        this->f0x10_64 = (uint64_t)v2;
        this->f0x8_32 = v1;
    }
    v5 = *(uint32_u *)&g_147bd6134;
    if (this->f0x18_32 < v5) {
        v6 = (void *)sub_144d9c140(4, ((uint64_t)v5 << 2) + ((uint64_t)v5 << 3));
        v7 = this->f0x1c_32;
        if (v7 != 0) {
            memcpy(v6, ((void *)(this->f0x20_64)), ((uint64_t)v7 << 2) + ((uint64_t)v7 << 3));
        }
        v8 = this->f0x20_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        this->f0x20_64 = (uint64_t)v6;
        this->f0x18_32 = v5;
    }
    v10 = *(uint32_u *)&g_14a922ed0 << 4;
    v9 = *(ptr_u *)&g_14a922ed8;
    if (v10 == 0) {
        v11 = 0;
    } else {
        v11 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v11 >> 4) * 144 + (v11 & 0xf)))) break;
            v12 = v11 + 1;
            if (v10 == v12) {
                v11 = v10;
                break;
            }
            v11 = v12;
        }
    }
    v13 = (uint64_t)v10 * 9;
    v14 = (uint64_t)(v11 >> 4) * 144 + ((uint64_t)(v11 & 0xf) << 3);
    if (v14 != v13) {
        v15 = v13 + 16;
        v16 = (void *)this->f0x10_64;
        v17 = this->f0xc_32;
        v18 = v14 + 16;
        do {
            v19 = sub_1405f2ef0();
            v20 = ((char *)(v9)) + v18;
            v21 = *(uint32_u *)(((char *)(v20)) + 4);
            v22 = v17 + 1;
            this->f0xc_32 = v22;
            if (v16 != NULL) {
                v23 = sub_1401a7920(v21, (uint32_t)v19);
                v24 = ((char *)(v16)) + ((uint64_t)v17 << 3);
                *(uint32_u *)v24 = *(uint32_u *)v20;
                *(uint32_u *)(((char *)(v24)) + 4) = v23;
            }
            if (v11 == v10) {
                v25 = v10;
                goto continue_b30;
            }
            v25 = v11 + 1;
            for (;;) {
                v26 = v25 == v10;
                if (v25 >= v10) {
                    if (v26) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v25 >> 4) * 144 + (v25 & 0xf)))) goto continue_b30;
                v25 = v25 + 1;
            }
            v25 = v10;
        continue_b30:
            v18 = (uint64_t)(v25 >> 4) * 144 + ((uint64_t)(v25 & 0xf) << 3) + 16;
            v17 = v22;
            v11 = v25;
        } while (v18 != v15);
    }
    v27 = *(uint32_u *)&g_147bd6130;
    v29 = v27 << 4;
    v28 = *(ptr_u *)&g_147bd6138;
    if (v29 == 0) {
        v30 = 0;
    } else {
        v30 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v30 >> 4) * 272 + (v30 & 0xf)))) break;
            v31 = v30 + 1;
            if (v29 == v31) {
                v30 = v29;
                break;
            }
            v30 = v31;
        }
    }
    v32 = (uint64_t)(v27 & 0xfffffff) * 272;
    v33 = (uint64_t)(v30 >> 4) * 272 + (uint8_t)(v30 << 4);
    if (v33 == v32) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd6148))); return;
    }
    v34 = v32 + 16;
    v35 = (void *)this->f0x20_64;
    v36 = v33 + 16;
    v37 = this->f0x1c_32;
    do {
        v38 = ((char *)(v28)) + v36;
        v39 = *(uint64_u *)v38;
        v40 = *(uint32_u *)(((char *)(v38)) + 8);
        if (v40 == -1) {
            v41 = 0xffffffff;
        } else {
            v42 = sub_1405f2ef0();
            v41 = sub_1401a7920(v40, (uint32_t)v42);
        }
        v43 = v37 + 1;
        this->f0x1c_32 = v43;
        if (v35 != NULL) {
            v44 = ((char *)(v35)) + (uint64_t)v37 * 12;
            *(uint32_u *)v44 = (uint32_t)(v39 >> 16);
            *(uint32_u *)(((char *)(v44)) + 4) = v41;
            *(uint8_t *)(((char *)(v44)) + 8) = v39;
            *(uint8_t *)(((char *)(v44)) + 9) = (uint8_t)(v39 >> 8);
        }
        if (v30 == v29) {
            v45 = v29;
            goto continue_b52;
        }
        v45 = v30 + 1;
        for (;;) {
            v46 = v45 == v29;
            if (v45 >= v29) {
                if (v46) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v45 >> 4) * 272 + (v45 & 0xf)))) goto continue_b52;
            v45 = v45 + 1;
        }
        v45 = v29;
    continue_b52:
        v36 = (uint64_t)(v45 >> 4) * 272 + (uint8_t)(v45 << 4) + 16;
        v37 = v43;
        v30 = v45;
    } while (v36 != v34);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd6148))); return;
}

void class_1462fbc40::sub_142b2e500()
{
    uint32_t v1, v3, v6, v7, v8, v14, v17, v18, v21;
    void *v2, *v5, *v16, *v19;
    uint64_t v4, v9, v10, v11, v12, v13, v15, v20;
    bool v22;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_147bd616c;
    if (this->f0x38_32 < v1) {
        v2 = (void *)sub_144d9c140(8, (uint64_t)v1 << 3);
        v3 = this->f0x3c_32;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            memcpy(v2, ((void *)(this->f0x40_64)), (uint64_t)v3 << 3);
        }
        v4 = this->f0x40_64;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            sub_144d9c130(v4);
        }
        this->f0x40_64 = (uint64_t)v2;
        this->f0x38_32 = v1;
    }
    v5 = *(ptr_u *)&g_147bd6170;
    v6 = *(uint32_u *)&g_147bd6168 << 4;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 144 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    v9 = (uint64_t)v6 * 9;
    v10 = (uint64_t)(v7 >> 4) * 144 + ((uint64_t)(v7 & 0xf) << 3);
    if (__builtin_expect(!!(v10 == v9), 1)) {
        return;
    }
    v11 = v9 + 16;
    v12 = v10 + 16;
    do {
        v13 = *(uint64_u *)(((char *)(v5)) + v12);
        v14 = this->f0x3c_32;
        if (v14 != this->f0x38_32) {
            v15 = v14;
            v16 = (void *)this->f0x40_64;
        } else {
            v17 = (v14 < 2 ? 1 : v14 >> 1) + v14;
            v16 = (void *)sub_144d9c140(8, (uint64_t)v17 << 3);
            v18 = this->f0x3c_32;
            if (__builtin_expect(!!(v18 != 0), 0)) {
                v19 = (void *)this->f0x40_64;
                local_48 = (uint64_t)v16;
                memcpy(v16, v19, (uint64_t)v18 << 3);
            }
            v20 = this->f0x40_64;
            if (v20 != 0) {
                local_48 = (uint64_t)v16;
                sub_144d9c130(v20);
            }
            this->f0x40_64 = (uint64_t)v16;
            this->f0x38_32 = v17;
            v15 = this->f0x3c_32;
        }
        this->f0x3c_32 = v15 + 1;
        *(uint64_u *)(((char *)(v16)) + ((uint64_t)(uint32_t)v15 << 3)) = v13;
        if (v7 == v6) {
            v21 = v6;
            goto continue_b26;
        }
        v21 = v7 + 1;
        for (;;) {
            v22 = v21 == v6;
            if (v21 >= v6) {
                if (v22) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v21 >> 4) * 144 + (v21 & 0xf)))) goto continue_b26;
            v21 = v21 + 1;
        }
        v21 = v6;
    continue_b26:
        v12 = (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 16;
        v7 = v21;
    } while (v12 != v11);
    return;
}

int32_t class_1462fbc40::sub_142b2e700()
{
    uint32_t v1, v3, v6, v7, v8, v13, v16, v17, v21;
    void *v2, *v5, *v15, *v19, *v20;
    uint64_t v4, v9, v10, v11, v12, v14, v18;
    bool v22;

    v1 = *(uint32_u *)&g_14a922ee4;
    if (this->f0x28_32 < v1) {
        v2 = (void *)sub_144d9c140(4, (uint64_t)v1 << 3);
        v3 = this->f0x2c_32;
        if (v3 != 0) {
            memcpy(v2, ((void *)(this->f0x30_64)), (uint64_t)v3 << 3);
        }
        v4 = this->f0x30_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        this->f0x30_64 = (uint64_t)v2;
        this->f0x28_32 = v1;
    }
    v5 = *(ptr_u *)&g_14a922ee8;
    v6 = *(uint32_u *)&g_14a922ee0 << 4;
    if (__builtin_expect(!!(v6 == 0), 1)) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 144 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    v9 = (uint64_t)v6 * 9;
    v10 = (uint64_t)(v7 >> 4) * 144 + ((uint64_t)(v7 & 0xf) << 3);
    if (v10 == v9) {
        return v6;
    }
    v11 = v9 + 16;
    v12 = v10 + 16;
    do {
        v13 = this->f0x2c_32;
        if (v13 != this->f0x28_32) {
            v14 = v13;
            v15 = (void *)this->f0x30_64;
        } else {
            v16 = (v13 < 2 ? 1 : v13 >> 1) + v13;
            v15 = (void *)sub_144d9c140(4, (uint64_t)v16 << 3);
            v17 = this->f0x2c_32;
            if (v17 != 0) {
                memcpy(v15, ((void *)(this->f0x30_64)), (uint64_t)v17 << 3);
            }
            v18 = this->f0x30_64;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            this->f0x30_64 = (uint64_t)v15;
            this->f0x28_32 = v16;
            v14 = this->f0x2c_32;
        }
        v19 = ((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3);
        this->f0x2c_32 = v14 + 1;
        if (v15 != NULL) {
            *(uint32_u *)(((char *)(v19)) + 3) = 0;
            *(uint32_u *)v19 = 0;
        }
        v20 = ((char *)(v5)) + v12;
        *(uint32_u *)v19 = *(uint32_u *)v20;
        *(uint8_t *)(((char *)(v19)) + 4) = *(uint8_t *)(((char *)(v20)) + 4);
        *(uint8_t *)(((char *)(v19)) + 5) = *(uint8_t *)(((char *)(v20)) + 5);
        *(uint8_t *)(((char *)(v19)) + 6) = *(uint8_t *)(((char *)(v20)) + 6);
        if (v7 == v6) {
            v21 = v6;
            goto continue_b31;
        }
        v21 = v7 + 1;
        for (;;) {
            v22 = v21 == v6;
            if (v21 >= v6) {
                if (v22) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v21 >> 4) * 144 + (v21 & 0xf)))) goto continue_b31;
            v21 = v21 + 1;
        }
        v21 = v6;
    continue_b31:
        v12 = (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 16;
        v7 = v21;
    } while (v12 != v11);
    return v21;
}

void sub_142b2e8f0(void)
{
    uint32_t v1, v3, v4, v5, v8, v9, v10, v12, v13, v14, v15, v16, v18, v20, v21, v22, v25, v27, v29,
        v30, v31, v32, v37, v38, v39, v42, v47, v48, v50, v51, v52, v53, v54;
    void *v2, *v19, *v35, *v45;
    uint64_t v6, v11, v17, v23, v26, v28, v33, v34, v40, v41, v43, v44, v49, v55;
    struct s_142b2e8f0_32 *v7;
    struct s_142b2e8f0_33 *v24;
    uint128_t v36, v46;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bd6148)));
    v1 = *(uint32_u *)&g_147bd6130;
    v2 = *(ptr_u *)&g_147bd6138;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (__builtin_expect(!!(v6 != (uint64_t)(v1 & 0xfffffff) * 272), 1)) {
        v7 = ((struct s_140014c20_0 *)(((char *)(v2)) + (v6 + 16)));
        v8 = v3;
        v9 = v1;
        do {
            v10 = v7->f0x8_32;
            if (__builtin_expect(!!(v10 != -1), 1)) {
                v11 = sub_1405f2ef0();
                if (__builtin_expect(!!((uint8_t)sub_144db7780(v10, (uint32_t)v11) != 0), 1)) {
                    if (v4 != v8) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
                            v12 = v4 + 1;
                            if (v8 == v12) {
                                v4 = v8;
                                break;
                            }
                            v4 = v12;
                        }
                    }
                    sub_142b002f0(v4);
                    v13 = *(uint32_u *)&g_147bd6130;
                    v2 = *(ptr_u *)&g_147bd6138;
                    v14 = v13 << 4;
                    if (v4 == v14) {
                        v9 = v13;
                        v8 = v4;
                        goto continue_b25;
                    }
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
                            v9 = v13;
                            v8 = v14;
                            goto continue_b25;
                        }
                        v15 = v4 + 1;
                        if (v14 == v15) {
                            v8 = v14;
                            v9 = v13;
                            v4 = v8;
                            goto continue_b25;
                        }
                        v4 = v15;
                    }
                }
            }
            if (v4 != v8) {
                for (;;) {
                    v16 = v4 + 1;
                    if (v16 >= v8) {
                        if (v16 == v8) break;
                        v4 = v16;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) {
                            v4 = v16;
                            goto continue_b25;
                        }
                        v4 = v16;
                    }
                }
                v4 = v8;
            } else {
                v8 = v4;
            }
        continue_b25:
            v17 = (uint8_t)(v4 << 4) + (uint64_t)(v4 >> 4) * 272;
            v7 = ((struct s_140014c20_0 *)(((char *)(v2)) + v17 + 16));
        } while (v17 != (uint64_t)(v9 & 0xfffffff) * 272);
    }
    v18 = *(uint32_u *)&g_14a922ed0;
    v19 = *(ptr_u *)&g_14a922ed8;
    v20 = v18 << 4;
    if (v20 == 0) {
        v21 = 0;
    } else {
        v21 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)(v21 >> 4) * 144 + (v21 & 0xf)))) break;
            v22 = v21 + 1;
            if (v20 == v22) {
                v21 = v20;
                break;
            }
            v21 = v22;
        }
    }
    v23 = (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3);
    if (__builtin_expect(!!(v23 == (uint64_t)v20 * 9), 0)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd6148))); return;
    }
    v24 = ((struct s_140001550_33 *)(((char *)(v19)) + (v23 + 16)));
    v25 = v20;
    v26 = v18;
    do {
        v27 = v24->f0x4_32;
        if (v27 != -1) {
            v28 = sub_1405f2ef0();
            if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144db7780)(v27, (uint32_t)v28, 0)   != 0), 1)) {
                if (v21 != v25) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)(v21 >> 4) * 144 + (v21 & 0xf)))) break;
                        v29 = v21 + 1;
                        if (v25 == v29) {
                            v21 = v25;
                            break;
                        }
                        v21 = v29;
                    }
                }
                v30 = v21 >> 4;
                v31 = v30;
                v32 = v21 & 0xf;
                for (;;) {
                    v33 = v30;
                    v34 = v33 * 144;
                    v35 = ((char *)(v19)) + v34;
                    v36 = *(uint128_t *)v35;
                    v37 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
                    v38 = v37 == 0 ? 16 : ctz32(v37);
                    if (__builtin_expect(!!(v30 != v31), 1)) {
                        if (v38 == 0) break;
                        v39 = v26 + 0x1ffffff;
                        v40 = 0;
                        for (;;) {
                            v41 = (uint64_t)v35 + (v40 << 3) + 16;
                            v42 = (*(uint32_u *)v41 >> 7) & v39;
                            if (v31 - v42 + (v31 < v42 ? (uint32_t)v26 : 0) <= v30 - v42 + (v30 < v42 ? (uint32_t)v26 : 0)) break;
                            v40 = v40 + 1;
                            if (v38 == v40) {
                                v43 = v38;
                                goto L_b52;
                            }
                        }
                        v44 = v32;
                        v45 = ((char *)(v19)) + (uint64_t)v31 * 144;
                        *(uint8_t *)(((char *)(v45)) + v44) = *(uint8_t *)(((char *)(v35)) + v40);
                        *(uint64_u *)(((char *)(v45)) + (v44 << 3) + 16) = *(uint64_u *)v41;
                        v19 = *(ptr_u *)&g_14a922ed8;
                        v35 = ((char *)(v19)) + v34;
                        v46 = *(uint128_t *)v35;
                        v47 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                        v43 = v47 == 0 ? 16 : ctz32(v47);
                    } else {
                        v43 = v38;
                        v40 = v32;
                    }
                    v48 = v43 - 1;
                    if (v48 != (uint32_t)v40) {
                        v49 = (uint32_t)v40;
                        *(uint8_t *)(((char *)(v35)) + v49) = *(uint8_t *)(((char *)(v35)) + v48);
                        *(uint64_u *)(((char *)(v35)) + (v49 << 3) + 16) = *(uint64_u *)(((char *)(v35)) + ((uint64_t)v48 << 3) + 16);
                        v19 = *(ptr_u *)&g_14a922ed8;
                        v31 = v33;
                        v32 = v48;
                    } else {
                        v31 = v33;
                        v32 = v40;
                    }
                L_b52:
                    if ((uint32_t)v43 != 16) break;
                    v50 = *(uint32_u *)&g_14a922ed0;
                    v30 = (v30 + 1) & (v50 - 1);
                    v26 = v50;
                }
                *(uint8_t *)(((char *)(v19)) + (uint64_t)v31 * 144 + v32) = 128;
                *(uint32_u *)&g_14a922ed4 = *(uint32_u *)&g_14a922ed4 - 1;
                v51 = *(uint32_u *)&g_14a922ed0;
                v19 = *(ptr_u *)&g_14a922ed8;
                v52 = v51 << 4;
                if (v21 == v52) {
                    v26 = v51;
                    v25 = v21;
                    goto continue_b65;
                }
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)(v21 >> 4) * 144 + (v21 & 0xf)))) {
                        v26 = v51;
                        v25 = v52;
                        goto continue_b65;
                    }
                    v53 = v21 + 1;
                    if (v52 == v53) {
                        v25 = v52;
                        v26 = v51;
                        v21 = v25;
                        goto continue_b65;
                    }
                    v21 = v53;
                }
            }
        }
        if (v21 == v25) {
            v25 = v21;
        } else {
            for (;;) {
                v54 = v21 + 1;
                if (v54 >= v25) {
                    if (v54 == v25) break;
                    v21 = v54;
                } else {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)(v54 >> 4) * 144 + (v54 & 0xf)))) {
                        v21 = v54;
                        goto continue_b65;
                    }
                    v21 = v54;
                }
            }
            v21 = v25;
        }
    continue_b65:
        v55 = (uint64_t)(v21 >> 4) * 144 + (uint64_t)v19 + ((uint64_t)(v21 & 0xf) << 3);
        v24 = (struct s_142b2e8f0_33 *)(v55 + 16);
    } while (v55 != (uint64_t)((uint32_t)v26 & 0xfffffff) * 144 + (uint64_t)v19);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd6148))); return;
}

uint64_t class_1462fbc90::sub_142b2ed50()
{
    this->sub_142b2ed80();
    this->sub_142b2eef0();
    return this->sub_142b2ef70();
}

void class_1462fbc90::sub_142b2ed80()
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v13;
    void *v2;
    struct s_1428c1cb0_0 *v6;
    uint64_t v9, v12;
    uint8_t v10;
    uint8_t local_52;
    uint8_t local_51;
    uint32_t local_50;
    uint8_t local_4c[12];

    sub_142b2a730();
    v1 = this->f0xc_32;
    v2 = ((char *)((void *)this)) + 8;
    v3 = 0;
    while (v1 != v3) {
        *(uint32_u *)local_4c = 0;
        local_50 = 0;
        if ((uint8_t)sub_1428c1a20(((struct s_140054850_0 *)(v2)), v3, local_4c, &local_50) != 0) {
            sub_142b26aa0(*(uint32_u *)local_4c, local_50 + *(uint32_u *)&g_14abbef40, 1);
        }
        v4 = v3 + 1;
        v3 = v4;
    }
    v5 = this->f0x2c_32;
    if (v5 == 0) {
        return;
    }
    v6 = ((struct s_1428c1cb0_0 *)(((char *)((void *)this)) + 40));
    *(ptr_u *)&local_4c[4] = v6;
    v7 = 0;
    v8 = v5;
    do {
        *(uint32_u *)local_4c = 0;
        local_50 = 0;
        local_52 = 0;
        local_51 = 0;
        v9 = sub_1428c1cb0(v6, v7, local_4c, &local_50, ((uint64_t)(&local_52)), ((uint64_t)(&local_51)));
        v10 = local_51;
        if (((v10 < 3) & (uint8_t)v9) != 1) goto continue_b12;
        v11 = local_50;
        if (v11 == -1) {
            sub_142b27600(*(uint32_u *)local_4c, v10, local_52);
        } else {
            v12 = sub_1405f2ef0();
            sub_141224220(*(uint32_u *)local_4c, v10, local_52, v11 + (uint32_t)v12, 1, 1);
        }
        v8 = v8;
        v6 = ((struct s_1428c1cb0_0 *)(*(ptr_u *)&local_4c[4]));
    continue_b12:
        v13 = v7 + 1;
        v7 = v13;
    } while (v8 != v7);
    return;
}

void class_1462fbc90::sub_142b2eef0()
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5;

    sub_142b2aa80();
    v1 = this->f0xac_32;
    if (*(uint32_u *)&g_147bd6168 * 1392 / 100 >= v1) {
        v2 = v1;
    } else {
        sub_141c33c80(((struct s_1400598b0_0 *)(&g_147bd6168)), v1);
        v2 = this->f0xac_32;
    }
    if (v2 != 0) {
        v3 = (void *)this->f0xb0_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            sub_141d1ea70(*(uint64_u *)(((char *)(v3)) + v5), 1, 1);
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    return;
}

uint64_t class_1462fbc90::sub_142b2ef70()
{
    uint32_t v1, v2, v4, v6;
    void *v3;
    uint64_t v5;
    uint8_t local_47;
    uint8_t local_46;
    uint8_t local_45;
    uint32_t local_44;

    sub_142b2a970();
    v1 = this->f0x6c_32;
    v2 = *(uint32_u *)&g_14a922ee0 * 1392 / 100;
    if (v2 >= v1) {
        if (v1 == 0) {
            return v2;
        }
    } else {
        sub_142b276d0(v1);
    }
    v3 = ((char *)((void *)this)) + 104;
    v4 = 0;
    for (;;) {
        local_44 = 0;
        local_46 = 0;
        local_45 = 0;
        local_47 = 0;
        v5 = sub_1428c1f90(((struct s_140ec14f0_3 *)(v3)), v4, &local_44, &local_45, ((uint64_t)(&local_46)), ((uint64_t)(&local_47)));
        if (__builtin_expect(!!((uint8_t)v5 != 0), 1)) {
            v5 = ((uint64_t)(sub_142b273b0(local_44)));
            *(uint8_t *)v5 = local_45;
            *(uint8_t *)(v5 + 1) = local_46;
            *(uint8_t *)(v5 + 2) = local_47;
        }
        v6 = v4 + 1;
        if (v1 == v6) {
            return v5;
        }
        v4 = v6;
    }
}

int32_t class_1462fbc90::sub_142b2f040()
{
    this->sub_142b2f070();
    this->sub_142b2f2d0();
    return this->sub_142b2f500();
}

void class_1462fbc90::sub_142b2f070()
{
    void *v1, *v2, *v3, *v12, *v17, *v25;
    uint32_t v4, v5, v6, v14, v16, v18, v19, v20, v27, v30;
    uint64_t v7, v8, v9, v10, v11, v13, v21, v22, v23, v24, v26, v28, v29;
    bool v15, v31;

    sub_142b2e8f0();
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bd6148)));
    v1 = ((char *)((void *)this)) + 8;
    sub_1428c18f0(((struct s_140054850_0 *)(v1)), *(uint32_u *)&g_14a922ed4);
    v2 = ((char *)((void *)this)) + 40;
    sub_1428c1a60(((struct s_140ec14f0_3 *)(v2)), *(uint32_u *)&g_147bd6134);
    v4 = *(uint32_u *)&g_14a922ed0 << 4;
    v3 = *(ptr_u *)&g_14a922ed8;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 144 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)v4 * 9;
    v8 = (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3);
    if (v8 != v7) {
        v9 = v7 + 16;
        v10 = v8 + 16;
        do {
            v11 = sub_1405f2ef0();
            v12 = ((char *)(v3)) + v10;
            v13 = sub_1401a7920(*(uint32_u *)(((char *)(v12)) + 4), (uint32_t)v11);
            sub_1428c19e0(((struct s_140054850_0 *)(v1)), *(uint32_u *)v12, (uint32_t)v13);
            if (v5 == v4) {
                v14 = v4;
                goto continue_b16;
            }
            v14 = v5 + 1;
            for (;;) {
                v15 = v14 == v4;
                if (v14 >= v4) {
                    if (v15) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 144 + (v14 & 0xf)))) goto continue_b16;
                v14 = v14 + 1;
            }
            v14 = v4;
        continue_b16:
            v10 = (uint64_t)(v14 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 16;
            v5 = v14;
        } while (v10 != v9);
    }
    v16 = *(uint32_u *)&g_147bd6130;
    v18 = v16 << 4;
    v17 = *(ptr_u *)&g_147bd6138;
    if (v18 == 0) {
        v19 = 0;
    } else {
        v19 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) break;
            v20 = v19 + 1;
            if (v18 == v20) {
                v19 = v18;
                break;
            }
            v19 = v20;
        }
    }
    v21 = (uint64_t)(v16 & 0xfffffff) * 272;
    v22 = (uint64_t)(v19 >> 4) * 272 + (uint8_t)(v19 << 4);
    if (v22 == v21) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd6148))); return;
    }
    v23 = v21 + 16;
    v24 = v22 + 16;
    do {
        v25 = ((char *)(v17)) + v24;
        v26 = *(uint64_u *)v25;
        v27 = *(uint32_u *)(((char *)(v25)) + 8);
        if (v27 == -1) {
            v28 = 0xffffffff;
        } else {
            v29 = sub_1405f2ef0();
            v28 = (uint32_t)sub_1401a7920(v27, (uint32_t)v29);
        }
        sub_1428c1c30(((struct s_140ec14f0_3 *)(v2)), v26 >> 16, v28, (uint8_t)v26, (uint8_t)(v26 >> 8));
        if (__builtin_expect(!!(v19 == v18), 0)) {
            v30 = v18;
            goto continue_b36;
        }
        v30 = v19 + 1;
        for (;;) {
            v31 = v30 == v18;
            if (v30 >= v18) {
                if (v31) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v30 >> 4) * 272 + (v30 & 0xf)))) goto continue_b36;
            v30 = v30 + 1;
        }
        v30 = v18;
    continue_b36:
        v24 = (uint64_t)(v30 >> 4) * 272 + (uint8_t)(v30 << 4) + 16;
        v19 = v30;
    } while (v24 != v23);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd6148))); return;
}

void class_1462fbc90::sub_142b2f2d0()
{
    uint32_t v1, v3, v6, v7, v8, v14, v17, v18, v21;
    void *v2, *v5, *v16, *v19;
    uint64_t v4, v9, v10, v11, v12, v13, v15, v20;
    bool v22;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_147bd616c;
    if (this->f0xa8_32 < v1) {
        v2 = (void *)sub_144d9c140(8, (uint64_t)v1 << 3);
        v3 = this->f0xac_32;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            memcpy(v2, ((void *)(this->f0xb0_64)), (uint64_t)v3 << 3);
        }
        v4 = this->f0xb0_64;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            sub_144d9c130(v4);
        }
        this->f0xb0_64 = (uint64_t)v2;
        this->f0xa8_32 = v1;
    }
    v5 = *(ptr_u *)&g_147bd6170;
    v6 = *(uint32_u *)&g_147bd6168 << 4;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 144 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    v9 = (uint64_t)v6 * 9;
    v10 = (uint64_t)(v7 >> 4) * 144 + ((uint64_t)(v7 & 0xf) << 3);
    if (__builtin_expect(!!(v10 == v9), 1)) {
        return;
    }
    v11 = v9 + 16;
    v12 = v10 + 16;
    do {
        v13 = *(uint64_u *)(((char *)(v5)) + v12);
        v14 = this->f0xac_32;
        if (v14 != this->f0xa8_32) {
            v15 = v14;
            v16 = (void *)this->f0xb0_64;
        } else {
            v17 = (v14 < 2 ? 1 : v14 >> 1) + v14;
            v16 = (void *)sub_144d9c140(8, (uint64_t)v17 << 3);
            v18 = this->f0xac_32;
            if (__builtin_expect(!!(v18 != 0), 0)) {
                v19 = (void *)this->f0xb0_64;
                local_48 = (uint64_t)v16;
                memcpy(v16, v19, (uint64_t)v18 << 3);
            }
            v20 = this->f0xb0_64;
            if (v20 != 0) {
                local_48 = (uint64_t)v16;
                sub_144d9c130(v20);
            }
            this->f0xb0_64 = (uint64_t)v16;
            this->f0xa8_32 = v17;
            v15 = this->f0xac_32;
        }
        this->f0xac_32 = v15 + 1;
        *(uint64_u *)(((char *)(v16)) + ((uint64_t)(uint32_t)v15 << 3)) = v13;
        if (v7 == v6) {
            v21 = v6;
            goto continue_b26;
        }
        v21 = v7 + 1;
        for (;;) {
            v22 = v21 == v6;
            if (v21 >= v6) {
                if (v22) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v21 >> 4) * 144 + (v21 & 0xf)))) goto continue_b26;
            v21 = v21 + 1;
        }
        v21 = v6;
    continue_b26:
        v12 = (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 16;
        v7 = v21;
    } while (v12 != v11);
    return;
}

int32_t class_1462fbc90::sub_142b2f500()
{
    void *v1, *v2, *v10;
    uint32_t v3, v4, v5, v11;
    uint64_t v6, v7, v8, v9;
    bool v12;

    v1 = ((char *)((void *)this)) + 104;
    sub_1428c1d20(((struct s_140ec14f0_3 *)(v1)), *(uint32_u *)&g_14a922ee4);
    v2 = *(ptr_u *)&g_14a922ee8;
    v3 = *(uint32_u *)&g_14a922ee0 << 4;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)v3 * 9;
    v7 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (v7 == v6) {
        return v3;
    }
    v8 = v6 + 16;
    v9 = v7 + 16;
    do {
        v10 = ((char *)(v2)) + v9;
        sub_1428c1f10(((struct s_140ec14f0_3 *)(v1)), *(uint32_u *)v10, *(uint8_t *)(((char *)(v10)) + 4), *(uint8_t *)(((char *)(v10)) + 5), *(uint8_t *)(((char *)(v10)) + 6));
        if (v4 == v3) {
            v11 = v3;
            goto continue_b16;
        }
        v11 = v4 + 1;
        for (;;) {
            v12 = v11 == v3;
            if (v11 >= v3) {
                if (v12) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 144 + (v11 & 0xf)))) goto continue_b16;
            v11 = v11 + 1;
        }
        v11 = v3;
    continue_b16:
        v9 = (uint64_t)(v11 >> 4) * 144 + ((uint64_t)(v11 & 0xf) << 3) + 16;
        v4 = v11;
    } while (v9 != v8);
    return v11;
}

void *sub_142b2f610(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v4, v8, v9, v12, v13, v16, v18, v19, v20, v23, v25, v28, v30, v31, v32, v33, v34;
    void *v2, *v3, *v14, *v17, *v26, *v29;
    uint64_t v5, v6, v7, v22, v24;
    uint128_t v10, v11, v15, v27;
    bool v21;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bd6148)));
    v1 = *(uint32_u *)&g_147bd6130;
    if (v1 == 0) {
        v2 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd6148)));
        return v2;
    }
    v3 = *(ptr_u *)&g_147bd6138;
    v4 = v1 - 1;
    v5 = ((uint64_t)a1 << 16) + a2 + 512;
    v6 = ((a1 >> 17) ^ v5) * 0xff51afd7ed558ccd;
    v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
    v8 = (v7 >> 33) ^ v7;
    v9 = v8 >> 7;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v12 = v9;
    for (;;) {
        v13 = v12 & v4;
        v14 = ((char *)(v3)) + (uint64_t)v13 * 272;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v11));
        if (__builtin_expect(!!(v16 != 0), 0)) {
            v17 = ((char *)(v14)) + 16;
            v18 = (uint16_t)v16;
            for (;;) {
                v19 = ctz32(v18);
                if (*(uint64_u *)(((char *)(v17)) + (v19 << 4)) == v5) {
                    v20 = (v13 << 4) | v19;
                    v21 = v20 == -1;
                    v22 = v21 ? 0 : ((v19 & 0xf) << 4) + ((uint64_t)(v20 >> 4) * 272 + (uint64_t)v3) + 16;
                    if (v21) {
                        v2 = NULL;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd6148)));
                        return v2;
                    }
                    v2 = (void *)(v22 + 8);
                    v23 = *(uint32_u *)v2;
                    if (v23 == -1) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd6148)));
                        return v2;
                    }
                    v24 = sub_1405f2ef0();
                    if ((uint8_t)sub_144db7780(v23, (uint32_t)v24) == 0) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd6148)));
                        return v2;
                    }
                    for (;;) {
                        v25 = v9 & v4;
                        v26 = ((char *)(v3)) + (uint64_t)v25 * 272;
                        v27 = *(uint128_t *)v26;
                        v28 = movemask8x16(v_eq8x16(v27, v11));
                        if (__builtin_expect(!!(v28 != 0), 0)) {
                            v29 = ((char *)(v26)) + 16;
                            v30 = (uint16_t)v28;
                            for (;;) {
                                v31 = ctz32(v30);
                                if (*(uint64_u *)(((char *)(v29)) + (v31 << 4)) == v5) {
                                    v32 = v31 | (v25 << 4);
                                    if (__builtin_expect(!!(v32 == -1), 1)) {
                                        v2 = NULL;
                                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd6148)));
                                        return v2;
                                    }
                                    sub_142b002f0(v32);
                                    v2 = NULL;
                                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd6148)));
                                    return v2;
                                }
                                v33 = (v30 - 1) & v30;
                                if (v33 == 0) break;
                                v30 = v33;
                            }
                        }
                        if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) {
                            v2 = NULL;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd6148)));
                            return v2;
                        }
                        v9 = v25 + 1;
                    }
                }
                v34 = (v18 - 1) & v18;
                if (v34 == 0) break;
                v18 = v34;
            }
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
            v2 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd6148)));
            return v2;
        }
        v12 = v13 + 1;
    }
}

void sub_142b2f7e0(uint64_t a1, uint8_t a2)
{
    uint32_t v1, v3, v4, v7, v8, v11, v13, v14, v15, v16, v17, v19, v20, v23, v24, v25, v26, v27, v28,
        v29, v35, v36, v37, v40, v45, v46, v48, v49, v50;
    void *v2, *v9, *v12, *v18, *v21, *v33, *v43;
    uint128_t v5, v6, v10, v22, v34, v44;
    uint64_t v30, v31, v32, v38, v39, v41, v42, v47;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = *(uint32_u *)&g_14a922c08;
    local_60 = a1;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a922c10;
    v3 = v1 - 1;
    v4 = (uint32_t)a1 >> 7;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v4;
    for (;;) {
        v8 = v7 & v3;
        v9 = ((char *)(v2)) + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v6));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint64_u *)(((char *)(v12)) + (v14 << 4)) != a1) goto continue_142b2f85d;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    return;
                }
                if (*(uint64_u *)(((char *)(v2)) + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24) == 0) {
                    return;
                }
                if (a2 != 0) {
                    sub_141faa1d0(((struct s_1400598b0_0 *)(&g_14a922ce8)), ((struct s_1400155c0_1 *)(local_58)), &local_60);
                    if (*(uint8_t *)&local_58[16] != 1) {
                        return;
                    }
                    v16 = *(uint32_u *)&local_58[12];
                    *(uint64_u *)((uint64_t)(v16 >> 4) * 144 + *(uint64_u *)local_58 + ((uint64_t)(v16 & 0xf) << 3) + 16) = a1;
                    return;
                }
                v17 = *(uint32_u *)&g_14a922ce8;
                if (v17 == 0) {
                    return;
                }
                v18 = *(ptr_u *)&g_14a922cf0;
                v19 = v17 - 1;
                for (;;) {
                    v20 = v4 & v19;
                    v21 = ((char *)(v18)) + (uint64_t)v20 * 144;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_eq8x16(v22, v6));
                    if (v23 != 0) {
                        v24 = (uint16_t)v23;
                        do {
                            v25 = ctz32(v24);
                            if (*(uint64_u *)(((char *)(v21)) + ((uint64_t)v25 << 3) + 16) != a1) goto continue_142b2f945;
                            v26 = (v20 << 4) | v25;
                            if (v26 == -1) {
                                return;
                            }
                            v27 = v26 >> 4;
                            v28 = v27;
                            v29 = v25 & 0xf;
                            v30 = v17;
                            for (;;) {
                                v31 = v27;
                                v32 = v31 * 144;
                                v33 = ((char *)(v18)) + v32;
                                v34 = *(uint128_t *)v33;
                                v35 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                                v36 = v35 == 0 ? 16 : ctz32(v35);
                                if (__builtin_expect(!!(v27 != v28), 1)) {
                                    if (v36 == 0) break;
                                    v37 = v30 - 1;
                                    v38 = 0;
                                    for (;;) {
                                        v39 = (uint64_t)v33 + (v38 << 3) + 16;
                                        v40 = (*(uint32_u *)v39 >> 7) & v37;
                                        if (v28 - v40 + (v28 < v40 ? (uint32_t)v30 : 0) <= (v27 < v40 ? (uint32_t)v30 : 0) + (v27 - v40)) break;
                                        v38 = v38 + 1;
                                        if (v36 == v38) {
                                            v41 = v36;
                                            goto L_b27;
                                        }
                                    }
                                    v42 = v29;
                                    v43 = ((char *)(v18)) + (uint64_t)v28 * 144;
                                    *(uint8_t *)(((char *)(v43)) + v42) = *(uint8_t *)(((char *)(v33)) + v38);
                                    *(uint64_u *)(((char *)(v43)) + (v42 << 3) + 16) = *(uint64_u *)v39;
                                    v18 = *(ptr_u *)&g_14a922cf0;
                                    v33 = ((char *)(v18)) + v32;
                                    v44 = *(uint128_t *)v33;
                                    v45 = movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0));
                                    v41 = v45 == 0 ? 16 : ctz32(v45);
                                } else {
                                    v41 = v36;
                                    v38 = v29;
                                }
                                v46 = v41 - 1;
                                if (v46 != (uint32_t)v38) {
                                    v47 = (uint32_t)v38;
                                    *(uint8_t *)(((char *)(v33)) + v47) = *(uint8_t *)(((char *)(v33)) + v46);
                                    *(uint64_u *)(((char *)(v33)) + (v47 << 3) + 16) = *(uint64_u *)(((char *)(v33)) + ((uint64_t)v46 << 3) + 16);
                                    v18 = *(ptr_u *)&g_14a922cf0;
                                    v28 = v31;
                                    v29 = v46;
                                } else {
                                    v28 = v31;
                                    v29 = v38;
                                }
                            L_b27:
                                if ((uint32_t)v41 != 16) break;
                                v48 = *(uint32_u *)&g_14a922ce8;
                                v27 = (v27 + 1) & (v48 - 1);
                                v30 = v48;
                            }
                            *(uint8_t *)(((char *)(v18)) + (uint64_t)v28 * 144 + v29) = 128;
                            *(uint32_u *)&g_14a922cec = *(uint32_u *)&g_14a922cec - 1;
                            return;
                        continue_142b2f945:
                            v49 = (v24 - 1) & v24;
                            v24 = v49;
                        } while (v24 != 0);
                    }
                    if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
                        return;
                    }
                    v4 = v20 + 1;
                }
            continue_142b2f85d:
                v50 = (v13 - 1) & v13;
                v13 = v50;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}

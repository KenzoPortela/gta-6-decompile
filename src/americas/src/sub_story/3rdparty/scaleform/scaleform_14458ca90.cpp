#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ca90.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_140059e60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1401160a0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140163e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/text/text_140343780.h"
#include "americas/src/sub_story/game/scene/scene_14053c1f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/scene/scene_1406efa50.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_14087f1a0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a07930.h"
#include "americas/src/sub_story/game/streaming/streaming_140a079f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a07a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/text/text_140b5ca40.h"
#include "americas/src/sub_story/game/frontend/DepthOccluded.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/text/text_140d074e0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ebf7c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ebfcb0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ec0050.h"
#include "americas/src/sub_story/game/renderer/renderer_141283170.h"
#include "americas/src/sub_story/game/scene/scene_14132da20.h"
#include "americas/src/sub_story/game/scene/scene_1413361f0.h"
#include "americas/src/sub_story/game/scene/scene_1413367a0.h"
#include "americas/src/sub_story/game/audio/audio_1413539f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e04a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414beac0.h"
#include "americas/src/sub_story/game/peds/peds_1414bf530.h"
#include "americas/src/sub_story/game/frontend/frontend_141618680.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"
#include "americas/src/sub_story/game/scene/scene_1423ace20.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144557d60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445830e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144583380.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458a990.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458aa30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ad40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458b800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458c5b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458c9f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d6250.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d9470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/scene/scene_14544b360.h"
#include "americas/src/sub_story/game/text/text_14547bc00.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/text/text_145f19ee0.h"
#include "americas/src/sub_story/game/text/text_145f19f80.h"
#include "americas/src/sub_story/game/text/text_145f1a030.h"
#include "americas/src/sub_story/game/text/text_145f1a110.h"

void sub_14458ca90(struct s_14458ca90_0 *a1, struct s_14458d3c0_1 *a2, void *a3, int64_t a4)
{
    int64_t v1, v2;

    if (a4 == -1) {
        v1 = 0xffffffffffffffff;
    } else {
        v2 = a4;
        while (v2 >= 1) {
            v1 = v2 - 1;
            if (*(uint16_u *)(((char *)(a3)) + (v2 << 1) - 2) == 0) goto L_b7;
            v2 = v1;
        }
        v1 = a4;
    }
L_b7:
    sub_14458d3c0(((struct s_1401ca7b0_38 *)(a1)), a2, a3, v1);
    a1->f0x44_16 = a1->f0x44_16 + 1;
    return;
}

void sub_14458cae0(struct s_14458cae0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_14458cae0_32 *v1;
    int64_t v2, v5, v14, v15;
    uint64_t v3, v7, v8, v9, v10, v13, v17, v19;
    uint8_t v4;
    struct s_14458cae0_33 *v6;
    struct s_14458cae0_35 *v11;
    struct s_14458cae0_34 *v12;
    struct s_14458cae0_36 *v16;
    void *v18;
    uint64_t local_60;
    uint8_t local_58[16];
    uint64_t local_48;

    if (a3 == -1) {
        a3 = sub_140ebea30(((void *)(a1->f0x18_64)), a1->f0x20_64);
    }
    VCALL(a1, 3)(a1);
    sub_140eaefb0(a1, ((struct s_140045f20_0 *)(local_58)), a2, &local_48);
    v1 = ((struct s_140163e40_32 *)(*(ptr_u *)local_58));
    if (v1 == NULL) {
        sub_140ebed40(a1);
        return;
    }
    v2 = *(uint64_u *)&local_58[8];
    if (v2 < 0) {
        sub_140ebed40(a1);
        return;
    }
    if (v2 >= (int32_t)v1->f0x8_32) {
        local_60 = 0;
        v3 = a3;
        v4 = 0;
    } else {
        v5 = local_48;
        v6 = ((struct s_140007210_32 *)(*(ptr_u *)(v1->f0x0_64 + (v2 << 3))));
        v7 = v6->f0x8_64;
        v8 = v7 - v5;
        v9 = a3 < v8 ? a3 : v8;
        if (v9 <= v7) {
            v10 = v9 + v5;
            local_60 = (uint64_t)v6;
            v4 = v10 >= v7;
            sub_14458ced0(((struct s_140eb26d0_0 *)(v6)), v5, v10);
            v3 = a3 - v9;
            if (v2 < (int64_t)v1->f0x8_64) {
                v2 = v2 + 1;
                *(uint64_u *)&local_58[8] = v2;
            }
        } else {
            local_60 = 0;
            v3 = a3;
            v4 = 0;
        }
    }
    for (;;) {
        if (v2 >= (int32_t)v1->f0x8_32) {
            v11 = (struct s_14458cae0_35 *)local_60;
            break;
        }
        v12 = ((struct s_140007210_32 *)(*(ptr_u *)(v1->f0x0_64 + (v2 << 3))));
        v13 = v12->f0x8_64;
        if (v3 >= v13) goto continue_14458cbb7;
        v11 = (struct s_14458cae0_35 *)local_60;
        if (((v4 ^ 1) | (v11 == NULL)) != 0) break;
        sub_14458d020(((struct s_140eb26d0_0 *)(v11)), ((struct class_14663fa40 *)(a1->f0x10_64)), v12, v3, v11->f0x8_64, v13 - v3);
        sub_14458cf20(a1, ((struct s_14458cf20_1 *)(local_58)), ((struct s_140014c50_0 *)(v12)));
        v11 = (struct s_14458cae0_35 *)local_60;
        v4 = 0;
        break;
    continue_14458cbb7:
        sub_14458cf20(a1, ((struct s_14458cf20_1 *)(local_58)), ((struct s_140014c50_0 *)(v12)));
        if (__builtin_expect(!!(v3 == v13), 1)) {
            v11 = (struct s_14458cae0_35 *)local_60;
            break;
        }
        v3 = v3 - v13;
    }
    v14 = v1->f0x8_64;
    v15 = (int32_t)v14;
    if (__builtin_expect(!!(v2 < v15), 1)) {
        v16 = ((struct s_140007210_32 *)(*(ptr_u *)(v1->f0x0_64 + (v2 << 3))));
        v17 = v16->f0x8_64;
        if (v17 == 0) {
            sub_14458cf20(a1, ((struct s_14458cf20_1 *)(local_58)), ((struct s_140014c50_0 *)(v16)));
            v14 = v1->f0x8_64;
            v15 = (int32_t)v14;
        } else if (((v4 ^ 1) | (v11 == NULL)) == 0) {
            sub_14458d020(((struct s_140eb26d0_0 *)(v11)), ((struct class_14663fa40 *)(a1->f0x10_64)), v16, 0, v11->f0x8_64, v17);
            sub_14458cf20(a1, ((struct s_14458cf20_1 *)(local_58)), ((struct s_140014c50_0 *)(v16)));
            v14 = v1->f0x8_64;
            v15 = (int32_t)v14;
        }
    }
    v18 = (void *)v1->f0x0_64;
    while (v2 < v15) {
        v19 = *(uint64_u *)(((char *)(v18)) + (v2 << 3)) + 56;
        *(uint64_u *)v19 = *(uint64_u *)v19 - a3;
        v2 = v2 + (uint64_t)(v2 < v14);
    }
    sub_140ebed40(a1);
    return;
}

void sub_14458ccf0(void *a1, struct s_14458cea0_0 *a2)
{
    sub_14458cea0(a2, ((uint64_t)(((char *)(a1)) + 32)), ((uint64_t)(a1))); return;
}

void sub_14458cd10(struct s_145f1a110_0 *a1, uint64_t a2, struct s_145f1a110_2 *a3)
{
    sub_145f1a110(a1, a2 + 1, a3); return;
}

void sub_14458cd20(struct s_14458cd20_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v8, v9, v10;
    void *v2, *v7;
    struct s_14458cd20_32 *v4;
    uint32_t v5;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v11;

    if ((int64_t)a2 < 0) {
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 <= a2) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    if (v1 != 1) {
        v3 = a2 * 24;
        v4 = ((struct s_140eaf320_0 *)(*(ptr_u *)(((char *)(v2)) + v3 + 16)));
        if (v4 != NULL) {
            v5 = v4->f0x8_32;
            v4->f0x8_32 = v5 - 1;
            if (v5 == 1) {
                sub_140eaf320(v4);
                v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v6->vt->vf12__purecall(v6, v4);
                v2 = (void *)a1->f0x0_64;
                v1 = a1->f0x8_64;
            }
        }
        v7 = ((char *)(v2)) + v3;
        v8 = ~a2 + v1;
        memmove(v7, ((char *)(v7)) + 24, (v8 << 3) + (v8 << 4));
        v9 = a1->f0x8_64 - 1;
    } else {
        sub_145f1a030(v2, 1);
        if (a1->f0x10_64 >= 2) {
            v10 = a1->f0x0_64;
            if (v10 != 0) {
                v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v11->vt->vf12__purecall(v11, v10);
                a1->f0x0_64 = 0;
            }
            a1->f0x10_64 = 0;
        }
        v9 = 0;
    }
    a1->f0x8_64 = v9;
    return;
}

void *sub_14458ce00(struct s_14458ce00_0 *a1)
{
    struct s_14503e5b0_0 *v1, *v2;

    if ((a1->f0x4d_8 & 8) != 0) {
        v1 = (struct s_14503e5b0_0 *)a1->f0x38_64;
        if (v1 != NULL) {
            sub_14503e5b0(v1);
            v2 = (struct s_14503e5b0_0 *)a1->f0x38_64;
            if (v2 != NULL) {
                sub_14503e5c0(v2);
                return (void *)v2;
            }
        }
    }
    return NULL;
}

void sub_14458ce40(struct s_14458ce40_0 *a1, struct s_14503e5b0_0 *a2)
{
    struct s_14503e5b0_0 *v1;

    if (a2 != NULL) {
        sub_14503e5b0(a2);
    }
    v1 = (struct s_14503e5b0_0 *)a1->f0x38_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    a1->f0x38_64 = (uint64_t)a2;
    a1->f0x4d_8 = a1->f0x4d_8 | 8;
    return;
}

void sub_14458ce80(struct s_14458ce80_0 *a1, struct s_140eaf680_1 *a2)
{
    sub_140eaf680(((struct s_140343780_0 *)(((char *)((void *)a1)) + 32)), a2);
    a1->f0x4d_8 = a1->f0x4d_8 | 1;
    return;
}

struct s_14458cea0_0 *sub_14458cea0(struct s_14458cea0_0 *a1, uint64_t a2, uint64_t a3)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_64 = a2;
    a1->f0x28_64 = a2;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = a3;
    a1->f0x40_64 = 0;
    return a1;
}

void sub_14458ced0(struct s_14458ced0_0 *a1, int64_t a2, uint64_t a3)
{
    uint64_t v1;

    v1 = a3 == -1 ? a3 : a3 - a2;
    if (v1 != 0) {
        sub_14458d370(((struct s_140045f20_0 *)(a1)), a2, v1);
        sub_140ec0050(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 32)), a2, v1);
        sub_14458d2e0(((struct s_140007b80_0 *)(a1)));
        a1->f0x44_16 = a1->f0x44_16 + 1;
    }
    return;
}

void sub_14458cf20(void *a1, struct s_14458cf20_1 *a2, struct s_140eb0fc0_0 *a3)
{
    struct s_14458cf20_32 *v1;
    uint64_t v2;
    uint64_t v3, v5, v9, v12;
    void *v4, *v8;
    struct s_140eb2c20_0 *v6;
    struct class_14663bde0 *v7;
    struct s_140eb2c20_0 *v10;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v13;

    VCALL(a1, 5)(a1, a3);
    sub_140eb0fc0(a3);
    v1 = (struct s_14458cf20_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x8_64;
    if (v2 < 0) {
        return;
    }
    v3 = v1->f0x8_64;
    if (v2 >= (int32_t)v3) {
        return;
    }
    v4 = (void *)v1->f0x0_64;
    if (v3 != 1) {
        v5 = v2 << 3;
        v6 = ((struct s_140eb2c20_0 *)(*(ptr_u *)(((char *)(v4)) + v5)));
        if (v6 != NULL) {
            sub_140eb2c20(v6);
            v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v7->vt->vf12__purecall(v7, v6);
            v4 = (void *)v1->f0x0_64;
            v3 = v1->f0x8_64;
        }
        v8 = ((char *)(v4)) + v5;
        memmove(v8, ((char *)(v8)) + 8, (~v2 + v3) << 3);
        v9 = v1->f0x8_64 - 1;
    } else {
        v10 = ((struct s_140eb2c20_0 *)(*(ptr_u *)v4));
        if (v10 != NULL) {
            sub_140eb2c20(v10);
            v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v11->vt->vf12__purecall(v11, v10);
        }
        if (v1->f0x10_64 >= 2) {
            v12 = v1->f0x0_64;
            if (v12 != 0) {
                v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v13->vt->vf12__purecall(v13, v12);
                v1->f0x0_64 = 0;
            }
            v1->f0x10_64 = 0;
        }
        v9 = 0;
    }
    v1->f0x8_64 = v9;
    return;
}

void sub_14458d020(struct s_14458d1f0_0 *a1, struct s_140eafd40_0 *a2, void *a3, int64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v5, v6, v8;
    uint64_t v2, v4;
    void *v3;
    struct s_140eafd40_1 *v7;
    struct s_14458d020_33 *v9;
    uint32_t v10, v11, v13, v17;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v14;
    struct s_14458d020_35 *v15;
    struct s_14458d020_36 *v16;
    struct class_14663bde0 *v18;
    uint64_t local_a8;
    uint8_t local_a0[24];
    uint8_t local_88[72];

    v1 = a6;
    if (v1 == 0) {
        return;
    }
    v2 = a5;
    local_a8 = (uint64_t)a1;
    sub_14458d1f0(a1, a2, ((void *)((a4 << 1) + *(uint64_u *)a3)), v2, v1, 0);
    sub_140eaf300(a3, ((struct s_140eaf730_0 *)(local_88)), a4);
    if (*(uint64_u *)&local_88[64] < *(uint64_u *)(*(uint64_u *)&local_88[56] + 8)) {
        v3 = (void *)(local_a8 + 32);
        for (;;) {
            sub_140eaf920(((struct s_140eaf420_0 *)(local_88)));
            v4 = *(uint64_u *)&local_88[8];
            v5 = v4 - a4;
            if (v4 >= a4) {
                v6 = *(uint64_u *)&local_88[16];
            } else {
                v6 = v5 + *(uint64_u *)&local_88[16];
                v5 = 0;
            }
            v7 = ((struct s_140ead6a0_1 *)(*(ptr_u *)&local_88[24]));
            v8 = v6 >= v1 ? v1 : v6;
            if (v7 != NULL) {
                v9 = (struct s_14458d020_33 *)sub_140eafd40(a2, v7);
                *(uint64_u *)local_a0 = v5 + a5;
                *(uint64_u *)&local_a0[8] = v8;
                if (__builtin_expect(!!(v9 == NULL), 0)) {
                    *(uint64_u *)&local_a0[16] = 0;
                    sub_140eb0340(((struct s_1401ca7b0_38 *)(v3)), ((struct s_140eb0340_1 *)(local_a0)));
                } else {
                    v9->f0x8_32 = v9->f0x8_32 + 1;
                    *(ptr_u *)&local_a0[16] = v9;
                    sub_140eb0340(((struct s_1401ca7b0_38 *)(v3)), ((struct s_140eb0340_1 *)(local_a0)));
                    v10 = v9->f0x8_32;
                    v11 = v10 - 1;
                    v9->f0x8_32 = v11;
                    if (__builtin_expect(!!(v10 == 1), 0)) {
                        sub_140eaf320(v9);
                        v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v12->vt->vf12__purecall(v12, v9);
                        v13 = v9->f0x8_32;
                    } else {
                        v13 = v11;
                    }
                    v9->f0x8_32 = v13 - 1;
                    if (v13 == 1) {
                        sub_140eaf320(v9);
                        v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v14->vt->vf12__purecall(v14, v9);
                    }
                }
            }
            sub_140eaf470(((struct s_140eaf420_0 *)(local_88)));
            if (*(uint64_u *)&local_88[64] >= *(uint64_u *)(*(uint64_u *)&local_88[56] + 8)) break;
            if (v1 == v8) break;
            v1 = v1 - v8;
        }
    }
    v15 = (struct s_14458d020_35 *)local_a8;
    sub_14458d2e0(((struct s_140007b80_0 *)(v15)));
    v15->f0x44_16 = v15->f0x44_16 + 1;
    v16 = ((struct s_140eaf320_0 *)(*(ptr_u *)&local_88[24]));
    if (v16 != NULL) {
        v17 = v16->f0x8_32;
        v16->f0x8_32 = v17 - 1;
        if (v17 == 1) {
            sub_140eaf320(v16);
            v18 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v18->vt->vf12__purecall(v18, v16);
        }
    }
    return;
}

void sub_14458d1f0(struct s_14458d1f0_0 *a1, struct s_140eb2720_1 *a2, void *a3, int64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    void *v2;
    struct s_14458d1f0_32 *v3;
    uint32_t v4, v5, v6, v8;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v9;
    uint8_t local_40[24];

    v1 = a5;
    if (v1 == 0) {
        return;
    }
    if (v1 == -1) {
        v1 = sub_14458d350(a3);
    }
    v2 = (void *)sub_140eb26d0(a1, a2, a4, v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14458d1f0_32 *)a6;
    memcpy(v2, a3, v1 << 1);
    if (v3 != NULL) {
        v4 = v3->f0x8_32;
        *(uint64_u *)local_40 = a4;
        *(uint64_u *)&local_40[8] = v1;
        v3->f0x8_32 = v4 + 2;
        *(ptr_u *)&local_40[16] = v3;
        sub_140eb0340(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 32)), ((struct s_140eb0340_1 *)(local_40)));
        v5 = v3->f0x8_32;
        v6 = v5 - 1;
        v3->f0x8_32 = v6;
        if (__builtin_expect(!!(v5 == 1), 0)) {
            sub_140eaf320(v3);
            v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v7->vt->vf12__purecall(v7, v3);
            v8 = v3->f0x8_32;
        } else {
            v8 = v6;
        }
        v3->f0x8_32 = v8 - 1;
        if (v8 == 1) {
            sub_140eaf320(v3);
            v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v9->vt->vf12__purecall(v9, v3);
        }
    }
    sub_14458d2e0(((struct s_140007b80_0 *)(a1)));
    a1->f0x44_16 = a1->f0x44_16 + 1;
    return;
}

void sub_14458d2e0(struct s_14458d2e0_0 *a1)
{
    uint64_t v1, v2;
    int64_t v3;
    void *v4;

    v2 = a1->f0x0_64;
    v1 = a1->f0x8_64;
    if ((uint8_t)sub_140eb4aa0(v2, v1) == 0) {
        return;
    }
    v3 = sub_140eb4a70(((void *)(v2)), v1);
    v4 = ((char *)((void *)a1)) + 32;
    sub_140eb27b0(((struct s_1401ca7b0_38 *)(v4)), v3, 1);
    sub_140ec0050(((struct s_1401ca7b0_38 *)(v4)), v3 + 1, 1); return;
}

uint64_t sub_14458d350(void *a1)
{
    uint64_t v1, v2;

    v1 = 0xffffffffffffffff;
    for (;;) {
        v2 = v1 + 1;
        if (*(uint16_u *)(((char *)(a1)) + (v1 << 1) + 2) != 0) {
            v1 = v2;
        } else {
            break;
        }
    }
    return v2;
}

void sub_14458d370(struct s_14458d370_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3;
    void *v4;

    v1 = a1->f0x8_64;
    if (v1 > a2) {
        v2 = a3 + a2;
        v3 = v1 - v2;
        if (v1 > v2) {
            v4 = (void *)((a2 << 1) + a1->f0x0_64);
            memmove(v4, ((char *)(v4)) + (a3 << 1), v3 << 1);
            a2 = a1->f0x8_64 - a3;
        }
        a1->f0x8_64 = a2;
    }
    return;
}

void sub_14458d3c0(struct s_14458d3c0_0 *a1, struct s_14458d3c0_1 *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v3;
    void *v2, *v4;
    struct class_14663bde0 *v5;

    if (a4 == -1) {
        a4 = sub_14458d350(a3);
    }
    if (!(a1->f0x10_64 >= a4)) {
        v3 = a1->f0x0_64;
        v1 = a4 << 1;
        if (v3 == 0) {
            v4 = (void *)a2->f0x30_64;
            v2 = (void *)VCALL(v4, 10)(v4, v1, 0);
        } else {
            v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v2 = (void *)v5->vt->vf11__purecall(v5, v3, v1);
        }
        a1->f0x0_64 = (uint64_t)v2;
        a1->f0x10_64 = a4;
    } else {
        if (a4 == 0) {
            a1->f0x8_64 = a4;
            return;
        }
        v1 = a4 << 1;
        v2 = (void *)a1->f0x0_64;
    }
    memcpy(v2, a3, v1);
    a1->f0x8_64 = a4;
    return;
}

void sub_14458d450(struct s_14458d450_0 *a1, void *a2)
{
    if (a2 == NULL || *(uint32_u *)a2 == 0) {
        sub_140eb2cf0(a1);
        a1->f0x24_8 = a1->f0x24_8 & 0xbf;
    } else {
        sub_140eb3190(a1, a2);
        a1->f0x24_8 = a1->f0x24_8 | 0x40;
    }
    return;
}

uint64_t class_146634590::vf5()
{
    struct class_146632c30 *v1;

    v1 = (struct class_146632c30 *)this->f0x48_64;
    return v1->vt->vf2(v1);
}

struct class_146638da8 *class_146638da8::deleting_dtor(uint32_t a2)
{
    struct s_14503e5c0_0 *v1;
    struct class_14663bde0 *v2;

    this->vt = ((struct class_146638da8_vtbl *)((void *)&g_146638da8));
    v1 = (struct s_14503e5c0_0 *)this->f0x48_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, this);
    }
    return this;
}

void class_146632c30::vf2(struct s_1400df830_33 *a2)
{
    int64_t v1, v4, v5, v6, v10;
    void *v2;
    uint32_t v3, v11, v12, v13;
    uint8_t v7;
    struct s_14458d4f0_32 *v8;
    int32_t v9;

    v1 = this->f0x58_64;
    if (v1 == 0) {
        this->f0x153_8 = this->f0x153_8 | 1;
        return;
    }
    v2 = (void *)this->f0x50_64;
    v3 = a2->f0x40_32;
    v4 = v1 - 1;
    v5 = v4 < 0x7fffffff ? v4 : 0x7fffffff;
    v6 = 0;
    v7 = 0;
    for (;;) {
        v8 = ((struct s_140026270_2 *)(*(ptr_u *)(((char *)(v2)) + (v6 << 3))));
        v9 = v8->f0x0_32;
        v10 = v9 < 0 ? (uint64_t)v8 + 4 : (uint64_t)v8 + 28;
        v11 = *(uint32_u *)v10;
        v12 = (v10 & 0xffffffffffffff00) | (uint8_t)(v3 == v11);
        if (v3 != v11) {
            if (((v7 | (v5 == v6)) & 1) != 0) break;
        } else {
            if (v9 > -1) {
                v13 = 0xffffffff;
            } else {
                v13 = v8->f0x8_32 | 0xffffff;
            }
            v8->f0x8_32 = v13;
            if (v5 == v6) break;
        }
        v6 = v6 + 1;
        v7 = v12;
    }
    this->f0x153_8 = this->f0x153_8 | 1;
    return;
}

void class_146632c30::sub_14458d580(void *a2)
{
    uint64_t v1;
    uint8_t v2;

    if ((this->f0x151_8 & 0x30) == 0) {
        v1 = 0;
    } else {
        v2 = this->f0x14e_8;
        if ((v2 & 4) == 0) {
            v1 = 0;
        } else {
            v1 = ((uint32_t)v2 >> 2) & 2;
        }
    }
    sub_14458d5d0(((struct class_146634590 *)(this->f0x10_64)), a2, v1);
    this->vt->vf1(this, 262); return;
}

void sub_14458d5d0(struct class_146634590 *a1, void *a2, uint32_t a3)
{
    sub_140eb0e80(((struct class_146632c50 *)(a1)));
    sub_14458d600(a1, a2, a3); return;
}

void sub_14458d600(struct class_146634590 *a1, void *a2, uint32_t a3)
{
    sub_140ebfcb0(a1, a2, 0xffffffffffffffff, a3, a1->f0x38_64, a1->f0x30_64);
    return;
}

void sub_14458d630(uint64_t a1, struct s_140ebbaa0_0 *a2)
{
    struct s_14458d630_33 *v1;

    v1 = ((struct s_14458d630_33 *)(*(ptr_u *)(((char *)(sub_145159620(((void *)(a1))))) + 144)));
    if (v1 == NULL) {
        sub_140d074e0(a2, ((void *)(&g_14678d1bb))); return;
    }
    sub_14458d670(((struct class_146634590 *)(v1->f0x10_64)), a2); return;
}

void sub_14458d670(struct s_14458d6b0_0 *a1, struct s_140ebbaa0_0 *a2)
{
    sub_14458d680(a1, a2); return;
}

void sub_14458d680(struct s_14458d6b0_0 *a1, struct s_140ebbaa0_0 *a2)
{
    sub_140ebb920(a2);
    sub_14458d6b0(a1, a2); return;
}

void sub_14458d6b0(struct s_14458d6b0_0 *a1, struct s_140ebbaa0_0 *a2)
{
    int64_t v1, v4;
    struct s_14458d6b0_32 *v2;
    void *v3;

    sub_140ebba60(a2, ((void *)(&g_14678d1bb)));
    if ((int32_t)a1->f0x20_32 >= 1) {
        v1 = 0;
        do {
            v2 = ((struct s_140045f20_0 *)(*(ptr_u *)(a1->f0x18_64 + (v1 << 3))));
            v3 = (void *)v2->f0x0_64;
            sub_140ebf7c0(a2, v3, sub_140eb4a70(v3, v2->f0x8_64));
            v4 = a1->f0x20_64;
            v1 = v1 + (uint64_t)(v1 < v4);
        } while (v1 < (int32_t)v4);
    }
    return;
}

uint64_t sub_14458d720(struct s_14458d720_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v19, v20, v22;
    void *v8, *v9, *v10, *v13, *v14;
    uint32_t v11, v15;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v16;
    struct s_14503e5c0_0 *v17;
    struct class_14663bde0 *v18;
    struct class_14663bde0 *v21;
    uint8_t local_30[4];
    uint8_t local_2c[4];

    v1 = a1->f0x8_64;
    if (v1 <= a3) {
        v2 = a1->f0x10_64;
        if (v2 >= a3) {
            a1->f0x8_64 = a3;
            return v2;
        }
        v3 = (a3 >> 2) + a3;
        if (v2 == v3) {
            a1->f0x8_64 = a3;
            return v2;
        }
        if (v3 == 0) goto L_b18;
        v4 = a1->f0x0_64;
        v5 = (v3 + 3) & 0xfffffffffffffffc;
        v6 = v5 << 6;
        if (v4 == 0) {
            v7 = (uint64_t)local_2c;
            goto L_b22;
        }
    } else {
        v8 = (void *)((v1 << 6) + a1->f0x0_64 - 40);
        do {
            v9 = (void *)(*(uint64_u *)v8 & 0xfffffffffffffffc);
            v10 = ((char *)(v9)) + 8;
            v11 = atomic_add32((uint64_t)v10, 0xffffffff);
            if (v11 == 1) {
                v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v12->vt->vf12__purecall(v12, v9);
            }
            v13 = (void *)(*(uint64_u *)(((char *)(v8)) - 16) & 0xfffffffffffffffc);
            v14 = ((char *)(v13)) + 8;
            v15 = atomic_add32((uint64_t)v14, 0xffffffff);
            if (v15 == 1) {
                v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v16->vt->vf12__purecall(v16, v13);
            }
            v17 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v8)) - 24)));
            if (v17 != NULL) {
                sub_14503e5c0(v17);
            }
            v1 = v1 - 1;
            v8 = ((char *)(v8)) - 64;
        } while (a3 != v1);
        v2 = a1->f0x10_64 >> 1;
        if (v2 <= a3) {
            a1->f0x8_64 = a3;
            return v2;
        }
        if (a3 == 0) goto L_b18;
        v4 = a1->f0x0_64;
        v5 = (a3 + 3) & 0xfffffffffffffffc;
        v6 = v5 << 6;
        if (v4 == 0) {
            v7 = (uint64_t)local_30;
            goto L_b22;
        }
    }
    v18 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = v18->vt->vf11__purecall(v18, v4, v6);
    a1->f0x0_64 = v2;
    a1->f0x10_64 = v5;
    a1->f0x8_64 = a3;
    return v2;
L_b22:
    *(uint32_u *)v7 = 2;
    v2 = VCALL(a2, 10)(a2, v6, v7);
    a1->f0x0_64 = v2;
    a1->f0x10_64 = v5;
    a1->f0x8_64 = a3;
    return v2;
L_b18:
    v19 = a1->f0x0_64;
    if (v19 == 0) {
        v20 = 0;
        a1->f0x10_64 = v20;
        a1->f0x8_64 = a3;
        return v2;
    }
    v21 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v21->vt->vf12__purecall(v21, v19);
    v2 = 0;
    v22 = 0;
    a1->f0x0_64 = v2;
    a1->f0x10_64 = v22;
    a1->f0x8_64 = a3;
    return v2;
}

void sub_14458d870(struct s_14458d870_0 *a1, struct s_14458d870_1 *a2)
{
    struct s_14503e5b0_0 *v1;
    uint64_t v2;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_14503e5b0_0 *)a2->f0x0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_14503e5b0(v1);
        v2 = a2->f0x0_64;
    }
    a1->f0x0_64 = v2;
    sub_140eb00d0(((struct s_14030c430_0 *)(((char *)((void *)a1)) + 8)), ((struct s_140094bc0_1 *)(((char *)((void *)a2)) + 8)), ((void *)(a2->f0x10_64)));
    sub_140eb00d0(((struct s_14030c430_0 *)(((char *)((void *)a1)) + 24)), ((struct s_140094bc0_1 *)(((char *)((void *)a2)) + 24)), ((void *)(a2->f0x20_64)));
    a1->f0x35_64 = a2->f0x35_64;
    *(uint128_u *)(((char *)((void *)a1)) + 40) = *(uint128_u *)(((char *)((void *)a2)) + 40);
    return;
}

struct class_146634900 *class_146634900::ctor()
{
    this->f0x8_32 = 1;
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)this)) + 16)));
    this->f0x40_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->vt = ((struct class_146634900_vtbl *)((void *)&g_146634900));
    sub_140eb6650(((char *)((void *)this)) + 80);
    sub_140eb6650(((char *)((void *)this)) + 88);
    this->f0x60_64 = 0;
    this->f0x68_32 = 0xffffffff;
    this->f0x6c_8 = 0;
    return this;
}

void sub_14458d940(struct s_14458d940_0 *a1, void *a2, uint64_t a3)
{
    void *v1;

    if (a3 == -1) {
        a3 = wcslen(a2);
    }
    v1 = ((char *)((void *)a1)) + 32;
    sub_14087f1a0(v1);
    sub_140ebf7c0(((struct s_140343780_0 *)(v1)), a2, a3);
    a1->f0x4d_8 = a1->f0x4d_8 | 1;
    return;
}

void sub_14458d990(void *a1, uint32_t a2, uint32_t a3)
{
    if (a1 != NULL) {
        if (*(uint32_u *)a1 > a2) {
            *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 4) = a3;
        }
    }
    return;
}

void sub_14458d9b0(struct s_14458d9b0_0 *a1)
{
    uint64_t v1, v2, v4, v10, v16, v19;
    void *v3, *v5, *v6, *v7, *v13, *v15, *v23;
    uint16_t v8, v9, v11, v14, v17, v22;
    int32_t v12, v18, v20, v21;

    v1 = a1->f0x0_64;
    v2 = a1->f0x10_64;
    if (v1 >= v2) {
        return;
    }
    a1->f0x8_64 = v1;
    if (*(uint16_u *)v1 != 38) {
        return;
    }
    v3 = (void *)(v1 + 2);
    v4 = v1 + 12;
    a1->f0x18_32 = 38;
    a1->f0x8_64 = (uint64_t)v3;
    if (v4 <= v2) {
        if ((uint32_t)sub_140ebe6f0(v3, ((void *)("quot;")), 5) == 0) {
            a1->f0x18_32 = 34;
            a1->f0x8_64 = v4;
            return;
        }
        if ((uint32_t)sub_140ebe6f0(v3, ((void *)("apos;")), 5) == 0) {
            a1->f0x18_32 = 39;
            a1->f0x8_64 = v4;
            return;
        }
        if ((uint32_t)sub_140ebe6f0(v3, ((void *)("nbsp;")), 5) == 0) {
            a1->f0x18_32 = 160;
            a1->f0x8_64 = v4;
            return;
        }
    }
    v4 = v1 + 10;
    if (v4 <= v2) {
        if ((uint32_t)sub_140ebe6f0(v3, ((void *)("amp;")), 4) == 0) {
            a1->f0x8_64 = v4;
            return;
        }
    }
    v5 = (void *)(v1 + 8);
    if (__builtin_expect(!!((uint64_t)v5 <= v2), 1)) {
        if (__builtin_expect(!!((uint32_t)sub_140ebe6f0(v3, ((void *)("lt;")), 3) == 0), 0)) {
            a1->f0x18_32 = 60;
            a1->f0x8_64 = (uint64_t)v5;
            return;
        }
        if ((uint32_t)sub_140ebe6f0(v3, ((void *)("gt;")), 3) == 0) {
            a1->f0x18_32 = 62;
            a1->f0x8_64 = (uint64_t)v5;
            return;
        }
    }
    v6 = (void *)(v1 + 6);
    if ((uint64_t)v6 > v2 || *(uint16_u *)v3 != 35) {
        return;
    }
    v7 = (void *)(v1 + 4);
    a1->f0x8_64 = (uint64_t)v7;
    v8 = *(uint16_u *)v7;
    if ((uint32_t)sub_140ebe790(v8 == 120) == 0) {
        if ((uint32_t)((uint64_t)v8 - 48) > 9) {
            a1->f0x8_64 = (uint64_t)v3;
            return;
        }
        if ((uint64_t)v7 >= v2) {
            v9 = v8;
            v10 = 0;
        } else {
            v10 = 0;
            do {
                v11 = *(uint16_u *)v7;
                if (v11 == 59) break;
                v12 = (uint32_t)v11 - 48;
                if (v12 > 9) {
                    a1->f0x8_64 = (uint64_t)v3;
                    return;
                }
                v7 = ((char *)(v7)) + 2;
                v10 = (uint32_t)(v12 + ((uint64_t)(uint32_t)(v10 * 5) << 1));
                a1->f0x8_64 = (uint64_t)v7;
            } while ((uint64_t)v7 < v2);
            if ((uint32_t)v10 == -1) {
                a1->f0x8_64 = (uint64_t)v3;
                return;
            }
            v9 = *(uint16_u *)v7;
        }
        if (v9 == 59) {
            v13 = ((char *)(v7)) + 2;
            a1->f0x8_64 = (uint64_t)v13;
        }
    } else {
        a1->f0x8_64 = (uint64_t)v6;
        if ((uint64_t)v6 >= v2) {
            v10 = 0;
        } else {
            v14 = *(uint16_u *)v6;
            if (__builtin_expect(!!(v14 == 59), 0)) {
                v10 = 0;
                v15 = ((char *)(v7)) + 4;
                a1->f0x8_64 = (uint64_t)v15;
                a1->f0x18_32 = v10;
                return;
            }
            v16 = *(uint64_u *)isxdigit;
            v17 = v14;
            v10 = 0;
            for (;;) {
                if (((uint32_t (*)(FD_ANYARGS))((fn_t)v16))(v17)   == 0) {
                    a1->f0x8_64 = (uint64_t)v3;
                    return;
                }
                v18 = (uint32_t)v10 << 4;
                v19 = sub_140ebe790(v17);
                if ((uint32_t)(v19 - 48) > 9) {
                    if ((uint32_t)(v19 - 97) > 5) {
                        v10 = v18;
                    } else {
                        v20 = (((uint32_t)v19 - 1) & 0xf) + 10;
                        v10 = v20 | v18;
                    }
                } else {
                    v21 = (uint32_t)v19 & 0xf;
                    v10 = v21 | v18;
                }
                a1->f0x8_64 = (uint64_t)v5;
                if ((uint64_t)v5 >= v2) break;
                v22 = *(uint16_u *)v5;
                if (v22 != 59) {
                    v17 = v22;
                    v5 = ((char *)(v5)) + 2;
                } else {
                    break;
                }
            }
            if ((uint32_t)v10 == -1) {
                a1->f0x8_64 = (uint64_t)v3;
                return;
            }
            v6 = v5;
            v7 = ((char *)(v5)) - 2;
        }
        if (*(uint16_u *)v6 == 59) {
            v23 = ((char *)(v7)) + 4;
            a1->f0x8_64 = (uint64_t)v23;
        }
    }
    a1->f0x18_32 = v10;
    return;
}

void sub_14458dc60(struct s_14458dc60_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5;
    void *v6;
    struct class_14663bde0 *v7;

    v1 = a1->f0x38_64;
    if (a1->f0x40_64 + a3 <= v1) {
        v2 = a1->f0x30_64;
    } else {
        v3 = v1 + a3;
        a1->f0x38_64 = v3;
        v4 = v3 << 1;
        v5 = a1->f0x30_64;
        if (v5 == 0) {
            v6 = (void *)a1->f0x0_64;
            v2 = VCALL(v6, 10)(v6, v4, 0);
        } else {
            v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v2 = v7->vt->vf11__purecall(v7, v5, v4);
        }
        a1->f0x30_64 = v2;
    }
    memcpy(((void *)(v2 + (a1->f0x40_64 << 1))), a2, a3 << 1);
    a1->f0x40_64 = a1->f0x40_64 + a3;
    return;
}

void sub_14458dce0(struct s_14458dce0_0 *a1, uint16_t a2)
{
    uint64_t v1, v2, v3, v4, v7;
    void *v5;
    struct class_14663bde0 *v6;

    v1 = a1->f0x38_64;
    if (a1->f0x40_64 + 6 <= v1) {
        v2 = a1->f0x30_64;
    } else {
        a1->f0x38_64 = v1 + 6;
        v3 = (v1 << 1) + 12;
        v4 = a1->f0x30_64;
        if (v4 == 0) {
            v5 = (void *)a1->f0x0_64;
            v2 = VCALL(v5, 10)(v5, v3, 0);
        } else {
            v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v2 = v6->vt->vf11__purecall(v6, v4, v3);
        }
        a1->f0x30_64 = v2;
    }
    v7 = a1->f0x40_64;
    *(uint16_u *)(v2 + (v7 << 1)) = a2;
    a1->f0x40_64 = v7 + 1;
    return;
}

struct class_146634900 *class_146634900::deleting_dtor(uint32_t a2)
{
    void *v1, *v2, *v5, *v6, *v9;
    uint32_t v3, v7;
    struct class_14663bde0 *v4;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v10;

    this->vt = ((struct class_146634900_vtbl *)((void *)&g_146634900));
    v1 = (void *)(this->f0x58_64 & 0xfffffffffffffffc);
    v2 = ((char *)(v1)) + 8;
    v3 = atomic_add32((uint64_t)v2, 0xffffffff);
    if (v3 == 1) {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v4->vt->vf12__purecall(v4, v1);
    }
    v5 = (void *)(this->f0x50_64 & 0xfffffffffffffffc);
    v6 = ((char *)(v5)) + 8;
    v7 = atomic_add32((uint64_t)v6, 0xffffffff);
    if (v7 == 1) {
        v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v8->vt->vf12__purecall(v8, v5);
    }
    this->vt = ((struct class_146634900_vtbl *)((void *)&g_14663f400));
    v9 = (void *)this->f0x30_64;
    if (v9 != NULL) {
        VCALL(v9, 2)(v9);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v10->vt->vf12__purecall(v10, this);
    }
    return this;
}

float class_14663f400::vf6()
{
    return as_f32(this->f0x44_32);
}

struct class_14663f400 *class_14663f400::deleting_dtor(uint32_t a2)
{
    void *v1;
    struct class_14663bde0 *v2;

    this->vt = ((struct class_14663f400_vtbl *)((void *)&g_14663f400));
    v1 = (void *)this->f0x30_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, this);
    }
    return this;
}

void sub_14458de40(struct s_14458de40_0 *a1)
{
    uint32_t v1, v3, v4, v8, v11, v15, v18;
    uint64_t v2, v6, v7, v9, v10, v17;
    uint16_t v5, v14, v16;
    bool v12;
    void *v13;

    v1 = a1->f0x8_32;
    if (v1 != 8) {
        if (v1 != 7) {
            return;
        }
        sub_140ebe980(a1);
        v2 = a1->f0x20_64;
        if (__builtin_expect(!!(a1->f0x10_64 >= v2), 1)) {
            v3 = 1;
            a1->f0x8_32 = v3;
            return;
        }
        for (;;) {
            v4 = a1->f0x28_32;
            v5 = *(uint16_u *)(g_146639ae0 + ((uint64_t)(uint8_t)(v4 >> 8) << 1));
            if (__builtin_expect(!!(v5 != 1), 1)) {
                if (__builtin_expect(!!(v5 != 0 && v4 != 61), 0)) {
                    if ((((uint32_t)1 << ((uint8_t)v4 & 0xf)) & *(uint16_u *)(g_146639ae0 + ((uint64_t)(((v4 >> 4) & 0xf) + v5) << 1))) != 0) goto L_b10;
                }
                if (v4 == 47 || v4 == 62) {
                    v3 = 9;
                    a1->f0x8_32 = v3;
                    return;
                }
                if (v4 == 61) break;
                v3 = 1;
                a1->f0x8_32 = v3;
                return;
            }
            if (v4 == 61) break;
        L_b10:
            v6 = a1->f0x18_64;
            a1->f0x10_64 = v6;
            if (__builtin_expect(!!(a1->f0x2c_8 != 1 || *(uint16_u *)v6 != 38), 1)) {
                if (v6 < v2) {
                    a1->f0x28_32 = *(uint16_u *)v6;
                    a1->f0x18_64 = v6 + 2;
                }
            } else {
                sub_14458d9b0(((struct s_14458d9b0_0 *)(((char *)((void *)a1)) + 16)));
                v6 = a1->f0x10_64;
                v2 = a1->f0x20_64;
            }
            if (v6 >= v2) {
                v3 = 1;
                a1->f0x8_32 = v3;
                return;
            }
        }
        v7 = a1->f0x18_64;
        a1->f0x10_64 = v7;
        if (__builtin_expect(!!(a1->f0x2c_8 != 1 || *(uint16_u *)v7 != 38), 1)) {
            if (v7 < v2) {
                a1->f0x28_32 = *(uint16_u *)v7;
                a1->f0x18_64 = v7 + 2;
            }
        } else {
            sub_14458d9b0(((struct s_14458d9b0_0 *)(((char *)((void *)a1)) + 16)));
        }
        sub_140ebe980(a1);
        a1->f0x8_32 = 8;
    }
    v8 = a1->f0x28_32;
    if (v8 != 39 && v8 != 34) {
        v3 = 1;
        a1->f0x8_32 = v3;
        return;
    }
    if (a1->f0x2c_8 != 1) {
        v9 = a1->f0x20_64;
        v10 = a1->f0x18_64;
        v11 = v8;
        for (;;) {
            v12 = v10 >= v9;
            if (v12) {
                v13 = (void *)v10;
            } else {
                v14 = *(uint16_u *)v10;
                v13 = (void *)(v10 + 2);
                a1->f0x28_32 = v14;
                a1->f0x18_64 = (uint64_t)v13;
                v11 = v14;
            }
            if (v12 || v11 == v8) {
                break;
            } else {
                v10 = (uint64_t)v13;
            }
        }
        a1->f0x10_64 = v10;
    } else {
        v15 = v8;
        for (;;) {
            v10 = a1->f0x18_64;
            a1->f0x10_64 = v10;
            if (__builtin_expect(!!(a1->f0x2c_8 != 1 || *(uint16_u *)v10 != 38), 1)) {
                v9 = a1->f0x20_64;
                if (v10 < v9) {
                    v16 = *(uint16_u *)v10;
                    a1->f0x28_32 = v16;
                    a1->f0x18_64 = v10 + 2;
                    v15 = v16;
                }
            } else {
                sub_14458d9b0(((struct s_14458d9b0_0 *)(((char *)((void *)a1)) + 16)));
                v10 = a1->f0x10_64;
                v9 = a1->f0x20_64;
                v15 = a1->f0x28_32;
            }
            if (v10 >= v9) break;
            if (v15 == v8) break;
        }
    }
    if (v10 >= v9) {
        v3 = 1;
        a1->f0x8_32 = v3;
        return;
    }
    v17 = a1->f0x18_64;
    a1->f0x10_64 = v17;
    if (__builtin_expect(!!(a1->f0x2c_8 != 1 || *(uint16_u *)v17 != 38), 1)) {
        if (v17 < v9) {
            a1->f0x28_32 = *(uint16_u *)v17;
            a1->f0x18_64 = v17 + 2;
        }
    } else {
        sub_14458d9b0(((struct s_14458d9b0_0 *)(((char *)((void *)a1)) + 16)));
    }
    sub_140ebe980(a1);
    v18 = a1->f0x28_32;
    v3 = v18 != 62 ? (uint32_t)(((uint64_t)(v18 == 47) << 1) + 7) : 9;
    a1->f0x8_32 = v3;
    return;
}

void sub_14458e080(struct s_14458e080_0 *a1)
{
    uint64_t v1, v4;
    int32_t v2;
    int16_t v3;

    if (a1->f0x8_32 != 2) {
        return;
    }
    v1 = a1->f0x20_64;
    if (a1->f0x10_64 >= v1) {
        return;
    }
    do {
        v2 = a1->f0x28_32;
        if (v2 <= 62 && ((uint64_t)0x7000800000000000 >> ((uint64_t)v2 & 0x3f)) & 1) {
            return;
        }
        v3 = *(uint16_u *)(g_1467305f0 + ((uint64_t)(uint8_t)(v2 >> 8) << 1));
        if (v3 != 0) {
            if (v3 == 1) {
                return;
            }
            if (((uint32_t)*(uint16_u *)(g_1467305f0 + ((uint64_t)(((v2 >> 4) & 0xf) + v3) << 1)) >> (v2 & 0xf)) & 1) {
                return;
            }
        }
        v4 = a1->f0x18_64;
        a1->f0x10_64 = v4;
        if (__builtin_expect(!!(a1->f0x2c_8 != 1 || *(uint16_u *)v4 != 38), 0)) {
            if (v4 < v1) {
                a1->f0x28_32 = *(uint16_u *)v4;
                a1->f0x18_64 = v4 + 2;
            }
        } else {
            sub_14458d9b0(((struct s_14458d9b0_0 *)(((char *)((void *)a1)) + 16)));
            v4 = a1->f0x10_64;
            v1 = a1->f0x20_64;
        }
    } while (v4 < v1);
    return;
}

void sub_14458e150(struct s_14458e150_0 *a1)
{
    uint64_t v1, v5, v9;
    uint32_t v2, v3, v7;
    int32_t v4;
    uint16_t v6;
    bool v8;

    v1 = a1->f0x20_64;
    if (a1->f0x10_64 >= v1) {
        return;
    }
    v2 = a1->f0x28_32;
    if (v2 == 0) {
        return;
    }
    v3 = v2;
    v4 = 0;
    do {
        v5 = a1->f0x18_64;
        a1->f0x10_64 = v5;
        if (__builtin_expect(!!(a1->f0x2c_8 != 1 || *(uint16_u *)v5 != 38), 1)) {
            if (v5 < v1) {
                v6 = *(uint16_u *)v5;
                a1->f0x28_32 = v6;
                a1->f0x18_64 = v5 + 2;
                v3 = v6;
            }
        } else {
            sub_14458d9b0(((struct s_14458d9b0_0 *)(((char *)((void *)a1)) + 16)));
            v3 = a1->f0x28_32;
        }
        if (v3 == 62) {
            v7 = v4 == 2 ? 3 : v4;
        } else if (v3 != 45) {
            v7 = 0;
        } else {
            v7 = (v4 < 2) + (uint32_t)v4;
        }
        v1 = a1->f0x20_64;
        v8 = a1->f0x10_64 >= v1;
        if (v8 || v3 == 0) break;
        v4 = v7;
    } while (v4 != 3);
    if ((v8 | (v7 != 3)) != 0) {
        return;
    }
    v9 = a1->f0x18_64;
    a1->f0x10_64 = v9;
    if (__builtin_expect(!!(a1->f0x2c_8 == 1 && *(uint16_u *)v9 == 38), 0)) {
        sub_14458d9b0(((struct s_14458d9b0_0 *)(((char *)((void *)a1)) + 16))); return;
    }
    if (v9 < v1) {
        a1->f0x28_32 = *(uint16_u *)v9;
        a1->f0x18_64 = v9 + 2;
    }
    return;
}

void class_146632c30::sub_14458e250(void *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v3;
    uint128_t v2;
    uint8_t v4;
    struct class_146634590 *v5;
    uint128_t local_58;

    v1 = a7;
    v2 = ((uint128_t)a6 << 64) | a5;
    sub_140eb0e80(((struct class_146632c50 *)(this->f0x10_64)));
    v3 = wcslen(a2);
    v4 = this->f0x14e_8;
    v5 = (struct class_146634590 *)this->f0x10_64;
    local_58 = v2;
    sub_14458e2f0(v5, a2, v3, a4, (v4 & 4) >> 2, (uint8_t)a3, __unset(stack_38), __unset(stack_40), v1);
    this->vt->vf1(this, 262); return;
}

void sub_14458e2f0(struct class_146634590 *a1, void *a2, int64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    sub_140ebc730(((struct class_146632c50 *)(a1)), a2, a3, a4, a5, a6, a7, a8, a9); return;
}

void sub_14458e300(uint64_t a1, void *a2)
{
    struct s_14458e300_33 *v1;

    v1 = ((struct s_14458e300_33 *)(*(ptr_u *)(((char *)(sub_145159620(((void *)(a1))))) + 144)));
    if (v1 == NULL) {
        sub_140d074e0(a2, ((void *)(&g_14678d1bb))); return;
    }
    sub_14458e340(((struct s_14458e3a0_0 *)(v1->f0x10_64)), a2); return;
}

void sub_14458e340(struct s_14458e3a0_0 *a1, void *a2)
{
    sub_14458e350(a1, a2); return;
}

void sub_14458e350(struct s_14458e3a0_0 *a1, void *a2)
{
    uint8_t local_48[16];

    sub_1445d62e0(((struct s_140b5ca60_32 *)(local_48)), *(uint64_u *)&g_14abcc310);
    sub_14458e3a0(a1, ((struct s_140b5ca60_32 *)(local_48)));
    sub_1445d8990(a2, ((void *)(*(uint64_u *)local_48)), *(uint64_u *)&local_48[8]);
    sub_1445d6390(*(uint64_u *)local_48);
    return;
}

void sub_14458e3a0(struct s_14458e3a0_0 *a1, struct s_1445d63b0_0 *a2)
{
    uint64_t v1, v2, v20, v21, v24, v25, v28, v29, v30, v38, v41, v42, v43, v47, v48, v52, v53, v55, v58,
        v59, v61, v64, v65, v68, v69, v83, v85, v86, v87, v90, v91, v94, v104, v105;
    int64_t v3, v4, v111;
    void *v5, *v88, *v96, *v97, *v98, *v99, *v100, *v101;
    struct s_14458e3a0_32 *v6;
    struct s_14458e3a0_33 *v7;
    uint16_t v8, v74, v75, v95;
    uint8_t v9, v32, v70, v81, v82, v89, v102, v103;
    struct s_14458e3a0_34 *v10;
    uint32_t v11, v13, v15, v17, v19, v54, v60, v78, v80, v92, v106, v109;
    struct s_14458e3a0_35 *v12;
    struct s_14458e3a0_36 *v14;
    struct s_14458e3a0_37 *v16;
    struct s_14458e3a0_38 *v18;
    struct class_14663bde0 *v22;
    struct class_146639890 *v23;
    struct class_14663bde0 *v26;
    struct class_146639910 *v27;
    struct s_14458e3a0_42 *v31, *v35;
    struct s_14458e3a0_43 *v33, *v36;
    struct s_14458e3a0_44 *v34, *v76;
    struct s_14458e3a0_47 *v37;
    struct class_14663bde0 *v39;
    struct class_146639810 *v40;
    float v44, v49, v79;
    struct class_14663bde0 *v45;
    struct class_146639910 *v46;
    struct class_14663bde0 *v50;
    struct class_146639910 *v51;
    struct class_14663bde0 *v56;
    struct class_146639910 *v57;
    struct class_14663bde0 *v62;
    struct class_146639910 *v63;
    struct class_14663bde0 *v66;
    struct class_146639810 *v67;
    struct s_14458e3a0_48 *v71;
    bool v72;
    struct s_14458e3a0_45 *v73;
    int32_t v77;
    struct class_14663bde0 *v84;
    struct class_14663bde0 *v93;
    struct class_14663bde0 *v107;
    struct s_14458e3a0_50 *v108;
    struct class_14663bde0 *v110;
    uint8_t local_4f0[16];
    uint8_t local_4d4[20];
    uint8_t local_4c0[96];
    uint8_t local_460[488];
    uint8_t local_278[528];

    sub_1445d8aa0(a2);
    v1 = a1->f0x20_64;
    *(uint64_u *)&local_4c0[72] = v1;
    if ((int32_t)v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = *(uint64_u *)&local_4c0[72];
    do {
        v5 = (void *)a1->f0x18_64;
        v2 = v2 + 1;
        *(uint64_u *)&local_4c0[88] = v3;
        v6 = ((struct s_14458e3a0_32 *)(*(ptr_u *)(((char *)(v5)) + (v3 << 3))));
        if (__builtin_expect(!!(v2 == *(uint64_u *)&local_4c0[72]), 1)) {
            if (sub_140eb4a70(((void *)(v6->f0x0_64)), v6->f0x8_64) == 0) goto continue_b220;
        }
        sub_1445d6a30(a2, ((void *)("<TEXTFORMAT")), 0xffffffffffffffff);
        v7 = (struct s_14458e3a0_33 *)v6->f0x18_64;
        *(ptr_u *)&local_4d4[4] = v6;
        *(ptr_u *)&local_4d4[12] = v7;
        v8 = v7->f0x24_16;
        if (((uint8_t)v8 & 4) == 0) {
            v9 = v8;
        } else {
            v10 = ((struct s_14458e3a0_34 *)(*(ptr_u *)&local_4d4[12]));
            v11 = (int16_t)v10->f0x1a_16;
            *(uint32_u *)local_4c0 = 1;
            *(ptr_u *)&local_4c0[8] = a2;
            *(uint32_u *)local_4f0 = v11;
            ((struct class_146639ab0 *)((struct class_146639ab0 *)local_460))->ctor(((struct s_140001830_35 *)(local_4c0)));
            sub_14547bc00(((struct s_140b5db40_0 *)(local_460)), ((void *)(" INDENT=\"{0}\"")));
            ((struct class_146639ab0 *)(local_460))->sub_140a07930(local_4f0);
            sub_140b5ca40(((struct class_146639ab0 *)(local_460)));
            ((struct class_146639ab0 *)((struct class_146639ab0 *)local_460))->dtor();
            v9 = v10->f0x24_16;
        }
        if ((v9 & 2) != 0) {
            v12 = ((struct s_14458e3a0_35 *)(*(ptr_u *)&local_4d4[12]));
            v13 = v12->f0x18_16;
            *(uint32_u *)local_4c0 = 1;
            *(ptr_u *)&local_4c0[8] = a2;
            *(uint32_u *)local_4f0 = v13;
            ((struct class_146639ab0 *)((struct class_146639ab0 *)local_460))->ctor(((struct s_140001830_35 *)(local_4c0)));
            sub_14547bc00(((struct s_140b5db40_0 *)(local_460)), ((void *)(" BLOCKINDENT=\"{0}\"")));
            ((struct class_146639ab0 *)(local_460))->sub_14458f7c0(local_4f0);
            sub_140b5ca40(((struct class_146639ab0 *)(local_460)));
            ((struct class_146639ab0 *)((struct class_146639ab0 *)local_460))->dtor();
            v9 = v12->f0x24_16;
        }
        if ((v9 & 0x10) != 0) {
            v14 = ((struct s_14458e3a0_36 *)(*(ptr_u *)&local_4d4[12]));
            v15 = v14->f0x20_16;
            *(uint32_u *)local_4c0 = 1;
            *(ptr_u *)&local_4c0[8] = a2;
            *(uint32_u *)local_4f0 = v15;
            ((struct class_146639ab0 *)((struct class_146639ab0 *)local_460))->ctor(((struct s_140001830_35 *)(local_4c0)));
            sub_14547bc00(((struct s_140b5db40_0 *)(local_460)), ((void *)(" LEFTMARGIN=\"{0}\"")));
            ((struct class_146639ab0 *)(local_460))->sub_14458f7c0(local_4f0);
            sub_140b5ca40(((struct class_146639ab0 *)(local_460)));
            ((struct class_146639ab0 *)((struct class_146639ab0 *)local_460))->dtor();
            v9 = v14->f0x24_16;
        }
        if ((v9 & 0x20) != 0) {
            v16 = ((struct s_14458e3a0_37 *)(*(ptr_u *)&local_4d4[12]));
            v17 = v16->f0x22_16;
            *(uint32_u *)local_4c0 = 1;
            *(ptr_u *)&local_4c0[8] = a2;
            *(uint32_u *)local_4f0 = v17;
            ((struct class_146639ab0 *)((struct class_146639ab0 *)local_460))->ctor(((struct s_140001830_35 *)(local_4c0)));
            sub_14547bc00(((struct s_140b5db40_0 *)(local_460)), ((void *)(" RIGHTMARGIN=\"{0}\"")));
            ((struct class_146639ab0 *)(local_460))->sub_14458f7c0(local_4f0);
            sub_140b5ca40(((struct class_146639ab0 *)(local_460)));
            ((struct class_146639ab0 *)((struct class_146639ab0 *)local_460))->dtor();
            v9 = v16->f0x24_16;
        }
        if ((v9 & 8) != 0) {
            v18 = ((struct s_14458e3a0_38 *)(*(ptr_u *)&local_4d4[12]));
            v19 = v18->f0x1c_32;
            *(uint32_u *)local_4c0 = 1;
            *(ptr_u *)&local_4c0[8] = a2;
            *(uint32_u *)local_4f0 = v19;
            ((struct class_146639ab0 *)((struct class_146639ab0 *)local_460))->ctor(((struct s_140001830_35 *)(local_4c0)));
            sub_14547bc00(((struct s_140b5db40_0 *)(local_460)), ((void *)(" LEADING=\"{0}\"")));
            ((struct class_146639ab0 *)(local_460))->sub_1413e04a0(local_4f0);
            sub_140b5ca40(((struct class_146639ab0 *)(local_460)));
            ((struct class_146639ab0 *)((struct class_146639ab0 *)local_460))->dtor();
            v9 = v18->f0x24_16;
        }
        *(uint64_u *)&local_4c0[80] = v2;
        if ((v9 & 0x40) != 0) {
            sub_1445d6a30(a2, ((void *)(" TABSTOPS=\"")), 0xffffffffffffffff);
            v20 = ((uint64_t)(sub_14458b800(((void *)(*(uint64_u *)(*(uint64_u *)&local_4d4[12] + 16))), local_4f0)));
            if (*(uint32_u *)local_4f0 != 0) {
                v21 = 0;
                do {
                    *(uint32_u *)local_4c0 = 1;
                    *(ptr_u *)&local_4c0[8] = a2;
                    ((struct class_146639ab0 *)((struct class_146639ab0 *)local_460))->ctor(((struct s_140001830_35 *)(local_4c0)));
                    sub_14547bc00(((struct s_140b5db40_0 *)(local_460)), ((void *)("{0:sw:,:}{1}")));
                    for (;;) {
                        if ((uint8_t)sub_14544b360(((struct class_146639ab0 *)(local_460))) == 0) break;
                        if (__builtin_expect(!!(*(uint64_u *)&local_278[520] < 48), 0)) {
                            v22 = ((struct class_14663bde0 *)(*(ptr_u *)&local_460[480]));
                            if (v22 == NULL) {
                                v22 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            }
                            v23 = (struct class_146639890 *)v22->vt->vf9__purecall(v22, 48, 8, 0);
                        } else {
                            v23 = ((struct class_146639890 *)(*(ptr_u *)&local_278[512]));
                            v24 = (((uint64_t)v23 + 47) & 0xfffffffffffffff8) + 8;
                            *(uint64_u *)&local_278[512] = v24;
                            v25 = v24 - (uint64_t)local_278;
                            *(uint64_u *)&local_278[520] = v25 < 513 ? 512 - v25 : 0;
                        }
                        if (v23 != NULL) {
                            ((struct class_146639890 *)(v23))->ctor(((struct class_146639ab0 *)(local_460)), v21 != 0);
                        }
                        sub_140a079f0(((struct class_146639ab0 *)(local_460)), v23, 1);
                    }
                    *(uint8_t *)&local_460[9] = *(uint8_t *)&local_460[9] + 1;
                    for (;;) {
                        if ((uint8_t)sub_14544b360(((struct class_146639ab0 *)(local_460))) == 0) break;
                        if (__builtin_expect(!!(*(uint64_u *)&local_278[520] < 96), 0)) {
                            v26 = ((struct class_14663bde0 *)(*(ptr_u *)&local_460[480]));
                            if (v26 == NULL) {
                                v26 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            }
                            v27 = (struct class_146639910 *)v26->vt->vf9__purecall(v26, 96, 8, 0);
                        } else {
                            v27 = ((struct class_146639910 *)(*(ptr_u *)&local_278[512]));
                            v28 = (((uint64_t)v27 + 95) & 0xfffffffffffffff8) + 8;
                            *(uint64_u *)&local_278[512] = v28;
                            v29 = v28 - (uint64_t)local_278;
                            *(uint64_u *)&local_278[520] = v29 < 513 ? 512 - v29 : 0;
                        }
                        if (__builtin_expect(!!(v27 != NULL), 0)) {
                            ((struct class_146639910 *)(v27))->ctor_2(((struct class_146639ab0 *)(local_460)), *(uint32_u *)(v20 + (v21 << 2)));
                        }
                        sub_140a079f0(((struct class_146639ab0 *)(local_460)), v27, 1);
                    }
                    *(uint8_t *)&local_460[9] = *(uint8_t *)&local_460[9] + 1;
                    sub_140b5ca40(((struct class_146639ab0 *)(local_460)));
                    ((struct class_146639ab0 *)((struct class_146639ab0 *)local_460))->dtor();
                    v21 = v21 + 1;
                } while (v21 < *(uint32_u *)local_4f0);
            }
            sub_1445d6a30(a2, ((void *)(&g_14678a1d3)), 0xffffffffffffffff);
        }
        sub_1445d6a30(a2, ((void *)("><")), 0xffffffffffffffff);
        v30 = *(uint64_u *)&local_4d4[12] + 36;
        sub_1445d6a30(a2, ((void *)((~*(uint32_u *)v30 & 0x8080) == 0 ? (uint64_t)"LI" : (uint64_t)&g_146787145)), 0xffffffffffffffff);
        sub_1445d6a30(a2, ((void *)(" ALIGN=\"")), 0xffffffffffffffff);
        sub_1445d6a30(a2, ((void *)(*(uint64_u *)(g_146634be0 + ((uint64_t)(((uint32_t)*(uint16_u *)v30 >> 9) & 3) << 3)))), 0xffffffffffffffff);
        sub_1445d6a30(a2, ((void *)("\">")), 0xffffffffffffffff);
        sub_14458ccf0(((void *)(*(uint64_u *)&local_4d4[4])), ((struct s_14458cea0_0 *)(local_4c0)));
        if (*(uint64_u *)&local_4c0[64] >= *(uint64_u *)(*(uint64_u *)&local_4c0[56] + 8)) {
            v31 = NULL;
        } else {
            v32 = 0;
            v31 = NULL;
            do {
                v33 = (struct s_14458e3a0_43 *)sub_140eaf920(((struct s_140eaf420_0 *)(local_4c0)));
                v34 = ((struct s_14458e3a0_44 *)(*(ptr_u *)&local_4c0[24]));
                if (v34 == NULL) {
                    v35 = NULL;
                } else {
                    if (__builtin_expect(!!((v34->f0x4d_8 & 2) != 0), 0)) {
                        v36 = (struct s_14458e3a0_43 *)v34->f0x30_64;
                        if (v36 != NULL) {
                            sub_14503e5b0(((struct class_146568df0 *)(v36)));
                            v33 = (struct s_14458e3a0_43 *)v34->f0x30_64;
                            if (v33 != NULL) {
                                sub_14503e5c0(((struct class_146568df0 *)(v33)));
                                sub_14503e5b0(((struct class_146568df0 *)(v33)));
                                v37 = ((struct s_140eaede0_1 *)(*(ptr_u *)&local_4c0[24]));
                                if ((v37->f0x4d_8 & 1) != 0) {
                                    if (sub_140d41470(v37->f0x20_64) != 0) {
                                        v38 = *(uint64_u *)&local_4c0[24];
                                        *(uint32_u *)local_4f0 = 1;
                                        *(ptr_u *)&local_4f0[8] = a2;
                                        *(uint64_u *)&local_4d4[4] = v38 + 32;
                                        ((struct class_146639ab0 *)((struct class_146639ab0 *)local_460))->ctor(((struct s_140001830_35 *)(local_4f0)));
                                        sub_14547bc00(((struct s_140b5db40_0 *)(local_460)), ((void *)("<A HREF=\"{0}\">")));
                                        for (;;) {
                                            if ((uint8_t)sub_14544b360(((struct class_146639ab0 *)(local_460))) == 0) break;
                                            if (*(uint64_u *)&local_278[520] < 112) {
                                                v39 = ((struct class_14663bde0 *)(*(ptr_u *)&local_460[480]));
                                                if (v39 == NULL) {
                                                    v39 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                                }
                                                v40 = (struct class_146639810 *)v39->vt->vf9__purecall(v39, 112, 8, 0);
                                            } else {
                                                v40 = ((struct class_146639810 *)(*(ptr_u *)&local_278[512]));
                                                v41 = (((uint64_t)v40 + 111) & 0xfffffffffffffff8) + 8;
                                                *(uint64_u *)&local_278[512] = v41;
                                                v42 = v41 - (uint64_t)local_278;
                                                *(uint64_u *)&local_278[520] = v42 < 513 ? 512 - v42 : 0;
                                            }
                                            if (__builtin_expect(!!(v40 != NULL), 0)) {
                                                ((struct class_146639810 *)(v40))->ctor_2(local_460, ((void *)(*(uint64_u *)&local_4d4[4])));
                                            }
                                            sub_140a079f0(((struct class_146639ab0 *)(local_460)), v40, 1);
                                        }
                                        *(uint8_t *)&local_460[9] = *(uint8_t *)&local_460[9] + 1;
                                        sub_140b5ca40(((struct class_146639ab0 *)(local_460)));
                                        ((struct class_146639ab0 *)((struct class_146639ab0 *)local_460))->dtor();
                                    }
                                }
                                sub_1445d6a30(a2, ((void *)("<IMG SRC=\"")), 0xffffffffffffffff);
                                v43 = v33->f0x50_64 & 0xfffffffffffffffc;
                                sub_1445d6a30(a2, ((void *)(v43 + 12)), *(uint64_u *)v43 & 0x7fffffffffffffff);
                                sub_1445d6a30(a2, ((void *)(&g_14678a1d3)), 0xffffffffffffffff);
                                v44 = v33->f0x40_f32;
                                if (v44 > 0.0f) {
                                    *(uint32_u *)local_4f0 = 1;
                                    *(ptr_u *)&local_4f0[8] = a2;
                                    *(uint32_u *)&local_4d4[4] = f32_to_i32_trunc(v44 * 0.05f);
                                    ((struct class_146639ab0 *)((struct class_146639ab0 *)local_460))->ctor(((struct s_140001830_35 *)(local_4f0)));
                                    sub_14547bc00(((struct s_140b5db40_0 *)(local_460)), ((void *)(" WIDTH=\"{0}\"")));
                                    for (;;) {
                                        if ((uint8_t)sub_14544b360(((struct class_146639ab0 *)(local_460))) == 0) break;
                                        if (*(uint64_u *)&local_278[520] < 96) {
                                            v45 = ((struct class_14663bde0 *)(*(ptr_u *)&local_460[480]));
                                            if (v45 == NULL) {
                                                v45 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                            }
                                            v46 = (struct class_146639910 *)v45->vt->vf9__purecall(v45, 96, 8, 0);
                                        } else {
                                            v46 = ((struct class_146639910 *)(*(ptr_u *)&local_278[512]));
                                            v47 = (((uint64_t)v46 + 95) & 0xfffffffffffffff8) + 8;
                                            *(uint64_u *)&local_278[512] = v47;
                                            v48 = v47 - (uint64_t)local_278;
                                            *(uint64_u *)&local_278[520] = v48 < 513 ? 512 - v48 : 0;
                                        }
                                        if (v46 != NULL) {
                                            ((struct class_146639910 *)(v46))->ctor(((struct class_146639ab0 *)(local_460)), *(uint32_u *)&local_4d4[4]);
                                        }
                                        sub_140a079f0(((struct class_146639ab0 *)(local_460)), v46, 1);
                                    }
                                    *(uint8_t *)&local_460[9] = *(uint8_t *)&local_460[9] + 1;
                                    sub_140b5ca40(((struct class_146639ab0 *)(local_460)));
                                    ((struct class_146639ab0 *)((struct class_146639ab0 *)local_460))->dtor();
                                }
                                v49 = v33->f0x44_f32;
                                if (v49 > 0.0f) {
                                    *(uint32_u *)local_4f0 = 1;
                                    *(ptr_u *)&local_4f0[8] = a2;
                                    *(uint32_u *)&local_4d4[4] = f32_to_i32_trunc(v49 * 0.05f);
                                    ((struct class_146639ab0 *)((struct class_146639ab0 *)local_460))->ctor(((struct s_140001830_35 *)(local_4f0)));
                                    sub_14547bc00(((struct s_140b5db40_0 *)(local_460)), ((void *)(" HEIGHT=\"{0}\"")));
                                    for (;;) {
                                        if ((uint8_t)sub_14544b360(((struct class_146639ab0 *)(local_460))) == 0) break;
                                        if (*(uint64_u *)&local_278[520] < 96) {
                                            v50 = ((struct class_14663bde0 *)(*(ptr_u *)&local_460[480]));
                                            if (v50 == NULL) {
                                                v50 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                            }
                                            v51 = (struct class_146639910 *)v50->vt->vf9__purecall(v50, 96, 8, 0);
                                        } else {
                                            v51 = ((struct class_146639910 *)(*(ptr_u *)&local_278[512]));
                                            v52 = (((uint64_t)v51 + 95) & 0xfffffffffffffff8) + 8;
                                            *(uint64_u *)&local_278[512] = v52;
                                            v53 = v52 - (uint64_t)local_278;
                                            *(uint64_u *)&local_278[520] = v53 < 513 ? 512 - v53 : 0;
                                        }
                                        if (v51 != NULL) {
                                            ((struct class_146639910 *)(v51))->ctor(((struct class_146639ab0 *)(local_460)), *(uint32_u *)&local_4d4[4]);
                                        }
                                        sub_140a079f0(((struct class_146639ab0 *)(local_460)), v51, 1);
                                    }
                                    *(uint8_t *)&local_460[9] = *(uint8_t *)&local_460[9] + 1;
                                    sub_140b5ca40(((struct class_146639ab0 *)(local_460)));
                                    ((struct class_146639ab0 *)((struct class_146639ab0 *)local_460))->dtor();
                                }
                                v54 = v33->f0x60_32;
                                if (v54 != 0) {
                                    v55 = sub_14458f890(v54);
                                    *(uint32_u *)local_4f0 = 1;
                                    *(uint32_u *)&local_4d4[4] = v55;
                                    *(ptr_u *)&local_4f0[8] = a2;
                                    ((struct class_146639ab0 *)((struct class_146639ab0 *)local_460))->ctor(((struct s_140001830_35 *)(local_4f0)));
                                    sub_14547bc00(((struct s_140b5db40_0 *)(local_460)), ((void *)(" VSPACE=\"{0}\"")));
                                    for (;;) {
                                        if ((uint8_t)sub_14544b360(((struct class_146639ab0 *)(local_460))) == 0) break;
                                        if (*(uint64_u *)&local_278[520] < 96) {
                                            v56 = ((struct class_14663bde0 *)(*(ptr_u *)&local_460[480]));
                                            if (v56 == NULL) {
                                                v56 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                            }
                                            v57 = (struct class_146639910 *)v56->vt->vf9__purecall(v56, 96, 8, 0);
                                        } else {
                                            v57 = ((struct class_146639910 *)(*(ptr_u *)&local_278[512]));
                                            v58 = (((uint64_t)v57 + 95) & 0xfffffffffffffff8) + 8;
                                            *(uint64_u *)&local_278[512] = v58;
                                            v59 = v58 - (uint64_t)local_278;
                                            *(uint64_u *)&local_278[520] = v59 < 513 ? 512 - v59 : 0;
                                        }
                                        if (v57 != NULL) {
                                            ((struct class_146639910 *)(v57))->ctor(((struct class_146639ab0 *)(local_460)), *(uint32_u *)&local_4d4[4]);
                                        }
                                        sub_140a079f0(((struct class_146639ab0 *)(local_460)), v57, 1);
                                    }
                                    *(uint8_t *)&local_460[9] = *(uint8_t *)&local_460[9] + 1;
                                    sub_140b5ca40(((struct class_146639ab0 *)(local_460)));
                                    ((struct class_146639ab0 *)((struct class_146639ab0 *)local_460))->dtor();
                                }
                                v60 = v33->f0x64_32;
                                if (v60 != 0) {
                                    v61 = sub_14458f890(v60);
                                    *(uint32_u *)local_4f0 = 1;
                                    *(uint32_u *)&local_4d4[4] = v61;
                                    *(ptr_u *)&local_4f0[8] = a2;
                                    ((struct class_146639ab0 *)((struct class_146639ab0 *)local_460))->ctor(((struct s_140001830_35 *)(local_4f0)));
                                    sub_14547bc00(((struct s_140b5db40_0 *)(local_460)), ((void *)(" HSPACE=\"{0}\"")));
                                    for (;;) {
                                        if ((uint8_t)sub_14544b360(((struct class_146639ab0 *)(local_460))) == 0) break;
                                        if (*(uint64_u *)&local_278[520] < 96) {
                                            v62 = ((struct class_14663bde0 *)(*(ptr_u *)&local_460[480]));
                                            if (v62 == NULL) {
                                                v62 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                            }
                                            v63 = (struct class_146639910 *)v62->vt->vf9__purecall(v62, 96, 8, 0);
                                        } else {
                                            v63 = ((struct class_146639910 *)(*(ptr_u *)&local_278[512]));
                                            v64 = (((uint64_t)v63 + 95) & 0xfffffffffffffff8) + 8;
                                            *(uint64_u *)&local_278[512] = v64;
                                            v65 = v64 - (uint64_t)local_278;
                                            *(uint64_u *)&local_278[520] = v65 < 513 ? 512 - v65 : 0;
                                        }
                                        if (v63 != NULL) {
                                            ((struct class_146639910 *)(v63))->ctor(((struct class_146639ab0 *)(local_460)), *(uint32_u *)&local_4d4[4]);
                                        }
                                        sub_140a079f0(((struct class_146639ab0 *)(local_460)), v63, 1);
                                    }
                                    *(uint8_t *)&local_460[9] = *(uint8_t *)&local_460[9] + 1;
                                    sub_140b5ca40(((struct class_146639ab0 *)(local_460)));
                                    ((struct class_146639ab0 *)((struct class_146639ab0 *)local_460))->dtor();
                                }
                                if ((*(uint64_u *)(v33->f0x58_64 & 0xfffffffffffffffc) & 0x7fffffffffffffff) != 0) {
                                    *(uint32_u *)local_4f0 = 1;
                                    *(ptr_u *)&local_4f0[8] = a2;
                                    *(ptr_u *)&local_4d4[4] = ((char *)((void *)v33)) + 88;
                                    ((struct class_146639ab0 *)((struct class_146639ab0 *)local_460))->ctor(((struct s_140001830_35 *)(local_4f0)));
                                    sub_14547bc00(((struct s_140b5db40_0 *)(local_460)), ((void *)(" ID=\"{0}\"")));
                                    for (;;) {
                                        if ((uint8_t)sub_14544b360(((struct class_146639ab0 *)(local_460))) == 0) break;
                                        if (*(uint64_u *)&local_278[520] < 112) {
                                            v66 = ((struct class_14663bde0 *)(*(ptr_u *)&local_460[480]));
                                            if (v66 == NULL) {
                                                v66 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                            }
                                            v67 = (struct class_146639810 *)v66->vt->vf9__purecall(v66, 112, 8, 0);
                                        } else {
                                            v67 = ((struct class_146639810 *)(*(ptr_u *)&local_278[512]));
                                            v68 = (((uint64_t)v67 + 111) & 0xfffffffffffffff8) + 8;
                                            *(uint64_u *)&local_278[512] = v68;
                                            v69 = v68 - (uint64_t)local_278;
                                            *(uint64_u *)&local_278[520] = v69 < 513 ? 512 - v69 : 0;
                                        }
                                        if (v67 != NULL) {
                                            ((struct class_146639810 *)(v67))->ctor_2(local_460, ((void *)(*(uint64_u *)&local_4d4[4])));
                                        }
                                        sub_140a079f0(((struct class_146639ab0 *)(local_460)), v67, 1);
                                    }
                                    *(uint8_t *)&local_460[9] = *(uint8_t *)&local_460[9] + 1;
                                    sub_140b5ca40(((struct class_146639ab0 *)(local_460)));
                                    ((struct class_146639ab0 *)((struct class_146639ab0 *)local_460))->dtor();
                                }
                                sub_1445d6a30(a2, ((void *)(" ALIGN=\"")), 0xffffffffffffffff);
                                v70 = v33->f0x6c_8;
                                if (v70 <= 2) {
                                    sub_1445d6a30(a2, ((void *)(*(uint64_u *)(g_146634c00 + ((uint64_t)v70 << 3)))), 0xffffffffffffffff);
                                }
                                sub_1445d6a30(a2, ((void *)("\">")), 0xffffffffffffffff);
                                v71 = ((struct s_140eaede0_1 *)(*(ptr_u *)&local_4c0[24]));
                                if ((v71->f0x4d_8 & 1) != 0) {
                                    if (sub_140d41470(v71->f0x20_64) != 0) {
                                        sub_1445d6a30(a2, ((void *)("</A>")), 0xffffffffffffffff);
                                    }
                                }
                                sub_14503e5c0(((struct class_146568df0 *)(v33)));
                                goto continue_b122;
                            }
                        }
                    }
                    v72 = (v32 & 1) == 0;
                    if (__builtin_expect(!!(!v72 && v31 != NULL), 1)) {
                        v33 = (struct s_14458e3a0_43 *)sub_14458f8b0(((struct s_14458f8b0_0 *)(v31)), ((struct s_14458f8b0_1 *)(*(uint64_u *)&local_4c0[24])));
                        if ((uint8_t)(uint64_t)v33 == 0) {
                            sub_1445d6a30(a2, ((void *)("</FONT>")), 0xffffffffffffffff);
                            goto L_b53;
                        }
                    }
                    if (!v72) goto L_b76;
                L_b53:
                    sub_1445d6a30(a2, ((void *)("<FONT")), 0xffffffffffffffff);
                    v73 = ((struct s_14458e3a0_45 *)(*(ptr_u *)&local_4c0[24]));
                    v74 = v73->f0x4c_16;
                    if (__builtin_expect(!!(((uint8_t)v74 & 4) == 0), 0)) {
                        v75 = v74;
                    } else {
                        v76 = (struct s_14458e3a0_44 *)sub_14132da20(((struct s_140eaf320_0 *)(v73)));
                        *(uint32_u *)local_4f0 = 1;
                        *(ptr_u *)&local_4f0[8] = a2;
                        ((struct class_146639ab0 *)((struct class_146639ab0 *)local_460))->ctor(((struct s_140001830_35 *)(local_4f0)));
                        sub_14547bc00(((struct s_140b5db40_0 *)(local_460)), ((void *)(" FACE=\"{0}\"")));
                        sub_14458f970(((struct class_146639ab0 *)(local_460)), v76);
                        sub_140b5ca40(((struct class_146639ab0 *)(local_460)));
                        ((struct class_146639ab0 *)((struct class_146639ab0 *)local_460))->dtor();
                        v73 = ((struct s_14458e3a0_45 *)(*(ptr_u *)&local_4c0[24]));
                        v75 = v73->f0x4c_16;
                    }
                    if (((uint8_t)v75 & 8) != 0) {
                        v77 = v73->f0x48_16;
                        *(uint32_u *)local_4f0 = 1;
                        *(ptr_u *)&local_4f0[8] = a2;
                        *(uint32_u *)local_4d4 = f32_to_i64_trunc((float)v77 * 0.05f);
                        ((struct class_146639ab0 *)((struct class_146639ab0 *)local_460))->ctor(((struct s_140001830_35 *)(local_4f0)));
                        sub_14547bc00(((struct s_140b5db40_0 *)(local_460)), ((void *)(" SIZE=\"{0}\"")));
                        ((struct class_146639ab0 *)(local_460))->sub_14458f7c0(local_4d4);
                        sub_140b5ca40(((struct class_146639ab0 *)(local_460)));
                        ((struct class_146639ab0 *)((struct class_146639ab0 *)local_460))->dtor();
                        v73 = ((struct s_14458e3a0_45 *)(*(ptr_u *)&local_4c0[24]));
                        v75 = v73->f0x4c_16;
                    }
                    if (((uint8_t)v75 & 1) != 0) {
                        v78 = v73->f0x40_32;
                        *(uint32_u *)local_4f0 = 1;
                        *(ptr_u *)&local_4f0[8] = a2;
                        *(uint32_u *)local_4d4 = v78 & 0xffffff;
                        ((struct class_146639ab0 *)((struct class_146639ab0 *)local_460))->ctor(((struct s_140001830_35 *)(local_4f0)));
                        sub_14547bc00(((struct s_140b5db40_0 *)(local_460)), ((void *)(" COLOR=\"#{0:X:.6}\"")));
                        ((struct class_146639ab0 *)(local_460))->sub_140b5d740(local_4d4);
                        sub_140b5ca40(((struct class_146639ab0 *)(local_460)));
                        ((struct class_146639ab0 *)((struct class_146639ab0 *)local_460))->dtor();
                        v73 = ((struct s_14458e3a0_45 *)(*(ptr_u *)&local_4c0[24]));
                        v75 = v73->f0x4c_16;
                    }
                    if (((uint8_t)v75 & 2) != 0) {
                        v79 = 0.05f * v73->f0x44_f32;
                        *(uint32_u *)local_4f0 = 1;
                        *(ptr_u *)&local_4f0[8] = a2;
                        *(float_u *)local_4d4 = v79;
                        ((struct class_146639ab0 *)((struct class_146639ab0 *)local_460))->ctor(((struct s_140001830_35 *)(local_4f0)));
                        sub_14547bc00(((struct s_140b5db40_0 *)(local_460)), ((void *)(" LETTERSPACING=\"{0}\"")));
                        ((struct class_146639ab0 *)(local_460))->sub_1413e04a0(local_4d4);
                        sub_140b5ca40(((struct class_146639ab0 *)(local_460)));
                        ((struct class_146639ab0 *)((struct class_146639ab0 *)local_460))->dtor();
                        v73 = ((struct s_14458e3a0_45 *)(*(ptr_u *)&local_4c0[24]));
                        v75 = v73->f0x4c_16;
                    }
                    if ((v75 >> 10) & 1) {
                        v80 = v73->f0x43_8;
                        *(uint32_u *)local_4f0 = 1;
                        *(ptr_u *)&local_4f0[8] = a2;
                        *(uint32_u *)local_4d4 = v80;
                        ((struct class_146639ab0 *)((struct class_146639ab0 *)local_460))->ctor(((struct s_140001830_35 *)(local_4f0)));
                        sub_14547bc00(((struct s_140b5db40_0 *)(local_460)), ((void *)(" ALPHA=\"#{0:X:.2}\"")));
                        ((struct class_146639ab0 *)(local_460))->sub_14458f7c0(local_4d4);
                        sub_140b5ca40(((struct class_146639ab0 *)(local_460)));
                        ((struct class_146639ab0 *)((struct class_146639ab0 *)local_460))->dtor();
                        v73 = ((struct s_14458e3a0_45 *)(*(ptr_u *)&local_4c0[24]));
                    }
                    v81 = v73->f0x4a_8;
                    *(uint32_u *)local_4f0 = 1;
                    *(ptr_u *)&local_4f0[8] = a2;
                    ((struct class_146639ab0 *)((struct class_146639ab0 *)local_460))->ctor(((struct s_140001830_35 *)(local_4f0)));
                    sub_14547bc00(((struct s_140b5db40_0 *)(local_460)), ((void *)(" KERNING=\"{0:sw:1:0}\"")));
                    v82 = (v81 & 8) >> 3;
                    v83 = (uint64_t)local_4f0;
                    for (;;) {
                        if ((uint8_t)sub_14544b360(((struct class_146639ab0 *)(local_460))) == 0) break;
                        if (__builtin_expect(!!(*(uint64_u *)&local_278[520] < 48), 0)) {
                            v84 = ((struct class_14663bde0 *)(*(ptr_u *)&local_460[480]));
                            if (v84 == NULL) {
                                v84 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            }
                            v83 = v84->vt->vf9__purecall(v84, 48, 8, 0);
                        } else {
                            v83 = *(uint64_u *)&local_278[512];
                            v85 = ((v83 + 47) & 0xfffffffffffffff8) + 8;
                            *(uint64_u *)&local_278[512] = v85;
                            v86 = v85 - (uint64_t)local_278;
                            *(uint64_u *)&local_278[520] = v86 < 513 ? 512 - v86 : 0;
                        }
                        if (v83 == 0) {
                            v87 = 0;
                        } else {
                            ((struct class_146639890 *)((struct class_146639890 *)v83))->ctor(((struct class_146639ab0 *)(local_460)), v82);
                            v87 = v83;
                        }
                        sub_140a079f0(((struct class_146639ab0 *)(local_460)), ((void *)(v87)), 1);
                    }
                    *(uint8_t *)&local_460[9] = *(uint8_t *)&local_460[9] + 1;
                    sub_140b5ca40(((struct class_146639ab0 *)(local_460)));
                    ((struct class_146639ab0 *)((struct class_146639ab0 *)local_460))->dtor();
                    v33 = (struct s_14458e3a0_43 *)sub_1445d6a30(a2, ((void *)(&g_146788618)), 0xffffffffffffffff);
                    v32 = 1;
                L_b76:
                    v35 = ((struct s_140eaf320_0 *)(*(ptr_u *)&local_4c0[24]));
                    if ((v35->f0x4d_8 & 1) != 0) {
                        v33 = (struct s_14458e3a0_43 *)sub_140d41470(v35->f0x20_64);
                        v35 = ((struct s_140eaf320_0 *)(*(ptr_u *)&local_4c0[24]));
                        if (v33 != NULL) {
                            *(uint32_u *)local_4f0 = 1;
                            v88 = ((char *)((void *)v35)) + 32;
                            *(ptr_u *)&local_4f0[8] = a2;
                            ((struct class_146639ab0 *)((struct class_146639ab0 *)local_460))->ctor(((struct s_140001830_35 *)(local_4f0)));
                            sub_14547bc00(((struct s_140b5db40_0 *)(local_460)), ((void *)("<A HREF=\"{0}\">")));
                            sub_14458f970(((struct class_146639ab0 *)(local_460)), v88);
                            sub_140b5ca40(((struct class_146639ab0 *)(local_460)));
                            v33 = (struct s_14458e3a0_43 *)((struct class_146639ab0 *)((struct class_146639ab0 *)local_460))->dtor();
                            v35 = ((struct s_140eaf320_0 *)(*(ptr_u *)&local_4c0[24]));
                        }
                    }
                    v89 = v35->f0x4a_8;
                    if ((v89 & 1) == 0) {
                        v33 = (struct s_14458e3a0_43 *)(((uint64_t)v33 & 0xffffffffffffff00) | v89);
                    } else {
                        v90 = ((uint64_t)(sub_1445d6a30(a2, ((void *)("<B>")), 0xffffffffffffffff)));
                        v35 = ((struct s_140eaf320_0 *)(*(ptr_u *)&local_4c0[24]));
                        v33 = (struct s_14458e3a0_43 *)((v90 & 0xffffffffffffff00) | v35->f0x4a_8);
                    }
                    if (((uint8_t)(uint64_t)v33 & 2) != 0) {
                        v91 = ((uint64_t)(sub_1445d6a30(a2, ((void *)("<I>")), 0xffffffffffffffff)));
                        v35 = ((struct s_140eaf320_0 *)(*(ptr_u *)&local_4c0[24]));
                        v33 = (struct s_14458e3a0_43 *)((v91 & 0xffffffffffffff00) | v35->f0x4a_8);
                    }
                    if (((uint8_t)(uint64_t)v33 & 4) == 0) {
                        v35->f0x8_32 = v35->f0x8_32 + 1;
                    } else {
                        v33 = (struct s_14458e3a0_43 *)sub_1445d6a30(a2, ((void *)("<U>")), 0xffffffffffffffff);
                        v35 = ((struct s_140eaf320_0 *)(*(ptr_u *)&local_4c0[24]));
                        if (v35 != NULL) {
                            v35->f0x8_32 = v35->f0x8_32 + 1;
                        }
                    }
                    if (v31 != NULL) {
                        v92 = v31->f0x8_32;
                        v31->f0x8_32 = v92 - 1;
                        if (v92 == 1) {
                            sub_140eaf320(v31);
                            v93 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v33 = (struct s_14458e3a0_43 *)v93->vt->vf12__purecall(v93, v31);
                            v35 = ((struct s_140eaf320_0 *)(*(ptr_u *)&local_4c0[24]));
                        }
                    }
                    v31 = v35;
                }
                if (__builtin_expect(!!(*(uint64_u *)&local_4c0[16] != 0), 1)) {
                    v94 = 0;
                    do {
                        v95 = *(uint16_u *)(*(uint64_u *)local_4c0 + (v94 << 1));
                        v33 = (struct s_14458e3a0_43 *)((uint64_t)((a1->f0x40_8 & 2) != 0) * 3 + 10);
                        if (v95 == (uint16_t)(uint64_t)v33) goto continue_b110;
                        if (__builtin_expect(!!(v95 < 39), 1)) {
                            if (v95 == 0) goto continue_b110;
                            if (v95 == 34) {
                                v96 = (void *)"&quot;";
                                v33 = (struct s_14458e3a0_43 *)sub_1445d6a30(a2, v96, 0xffffffffffffffff);
                                goto continue_b110;
                            }
                            if (__builtin_expect(!!(v95 == 38), 1)) {
                                v97 = (void *)"&amp;";
                                v33 = (struct s_14458e3a0_43 *)sub_1445d6a30(a2, v97, 0xffffffffffffffff);
                                goto continue_b110;
                            }
                        } else if (v95 > 61) {
                            if (v95 == 62) {
                                v98 = (void *)"&gt;";
                                v33 = (struct s_14458e3a0_43 *)sub_1445d6a30(a2, v98, 0xffffffffffffffff);
                                goto continue_b110;
                            }
                            if (v95 == 160) {
                                v99 = (void *)"&nbsp;";
                                v33 = (struct s_14458e3a0_43 *)sub_1445d6a30(a2, v99, 0xffffffffffffffff);
                                goto continue_b110;
                            }
                        } else {
                            if (v95 == 39) {
                                v100 = (void *)"&apos;";
                                v33 = (struct s_14458e3a0_43 *)sub_1445d6a30(a2, v100, 0xffffffffffffffff);
                                goto continue_b110;
                            }
                            if (v95 == 60) {
                                v101 = (void *)"&lt;";
                                v33 = (struct s_14458e3a0_43 *)sub_1445d6a30(a2, v101, 0xffffffffffffffff);
                                goto continue_b110;
                            }
                        }
                        v33 = (struct s_14458e3a0_43 *)sub_1445d63b0(a2, v95);
                    continue_b110:
                        v94 = v94 + 1;
                    } while (v94 < *(uint64_u *)&local_4c0[16]);
                    v35 = ((struct s_140eaf320_0 *)(*(ptr_u *)&local_4c0[24]));
                }
                if (v35 == NULL) goto continue_b122;
                v102 = v35->f0x4a_8;
                if ((v102 & 4) == 0) {
                    v103 = v102;
                } else {
                    v104 = ((uint64_t)(sub_1445d6a30(a2, ((void *)("</U>")), 0xffffffffffffffff)));
                    v35 = ((struct s_140eaf320_0 *)(*(ptr_u *)&local_4c0[24]));
                    v103 = v35->f0x4a_8;
                }
                if (__builtin_expect(!!((v103 & 2) != 0), 1)) {
                    v105 = ((uint64_t)(sub_1445d6a30(a2, ((void *)("</I>")), 0xffffffffffffffff)));
                    v35 = ((struct s_140eaf320_0 *)(*(ptr_u *)&local_4c0[24]));
                    v103 = v35->f0x4a_8;
                }
                if ((v103 & 1) != 0) {
                    sub_1445d6a30(a2, ((void *)("</B>")), 0xffffffffffffffff);
                    v35 = ((struct s_140eaf320_0 *)(*(ptr_u *)&local_4c0[24]));
                }
                if ((v35->f0x4d_8 & 1) == 0) goto continue_b122;
                if (sub_140d41470(v35->f0x20_64) != 0) {
                    sub_1445d6a30(a2, ((void *)("</A>")), 0xffffffffffffffff);
                }
            continue_b122:
                sub_140eaf470(((struct s_140eaf420_0 *)(local_4c0)));
            } while (*(uint64_u *)&local_4c0[64] < *(uint64_u *)(*(uint64_u *)&local_4c0[56] + 8));
            if ((v32 & 1) != 0) {
                sub_1445d6a30(a2, ((void *)("</FONT>")), 0xffffffffffffffff);
            }
        }
        sub_1445d6a30(a2, ((void *)("</")), 0xffffffffffffffff);
        sub_1445d6a30(a2, ((void *)((~*(uint32_u *)(*(uint64_u *)&local_4d4[12] + 36) & 0x8080) == 0 ? (uint64_t)"LI" : (uint64_t)&g_146787145)), 0xffffffffffffffff);
        sub_1445d6a30(a2, ((void *)("></TEXTFORMAT>")), 0xffffffffffffffff);
        if (v31 != NULL) {
            v106 = v31->f0x8_32;
            v31->f0x8_32 = v106 - 1;
            if (v106 == 1) {
                sub_140eaf320(v31);
                v107 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v107->vt->vf12__purecall(v107, v31);
            }
        }
        v108 = ((struct s_140eaf320_0 *)(*(ptr_u *)&local_4c0[24]));
        if (v108 != NULL) {
            v109 = v108->f0x8_32;
            v108->f0x8_32 = v109 - 1;
            if (v109 == 1) {
                sub_140eaf320(v108);
                v110 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v110->vt->vf12__purecall(v110, v108);
            }
        }
        v4 = a1->f0x20_64;
        v2 = *(uint64_u *)&local_4c0[80];
    continue_b220:
        v111 = *(uint64_u *)&local_4c0[88];
        v3 = v111 + (uint64_t)(v111 < v4);
    } while (v3 < (int32_t)v4);
    return;
}

void class_146639ab0::sub_14458f7c0(void *a2)
{
    void *v1;
    struct class_14663bde0 *v2;
    struct class_146639910 *v3, *v4;
    uint64_t v5;

    v1 = ((char *)((void *)this)) + 488;
    for (;;) {
        if ((uint8_t)sub_14544b360(this) == 0) break;
        if (__builtin_expect(!!(this->f0x3f0_64 < 96), 0)) {
            v2 = (struct class_14663bde0 *)this->f0x1e0_64;
            if (v2 == NULL) {
                v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            }
            v3 = (struct class_146639910 *)v2->vt->vf9__purecall(v2, 96, 8, 0);
        } else {
            v3 = (struct class_146639910 *)this->f0x3e8_64;
            v4 = (struct class_146639910 *)((((uint64_t)v3 + 95) & 0xfffffffffffffff8) + 8);
            this->f0x3e8_64 = (uint64_t)v4;
            v5 = (uint64_t)v4 - (uint64_t)v1;
            this->f0x3f0_64 = v5 < 513 ? 512 - v5 : 0;
        }
        if (v3 != NULL) {
            ((struct class_146639910 *)(v3))->ctor_2(this, *(uint32_u *)a2);
        }
        sub_140a079f0(this, v3, 1);
    }
    this->f0x9_8 = this->f0x9_8 + 1;
    return;
}

int32_t sub_14458f890(int32_t a1)
{
    uint64_t v1;

    v1 = (int64_t)a1 * 1717986919;
    return (uint32_t)((int64_t)v1 >> 35) + (uint32_t)(v1 >> 63);
}

int32_t sub_14458f8b0(struct s_14458f8b0_0 *a1, struct s_14458f8b0_1 *a2)
{
    uint16_t v1, v2;
    void *v3;
    float v4, v5;
    bool v6;

    v1 = a1->f0x4c_16;
    if (((uint8_t)v1 & 4) == 0 || (a2->f0x4c_8 & 4) == 0) {
        v2 = v1;
    } else {
        v3 = (void *)((a1->f0x10_64 & 0xfffffffffffffffc) + 12);
        if ((uint32_t)sub_140b83810(v3, ((void *)((a2->f0x10_64 & 0xfffffffffffffffc) + 12))) == 0) goto L_b7;
        v2 = a1->f0x4c_16;
    }
    if (!((v2 >> 11) & 1) || (a2->f0x4d_8 & 8) == 0 || a1->f0x38_64 != a2->f0x38_64) {
        return 0;
    }
L_b7:
    if (a1->f0x40_32 != a2->f0x40_32) {
        return 0;
    }
    v4 = (float)(int32_t)(uint32_t)a1->f0x48_16 * 0.05f;
    v5 = (float)(int32_t)(uint32_t)a2->f0x48_16 * 0.05f;
    v6 = f32_unordered(v4, v5);
    if (__builtin_expect(!!(f32_lessgreater(v4, v5) || v6 || ((a1->f0x4a_8 ^ a2->f0x4a_8) & 8) != 0), 1)) {
        return 0;
    }
    return (uint32_t)(0.05f * a1->f0x44_f32 == 0.05f * a2->f0x44_f32);
}

void sub_14458f970(struct s_14458f970_0 *a1, void *a2)
{
    void *v1;
    struct class_14663bde0 *v2;
    struct class_146639810 *v3, *v4;
    uint64_t v5;

    v1 = ((char *)((void *)a1)) + 488;
    for (;;) {
        if ((uint8_t)sub_14544b360(a1) == 0) break;
        if (__builtin_expect(!!(a1->f0x3f0_64 < 112), 0)) {
            v2 = (struct class_14663bde0 *)a1->f0x1e0_64;
            if (v2 == NULL) {
                v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            }
            v3 = (struct class_146639810 *)v2->vt->vf9__purecall(v2, 112, 8, 0);
        } else {
            v3 = (struct class_146639810 *)a1->f0x3e8_64;
            v4 = (struct class_146639810 *)((((uint64_t)v3 + 111) & 0xfffffffffffffff8) + 8);
            a1->f0x3e8_64 = (uint64_t)v4;
            v5 = (uint64_t)v4 - (uint64_t)v1;
            a1->f0x3f0_64 = v5 < 513 ? 512 - v5 : 0;
        }
        if (v3 != NULL) {
            ((struct class_146639810 *)(v3))->ctor_2(a1, a2);
        }
        sub_140a079f0(a1, v3, 1);
    }
    a1->f0x9_8 = a1->f0x9_8 + 1;
    return;
}

void sub_14458fa40(struct s_14458fa40_0 *a1, struct s_14458fa40_1 *a2, struct s_14458fa40_2 *a3)
{
    uint16_t v1, v3, v6, v7, v9, v11, v16, v18;
    uint32_t v2, v4, v5, v8, v10, v12, v15, v17, v19, v21, v22;
    float v13, v14;
    void *v20;

    a2->f0x0_64 = 0;
    a2->f0x8_32 = 1;
    *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
    a2->f0x1e_64 = 0;
    v1 = a1->f0x24_16;
    if (((uint8_t)v1 & 1) == 0) {
        v2 = 0;
    } else {
        v3 = a3->f0x24_16;
        if (((uint8_t)v3 & 1) == 0) {
            v2 = 0;
        } else {
            v4 = ((uint32_t)v1 >> 9) & 3;
            if ((uint16_t)v4 != (uint16_t)(((uint32_t)v3 >> 9) & 3)) {
                v2 = 0;
            } else {
                v5 = (v4 << 9) + 1;
                a2->f0x24_16 = v5;
                v2 = v5;
            }
        }
    }
    if ((int8_t)v1 <= -1) {
        v6 = a3->f0x24_16;
        if ((int8_t)v6 <= -1) {
            v7 = v6 & 0x8080;
            if (!((v7 == 0x8080) ^ ((~(uint32_t)v1 & 0x8080) == 0))) {
                v8 = ((uint32_t)(v7 != 0x8080) << 15) + (uint64_t)((uint32_t)(uint16_t)v2 & 0x77f) - 0x7f80;
                a2->f0x24_16 = v8;
                v2 = v8;
            }
        }
    }
    if (((uint8_t)v1 & 2) != 0 && (a3->f0x24_8 & 2) != 0) {
        v9 = a1->f0x18_16;
        if (v9 == a3->f0x18_16) {
            v10 = v2 | 2;
            a2->f0x18_16 = v9;
            a2->f0x24_16 = v10;
            v2 = v10;
        }
    }
    if (((uint8_t)v1 & 4) != 0 && (a3->f0x24_8 & 4) != 0) {
        v11 = a1->f0x1a_16;
        if (v11 == a3->f0x1a_16) {
            v12 = v2 | 4;
            a2->f0x1a_16 = v11;
            a2->f0x24_16 = v12;
            v2 = v12;
        }
    }
    if (((uint8_t)v1 & 8) != 0 && (a3->f0x24_8 & 8) != 0) {
        v13 = a1->f0x1c_f32;
        v14 = a3->f0x1c_f32;
        if (v13 + 1e-6f >= v14 && v14 >= v13 + -1e-6f) {
            v15 = v2 | 8;
            a2->f0x1c_f32 = v14;
            a2->f0x24_16 = v15;
            v2 = v15;
        }
    }
    if (((uint8_t)v1 & 0x10) != 0 && (a3->f0x24_8 & 0x10) != 0) {
        v16 = a1->f0x20_16;
        if (v16 == a3->f0x20_16) {
            v17 = v2 | 0x10;
            a2->f0x20_16 = v16;
            a2->f0x24_16 = v17;
            v2 = v17;
        }
    }
    if (((uint8_t)v1 & 0x20) != 0 && (a3->f0x24_8 & 0x20) != 0) {
        v18 = a1->f0x22_16;
        if (v18 == a3->f0x22_16) {
            a2->f0x22_16 = v18;
            a2->f0x24_16 = v2 | 0x20;
        }
    }
    if (((uint8_t)v1 & 0x40) == 0 || (a3->f0x24_8 & 0x40) == 0) {
        v19 = v1;
    } else {
        v20 = (void *)a3->f0x10_64;
        if ((uint8_t)sub_140eb32f0(((void *)(a1->f0x10_64)), v20) == 0) {
            v19 = v1;
        } else {
            sub_14458d450(((struct s_140eb2a30_32 *)(a2)), v20);
            v19 = a1->f0x24_16;
        }
    }
    if ((v19 >> 8) & 1) {
        v21 = a3->f0x24_32;
        if ((v21 >> 8) & 1) {
            v22 = (v19 >> 11) & 3;
            if ((uint16_t)v22 == (uint16_t)((v21 >> 11) & 3)) {
                a2->f0x24_16 = (a2->f0x24_32 & 0xffffe6ff) + (uint64_t)(v22 << 11) + 256;
            }
        }
    }
    return;
}

void sub_14458fc40(struct s_140ead540_0 *a1, uint32_t a2)
{
    sub_14458fc50(a1, a2); return;
}

void sub_14458fc50(struct s_140ead540_0 *a1, uint32_t a2)
{
    struct s_14458fc50_33 *v1;

    v1 = ((struct s_140231120_60 *)(*(ptr_u *)(((char *)(sub_145159620(a1))) + 144)));
    if (v1 != NULL) {
        v1->f0x140_32 = a2;
    }
    sub_140ead540(a1); return;
}

void sub_14458fc80(void *a1, void *a2)
{
    struct s_14458fc80_33 *v1;
    uint32_t v2;

    v1 = ((struct s_140231120_60 *)(*(ptr_u *)(((char *)(sub_145159620(a1))) + 144)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x140_32;
    }
    *(uint32_u *)a2 = v2;
    return;
}

uint64_t sub_14458fcb0(uint64_t a1, struct s_14458fcb0_1 *a2)
{
    struct s_14458fcb0_33 *v1;
    float v2, v4, v7, v9, v10, v13;
    bool v3, v5, v8, v12, v14;
    uint64_t v6;
    void *v11;

    v1 = ((struct s_14458fcb0_33 *)(*(ptr_u *)(((char *)(sub_145159620(((void *)(a1))))) + 144)));
    if (v1 != NULL) {
        v2 = v1->f0xe8_f32;
        v3 = f32_unordered(v2, 0.0f);
        if (!f32_lessgreater(v2, 0.0f) && !v3) {
            v4 = v1->f0xec_f32;
            v5 = f32_unordered(v4, 0.0f);
            if (!f32_lessgreater(v4, 0.0f) && !v5) {
                v6 = 0;
                goto L_b8;
            }
        }
        a2->f0x0_32 = 2;
        a2->f0x4_f32 = v2 * 0.05f;
        a2->f0x8_f32 = 0.05f * v1->f0xec_f32;
        a2->f0xc_f32 = v1->f0xf0_f32 * 100.0f;
        v6 = 1;
    L_b8:
        v7 = v1->f0x100_f32;
        v8 = f32_unordered(v7, 0.0f);
        if (__builtin_expect(!!(!f32_lessgreater(v7, 0.0f) && !v8), 1)) {
            v9 = v1->f0x104_f32;
            if (v9 == 0.0f) {
                return v6;
            }
        }
        v10 = v1->f0x12c_f32;
        v11 = ((char *)((void *)a2)) + ((uint32_t)v6 << 5);
        v12 = f32_unordered(v10, 0.0f);
        if (!f32_lessgreater(v10, 0.0f) && !v12) {
            v13 = v1->f0x130_f32;
            v14 = f32_unordered(v13, 0.0f);
            if (!f32_lessgreater(v13, 0.0f) && !v14) {
                *(uint32_u *)v11 = 3;
                *(uint8_t *)(((char *)(v11)) + 20) = v1->f0x128_8;
                *(float_u *)(((char *)(v11)) + 4) = 0.05f * v1->f0x100_f32;
                *(float_u *)(((char *)(v11)) + 8) = 0.05f * v1->f0x104_f32;
                *(float_u *)(((char *)(v11)) + 12) = v1->f0x110_f32 * 100.0f;
                *(uint32_u *)(((char *)(v11)) + 16) = (v1->f0x134_32 << 24) | (v1->f0x114_32 & 0xffffff);
                return v6 + 1;
            }
        }
        *(uint32_u *)v11 = 1;
        *(uint8_t *)(((char *)(v11)) + 20) = v1->f0x128_8;
        *(float_u *)(((char *)(v11)) + 4) = 0.05f * v1->f0x100_f32;
        *(float_u *)(((char *)(v11)) + 8) = 0.05f * v1->f0x104_f32;
        *(float_u *)(((char *)(v11)) + 12) = v1->f0x110_f32 * 100.0f;
        *(uint32_u *)(((char *)(v11)) + 16) = (v1->f0x134_32 << 24) | (v1->f0x114_32 & 0xffffff);
        *(float_u *)(((char *)(v11)) + 24) = (float)((double)v1->f0x12c_f32 * 57.29577951308232);
        *(float_u *)(((char *)(v11)) + 28) = 0.05f * v1->f0x130_f32;
        return v6 + 1;
    }
    return 0;
}

uint64_t sub_14458fe80(void *a1, uint64_t a2, int32_t a3)
{
    return sub_14458fe90(a1, a2, (uint32_t)a3);
}

uint64_t sub_14458fe90(void *a1, uint64_t a2, int32_t a3)
{
    uint64_t v1, v3;
    int64_t v2;
    struct s_14458fe90_32 *v4;
    uint32_t v5, v6, v7, v10, v11;
    int32_t v8, v9;

    if ((int64_t)a2 < 1) {
        return 0;
    }
    v1 = 0;
    v2 = a2;
    do {
        a2 = a2 >> 1;
        v3 = v1 + a2;
        v4 = ((struct s_140d0b190_32 *)(*(ptr_u *)(((char *)(a1)) + (v3 << 3))));
        v5 = v4->f0x8_32;
        v6 = v5 & 0xffffff;
        if (v6 == 0xffffff) {
            v7 = 0xffffffff;
        } else {
            v7 = v6;
        }
        v8 = v4->f0x0_32;
        v9 = v8 > -1 ? v5 : v7;
        if (v9 > a3) {
            v10 = v9 < a3;
        } else {
            if (v8 < 0) {
                v11 = v5 >> 24;
            } else {
                v11 = v4->f0x20_32;
            }
            if ((int32_t)(v11 + v9) > a3) {
                v10 = 0;
            } else {
                v10 = v9 < a3;
            }
        }
        if (v10 != 0) {
            a2 = ~a2 + v2;
            v1 = v3 + 1;
        }
        v2 = a2;
    } while (v2 > 0);
    return v1;
}

int8_t class_146634440::vf8(struct s_140724e30_0 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v5, v7, v8, v9;
    uint128_t v2;
    uint32_t v4, v6, v11, v12;
    void *v10;
    uint64_t local_10e8;
    uint64_t local_10e0;
    uint64_t local_10d8;
    uint64_t local_10d0;
    uint8_t local_10c8[32];
    uint8_t local_10a8[57];
    uint8_t local_1068[4096];

    __chkstk();
    local_10d0 = a4;
    v1 = sub_144590150(((struct class_146632b40 *)(this)));
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a2->f0x9_8 == 0), 1)) {
        return 1;
    }
    v2 = this->f0x14_64;
    local_10e8 = (uint64_t)a2;
    local_10d8 = (uint64_t)this + 76;
    v3 = 0;
    do {
        *(v256_u *)local_10c8 = v256(0, 0, 0, 0);
        if ((a2->f0x8_8 & 1) != 0) {
            v4 = (uint32_t)sub_1406fedb0(a2->f0x0_32) * (uint32_t)v3;
            sub_1413367a0(a2, v4, ((struct s_1413367a0_2 *)(local_10c8)));
        } else {
            sub_14455ace0(((struct s_1413367a0_2 *)(a2->f0x10_64)), a2->f0x0_32, (uint32_t)v3, ((struct s_1413367a0_2 *)(local_10c8)));
        }
        sub_144590190(((struct s_144590190_0 *)(local_10a8)), this->f0x44_32, (uint32_t)v2, this->f0x10_32, ((uint64_t)(local_1068)), 4096);
        v5 = *(uint64_u *)&local_10a8[16];
        if (*(uint32_u *)local_10a8 == 0 || *(uint32_u *)&local_10a8[8] == 0 || v5 == 0) {
            sub_1445903c0(((void *)(v5)), *(uint8_t *)&local_10a8[56]);
            return 0;
        }
        v6 = *(uint64_u *)&local_10a8[32];
        if (sub_14455ada0(this->f0x10_32, (uint32_t)(v2 >> 32)) == 0) goto continue_b16;
        v7 = *(uint64_u *)&local_10c8[8];
        v8 = *(uint64_u *)&local_10c8[24];
        local_10e0 = v3;
        v9 = 0;
        for (;;) {
            v10 = (void *)this->f0x20_64;
            if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v10, 10))(v10, *(uint64_u *)&local_10a8[16], v6)   != v6), 0)) {
                v5 = *(uint64_u *)&local_10a8[16];
                sub_1445903c0(((void *)(v5)), *(uint8_t *)&local_10a8[56]);
                return 0;
            }
            v11 = this->f0x10_32;
            if ((v11 | 2) == 3) {
                sub_144590270(((void *)(*(uint64_u *)&local_10a8[16])), (int64_t)(int32_t)v6, v11, ((void *)(local_10d8)));
            }
            sub_144590350(((struct s_144590350_0 *)(local_10a8)), v8, 0, ((fn_t)(a3)), local_10d0);
            v9 = v9 + 1;
            if (sub_14455ada0(this->f0x10_32, (uint32_t)(v2 >> 32)) > v9) {
                v8 = v8 + v7;
            } else {
                break;
            }
        }
        v5 = *(uint64_u *)&local_10a8[16];
        a2 = (struct s_14458ff10_1 *)local_10e8;
        v3 = local_10e0;
    continue_b16:
        sub_1445903c0(((void *)(v5)), *(uint8_t *)&local_10a8[56]);
        v12 = (uint32_t)v3 + 1;
        v3 = v12;
        v2 = v_umax32x4(v_lshr32x4(v2, 1), u128(0x100000001, 0x100000001));
    } while (v12 < a2->f0x9_8);
    return 1;
}

int8_t sub_144590150(struct class_146632b40 *a1)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = VCALL(v1, 15)(v1, a1->f0x28_64, 0);
        v2 = v3 == a1->f0x28_64;
    }
    return v2;
}

struct s_144590190_0 *sub_144590190(struct s_144590190_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v6, v7, v8, v9;
    uint32_t v3, v4, v5;
    struct class_14663bde0 *v10;

    v1 = a5;
    v2 = a6;
    a1->f0x0_32 = a2;
    v3 = a4 == 0 ? a2 : a4;
    a1->f0x4_32 = v3;
    a1->f0x8_32 = a3;
    v4 = (uint32_t)sub_14455ade0(a2) * a3;
    *(uint128_u *)&a1->f0x10_64 = 0;
    v5 = v4 >> 3;
    a1->f0x20_64 = v5;
    *(uint128_u *)&a1->f0x28_64 = 0;
    a1->f0x38_8 = 0;
    if (v3 == a2) {
        v6 = 0;
        v7 = 0;
    } else {
        v6 = ((uint32_t)sub_14455ade0(v3) * a3) >> 3;
        a1->f0x28_64 = v6;
        v7 = sub_1445835e0(v3, a2);
        a1->f0x30_64 = v7;
        if (v7 == 0) {
            return a1;
        }
    }
    v8 = v5 & 0xfffffff0;
    v9 = v6 + v8 + 16;
    if (v9 > v2) {
        v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1 = v10->vt->vf10__purecall(v10, v9, 0);
        a1->f0x38_8 = 1;
        v7 = a1->f0x30_64;
    }
    a1->f0x10_64 = v1;
    if (v7 == 0) {
        return a1;
    }
    a1->f0x18_64 = v1 + (v8 + 16);
    return a1;
}

void sub_144590270(void *a1, uint64_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2, v7;
    void *v3, *v4, *v5, *v8, *v9;
    uint32_t v6, v10;

    if (a3 == 3) {
        if (a2 != 0) {
            v1 = 3;
            v2 = 0;
            do {
                v3 = ((char *)(a1)) + v2;
                v4 = ((char *)(a1)) + (uint32_t)(v1 - 2);
                v5 = ((char *)(a1)) + (uint32_t)(v1 - 1);
                v6 = ((uint32_t)*(uint8_t *)v5 << 16) | (((uint32_t)*(uint8_t *)v4 << 8) | *(uint8_t *)v3);
                *(uint8_t *)v5 = v6 >> (*(uint8_t *)(((char *)(a4)) + 23) & 0x1f);
                *(uint8_t *)v4 = v6 >> (*(uint8_t *)(((char *)(a4)) + 22) & 0x1f);
                *(uint8_t *)v3 = v6 >> (*(uint8_t *)(((char *)(a4)) + 21) & 0x1f);
                v2 = (uint32_t)v1;
                v1 = (uint32_t)v1 + 3;
            } while (v2 < a2);
        }
    } else if (a3 == 1 && a2 != 0) {
        v7 = 3;
        for (;;) {
            v8 = ((char *)(a1)) + v7;
            v9 = ((char *)(v8)) - 3;
            v10 = *(uint32_u *)v9;
            *(uint8_t *)(((char *)(v8)) - 1) = v10 >> (*(uint8_t *)(((char *)(a4)) + 23) & 0x1f);
            *(uint8_t *)(((char *)(v8)) - 2) = v10 >> (*(uint8_t *)(((char *)(a4)) + 22) & 0x1f);
            *(uint8_t *)v9 = v10 >> (*(uint8_t *)(((char *)(a4)) + 21) & 0x1f);
            *(uint8_t *)v8 = *(uint8_t *)(((char *)(a4)) + 20) == 0 ? 255 : v10 >> (*(uint8_t *)(((char *)(a4)) + 24) & 0x1f);
            if ((uint32_t)(v7 + 1) < a2) {
                v7 = v7 + 4;
            } else {
                break;
            }
        }
    }
    return;
}

void sub_144590350(struct s_144590350_0 *a1, uint64_t a2, uint64_t a3, fn_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4;

    v1 = a5;
    v2 = a1->f0x30_64;
    v3 = a1->f0x10_64;
    v4 = a1->f0x20_64;
    if (v2 == 0) {
        a4(a2, v3, v4, a3, v1);
        return;
    }
    ((fn_t)v2)(a1->f0x18_64, v3, v4, a3, 0);
    a4(a2, a1->f0x18_64, a1->f0x28_64, 0); return;
}

void sub_1445903c0(void *a1, uint8_t a2)
{
    struct class_14663bde0 *v1;

    if ((a2 & 1) == 0) {
        return;
    }
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v1->vt->vf12__purecall(v1, a1); return;
}

int8_t sub_1445903e0(struct class_146634440 *a1)
{
    void *v1, *v2, *v3, *v4, *v25;
    uint32_t v5, v7, v9, v10, v12, v14, v15, v17, v19, v20, v22, v24;
    uint8_t v6, v11, v16, v21;
    bool v8, v13, v18, v23;
    uint64_t v26;
    uint32_t local_11c;
    uint32_t local_118;

    v1 = (void *)a1->f0x20_64;
    VCALL(v1, 10)(v1, &local_11c, 4);
    if (local_11c != 0x20534444) {
        return 0;
    }
    v2 = (void *)a1->f0x20_64;
    local_118 = 0;
    VCALL(v2, 10)(v2, &local_118, 4);
    if (local_118 != 124) {
        return 0;
    }
    v3 = (void *)a1->f0x20_64;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 10))(v3, &local_118, 120)   != 120) {
        return 0;
    }
    if ((uint8_t)sub_1445905e0(((struct s_1445905e0_0 *)(((char *)((void *)a1)) + 56)), &local_118) == 0) {
        return 0;
    }
    if (a1->f0x44_32 == 53) {
        v4 = (void *)a1->f0x20_64;
        VCALL(v4, 14)(v4, 20, 1);
    }
    a1->f0x68_8 = 0;
    v5 = a1->f0x50_32;
    if (v5 == 0) {
        v6 = 0;
    } else {
        if ((v5 & 0xffffff) == 0) {
            v7 = v5 >> 24;
            v6 = 24;
        } else if ((uint16_t)v5 == 0) {
            v7 = v5 >> 16;
            v6 = 16;
        } else {
            v8 = (uint8_t)v5 == 0;
            v7 = v8 ? v5 >> 8 : v5;
            v6 = v8 << 3;
        }
        if (((uint8_t)v7 & 1) == 0) {
            v9 = v7;
            for (;;) {
                v9 = v9 >> 1;
                v6 = v6 + 1;
                if (((uint8_t)v7 & 2) == 0) {
                    v7 = v9;
                } else {
                    break;
                }
            }
        }
    }
    a1->f0x61_8 = v6;
    v10 = a1->f0x54_32;
    if (v10 == 0) {
        v11 = 0;
    } else {
        if ((v10 & 0xffffff) == 0) {
            v12 = v10 >> 24;
            v11 = 24;
        } else if ((uint16_t)v10 == 0) {
            v12 = v10 >> 16;
            v11 = 16;
        } else {
            v13 = (uint8_t)v10 == 0;
            v12 = v13 ? v10 >> 8 : v10;
            v11 = v13 << 3;
        }
        if (((uint8_t)v12 & 1) == 0) {
            v14 = v12;
            for (;;) {
                v14 = v14 >> 1;
                v11 = v11 + 1;
                if (((uint8_t)v12 & 2) == 0) {
                    v12 = v14;
                } else {
                    break;
                }
            }
        }
    }
    a1->f0x62_8 = v11;
    v15 = a1->f0x58_32;
    if (v15 == 0) {
        v16 = 0;
    } else {
        if ((v15 & 0xffffff) == 0) {
            v17 = v15 >> 24;
            v16 = 24;
        } else if ((uint16_t)v15 == 0) {
            v17 = v15 >> 16;
            v16 = 16;
        } else {
            v18 = (uint8_t)v15 == 0;
            v17 = v18 ? v15 >> 8 : v15;
            v16 = v18 << 3;
        }
        if (((uint8_t)v17 & 1) == 0) {
            v19 = v17;
            for (;;) {
                v19 = v19 >> 1;
                v16 = v16 + 1;
                if (((uint8_t)v17 & 2) == 0) {
                    v17 = v19;
                } else {
                    break;
                }
            }
        }
    }
    a1->f0x63_8 = v16;
    v20 = a1->f0x5c_32;
    if (v20 == 0) {
        v21 = 0;
    } else {
        if ((v20 & 0xffffff) == 0) {
            v22 = v20 >> 24;
            v21 = 24;
        } else if ((uint16_t)v20 == 0) {
            v22 = v20 >> 16;
            v21 = 16;
        } else {
            v23 = (uint8_t)v20 == 0;
            v22 = v23 ? v20 >> 8 : v20;
            v21 = v23 << 3;
        }
        if (((uint8_t)v22 & 1) == 0) {
            v24 = v22;
            for (;;) {
                v24 = v24 >> 1;
                v21 = v21 + 1;
                if (((uint8_t)v22 & 2) == 0) {
                    v22 = v24;
                } else {
                    break;
                }
            }
        }
    }
    a1->f0x64_8 = v21;
    if (a1->f0x10_32 == 0) {
        a1->f0x10_32 = a1->f0x44_32;
    }
    v25 = (void *)a1->f0x20_64;
    a1->f0x14_64 = a1->f0x38_64;
    v26 = VCALL(v25, 5)(v25);
    a1->f0x28_64 = v26;
    return 1;
}

int8_t sub_1445905e0(struct s_1445905e0_0 *a1, void *a2)
{
    void *v1, *v3, *v4, *v9, *v12, *v15, *v16, *v17;
    uint32_t v2, v6, v7, v13, v14, v18;
    bool v5;
    uint64_t v8;
    uint8_t v10;
    int32_t v11;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (void *)sub_144590800(sub_144590800(a2, &local_24), &local_30);
    v2 = local_24;
    if (((uint8_t)v2 & 2) != 0) {
        a1->f0x4_32 = local_30;
    }
    v3 = (void *)sub_144590800(v1, &local_30);
    if (((uint8_t)v2 & 4) != 0) {
        a1->f0x0_32 = local_30;
    }
    v4 = (void *)sub_144590800(v3, &local_30);
    v5 = ((uint8_t)v2 & 8) != 0;
    if (v5) {
        v6 = local_30;
        a1->f0x8_32 = v6;
    } else if ((v2 >> 19) & 1) {
        v7 = (local_30 / a1->f0x4_32) << 2;
        a1->f0x8_32 = v7;
    }
    v8 = ((uint64_t)(sub_144590800(sub_144590800(v4, &local_30), &local_30)));
    if ((v2 >> 17) & 1) {
        a1->f0x10_32 = local_30;
    }
    if (!((v2 >> 12) & 1)) {
        return 1;
    }
    v9 = (void *)sub_144590800(((void *)(v8 + 44)), &local_30);
    if (local_30 != 32) {
        return 0;
    }
    v8 = ((uint64_t)(sub_144590800(sub_144590800(v9, &local_28), &local_30)));
    v10 = local_28;
    if ((v10 & 4) != 0) {
        v11 = local_30;
        if (__builtin_expect(!!(v11 > 861165635), 0)) {
            if (__builtin_expect(!!(v11 == 861165636), 1)) {
                a1->f0xc_32 = 51;
                v8 = (uint32_t)v11;
                return 1;
            }
            if (v11 == 894720068) {
                a1->f0xc_32 = 52;
                v8 = (uint32_t)v11;
                return 1;
            }
        } else {
            if (v11 == 808540228) {
                a1->f0xc_32 = 53;
                v8 = (uint32_t)v11;
                return 1;
            }
            if (__builtin_expect(!!(v11 == 827611204), 0)) {
                a1->f0xc_32 = 50;
                v8 = (uint32_t)v11;
                return 1;
            }
        }
    } else {
        if ((v10 & 0x42) != 0) {
            v12 = (void *)sub_144590800(((void *)(v8)), &local_2c);
            v13 = local_2c;
            a1->f0x14_32 = v13;
            if (v13 == 8) {
                if ((v10 & 2) == 0) {
                    return 0;
                }
                v14 = 9;
            } else if (v13 == 32) {
                v14 = 1;
            } else {
                if (__builtin_expect(!!(v13 != 24), 0)) {
                    return 0;
                }
                v14 = 3;
            }
            a1->f0xc_32 = v14;
            if (!v5) {
                a1->f0x8_32 = (v13 >> 3) * a1->f0x0_32;
            }
            v15 = (void *)sub_144590800(v12, &local_30);
            a1->f0x18_32 = local_30;
            v16 = (void *)sub_144590800(v15, &local_30);
            a1->f0x1c_32 = local_30;
            v17 = (void *)sub_144590800(v16, &local_30);
            a1->f0x20_32 = local_30;
            ((void * (*)(FD_ANYARGS))sub_144590800)(v17, &local_30,   &v8);
            if ((v10 & 1) == 0) {
                return 1;
            }
            v18 = local_30;
            a1->f0x24_32 = v18;
            a1->f0x28_8 = 1;
            v8 = v18;
            return 1;
        }
        if (a1->f0xc_32 != 0) {
            return 1;
        }
    }
    return 0;
}

void *sub_144590800(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)a1;
    return ((char *)(a1)) + 4;
}

int8_t sub_144590810(uint64_t a1, void *a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    uint64_t local_18;
    uint8_t local_10[8];

    sub_144590860(&local_18, a2, a3, a4, ((uint64_t)(local_10)), 4);
    v1 = (void *)local_18;
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint8_t *)v1 == 68 && *(uint8_t *)(((char *)(v1)) + 1) == 68 && *(uint8_t *)(((char *)(v1)) + 2) == 83) {
        return *(uint8_t *)(((char *)(v1)) + 3) == 32;
    }
    return 0;
}

void *sub_144590860(void *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v3, v4;
    uint8_t v2;

    v1 = a5;
    v2 = a6;
    *(uint64_u *)a1 = 0;
    if (a2 == NULL) {
        return a1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 2))(a2)   != 0) {
        if (((a3 != 0) & (v2 <= a4)) == 0) {
            v3 = VCALL(a2, 5)(a2);
            v4 = VCALL(a2, 10)(a2, v1, v2);
            VCALL(a2, 15)(a2, v3, 0);
            if ((int32_t)v4 < v2) {
                return a1;
            }
            a3 = v1;
        }
        *(uint64_u *)a1 = a3;
    }
    return a1;
}

uint64_t sub_144590900(uint64_t a1, struct s_144590900_1 *a2, struct s_144590900_2 *a3)
{
    struct class_14663bde0 *v1;
    struct class_146634440 *v2;
    uint8_t v3;

    if (a2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 2))(a2)   == 0) {
        return 0;
    }
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = (struct class_146634440 *)v1->vt->vf10__purecall(v1, 112, 0);
    if (v2 == NULL) {
        return 0;
    }
    ((struct class_146632b40 *)((struct class_146632b40 *)v2))->ctor(a2, a3->f0x20_32, 0);
    v2->vt = ((struct class_146634440_vtbl *)((void *)&g_146634440));
    *(uint128_u *)(((char *)((void *)v2)) + 56) = 0;
    v2->f0x48_32 = 1;
    *(uint128_u *)(((char *)((void *)v2)) + 76) = 0;
    v2->f0x5c_32 = 0;
    v3 = v2->f0x64_8;
    v2->f0x63_8 = v3;
    v2->f0x62_8 = v3;
    v2->f0x61_8 = v3;
    v2->f0x60_8 = 0;
    v2->f0x68_8 = 0;
    if ((uint8_t)sub_1445903e0(v2) != 0) {
        return (uint64_t)v2;
    }
    v2->vt->vf2(v2);
    return 0;
}

struct class_146632b40 *class_146632b40::ctor(struct class_146568df0 *a2, uint32_t a3, uint64_t a4)
{
    this->f0x8_32 = 1;
    this->vt = ((struct class_146632b40_vtbl *)((void *)&g_146632b40));
    this->f0x10_32 = a3;
    this->f0x1c_32 = 0;
    if (a2 != NULL) {
        sub_14503e5b0(a2);
    }
    this->f0x20_64 = (uint64_t)a2;
    this->f0x30_64 = a4;
    this->f0x28_64 = VCALL(a2, 5)(a2);
    return this;
}

struct class_146634440 *class_146634440::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    ((struct class_146632b40 *)((struct class_146632b40 *)this))->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void *class_146632b40::vf5(void *a2)
{
    *(uint64_u *)a2 = this->f0x14_64;
    return a2;
}

void class_146632b40::dtor()
{
    struct s_14503e5c0_0 *v1;

    this->vt = ((struct class_146632b40_vtbl *)((void *)&g_146632b40));
    v1 = (struct s_14503e5c0_0 *)this->f0x20_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}

uint64_t class_146632b40::vf20(uint64_t a2, uint64_t a3)
{
    void *v1;
    uint64_t v2;
    uint32_t local_38;
    uint8_t local_30[28];

    local_38 = 0;
    *(uint128_u *)local_30 = 0;
    *(uint128_u *)&local_30[12] = 0;
    v1 = (void *)this->vt->vf5(this, 0.0, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 12)(v1, a3);
        VCALL(v1, 2)(v1);
    }
    return v2;
}

struct class_1466391e0 *class_1466391e0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;
    struct class_14663bde0 *v2;

    this->vt = ((struct class_1466391e0_vtbl *)((void *)&g_1466391e0));
    v1 = this->f0x8_64;
    if (v1 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, v1);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

uint64_t class_1466391e0::vf1(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    void *v3, *v4;

    if (this->f0x10_64 == 0) {
        return 0;
    }
    v1 = 0;
    do {
        v2 = v1 << 3;
        v3 = *(ptr_u *)(this->f0x8_64 + v2);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 2))(v3)   == 0) goto continue_b4;
        v4 = *(ptr_u *)(this->f0x8_64 + v2);
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v4, 4))(v4, a2, 0, 0)   != 0), 0)) {
            return VCALL(v4, 6)(v4, a2, a3);
        }
    continue_b4:
        v1 = v1 + 1;
    } while (v1 < this->f0x10_64);
    return 0;
}

void *sub_144590bd0(struct s_144590bd0_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v5;
    uint64_t v2, v3;

    if (a1->f0x10_64 == 0) {
        v1 = NULL;
    } else {
        v2 = 0;
        do {
            v3 = v2 << 3;
            v4 = *(ptr_u *)(a1->f0x8_64 + v3);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 2))(v4)   == 0) goto continue_b4;
            v5 = *(ptr_u *)(a1->f0x8_64 + v3);
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5)   == a2) {
                return *(ptr_u *)(a1->f0x8_64 + v3);
            }
        continue_b4:
            v2 = v2 + 1;
        } while (v2 < a1->f0x10_64);
        v1 = NULL;
    }
    return v1;
}

uint64_t sub_144590c40(struct s_144590c40_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    void *v3, *v4;

    if (a1->f0x10_64 != 0) {
        v1 = 0;
        do {
            v2 = v1 << 3;
            v3 = *(ptr_u *)(a1->f0x8_64 + v2);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 2))(v3)   == 0) goto continue_b4;
            v4 = *(ptr_u *)(a1->f0x8_64 + v2);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 4))(v4, a3, 0, 0)   == 0) goto continue_b4;
            if (a2 != NULL) {
                *(ptr_u *)a2 = v4;
            }
            return VCALL(v4, 1)(v4);
        continue_b4:
            v1 = v1 + 1;
        } while (v1 < a1->f0x10_64);
    }
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0;
    }
    return 1;
}

struct class_146638b30 *class_146638b30::ctor(uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct class_146638b30 *self = this;
    uint64_t v1, v4, v5, v6, v7, v8, v9, v10, v12, v14, v15, v16, v18, v19;
    void *v2, *v3;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v13;
    struct class_14663bde0 *v17;
    uint8_t local_40[4];
    uint8_t local_3c[4];

    v1 = a5;
    self->f0x8_32 = 1;
    v2 = (void *)a6;
    self->vt = ((struct class_146638b30_vtbl *)((void *)&g_14674aa20));
    self->f0x10_64 = 0;
    v3 = ((char *)((void *)self)) + 80;
    self->f0x18_64 = v1;
    self->f0x20_64 = 0;
    self->vt = ((struct class_146638b30_vtbl *)((void *)&g_146638b30));
    self->f0x28_32 = a2;
    self->f0x2c_64 = *(uint64_u *)a3;
    self->f0x34_32 = a4;
    *(uint128_u *)&self->f0x38_64 = 0;
    self->f0x48_64 = 0;
    sub_140eb6650(v3);
    if (v2 == NULL) {
        self->f0x28_32 = 0;
        return self;
    }
    v4 = a8;
    v5 = a7;
    if (v4 == 0) {
        v4 = VCALL(v2, 7)(v2)   - v5;
    }
    v6 = self->f0x48_64;
    if (self->f0x40_64 <= v4) {
        if (v6 >= v4) goto L_b20;
        v7 = (v4 >> 2) + v4;
        if (v6 == v7) goto L_b20;
        if (v7 == 0) goto L_144590dfa;
        v8 = self->f0x38_64;
        v9 = (v7 + 3) & 0xfffffffffffffffc;
        if (v8 == 0) {
            v10 = (uint64_t)local_3c;
            goto L_b17;
        }
    } else {
        if (v6 >> 1 <= v4) goto L_b20;
        if (v4 == 0) goto L_144590dfa;
        v8 = self->f0x38_64;
        v9 = (v4 + 3) & 0xfffffffffffffffc;
        if (v8 == 0) {
            v10 = (uint64_t)local_40;
            goto L_b17;
        }
    }
    v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v12 = v11->vt->vf11__purecall(v11, v8, v9);
    self->f0x38_64 = v12;
    self->f0x48_64 = v9;
    goto L_b20;
L_b17:
    v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    *(uint32_u *)v10 = 2;
    v14 = v13->vt->vf14__purecall(v13, ((char *)((void *)self)) + 56, v9, v10);
    self->f0x38_64 = v14;
    self->f0x48_64 = v9;
    goto L_b20;
L_144590dfa:
    v15 = self->f0x38_64;
    if (v15 == 0) {
        v16 = 0;
        self->f0x48_64 = v16;
    } else {
        v17 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v17->vt->vf12__purecall(v17, v15);
        v18 = 0;
        v19 = 0;
        self->f0x38_64 = v18;
        self->f0x48_64 = v19;
    }
L_b20:
    self->f0x40_64 = v4;
    VCALL(v2, 15)(v2, v5, 0);
    if (((int32_t (*)(FD_ANYARGS))VCALL(v2, 10))(v2, self->f0x38_64, (uint32_t)v4)   >= (int32_t)v4) {
        sub_140ebba60(((struct s_140343780_0 *)(v3)), ((void *)(VCALL(v2, 1)(v2))));
        return self;
    }
    self->f0x28_32 = 0;
    return self;
}

uint64_t class_146638b30::vf21(void *a2)
{
    struct s_144590ea0_33 *v1;
    void *v2, *v5;
    uint32_t v3, v4;
    uint64_t v6;
    uint128_t local_28;

    if (this->f0x10_64 != 0) {
        v1 = ((struct s_1400065c0_32 *)(*(ptr_u *)(this->f0x10_64 + 40)));
        if (v1 == NULL) {
            v2 = NULL;
        } else {
            v2 = (void *)v1->f0x10_64;
        }
        if (v2 == a2) {
            return this->f0x10_64;
        }
    }
    this->f0x10_64 = 0;
    v3 = this->f0x28_32;
    v4 = this->f0x34_32;
    v5 = *(ptr_u *)a2;
    local_28 = 0;
    v6 = VTCALL(v5, 2)(a2, v3, 1, ((char *)((void *)this)) + 44, v4, this);
    sub_140a22250(((struct class_146630ff0 *)(this)), ((void *)(v6)));
    return v6;
}

int32_t sub_144590f30(struct class_1466344b0 *a1)
{
    void *v1, *v2, *v3, *v5, *v6, *v7, *v8, *v10, *v11, *v13;
    uint32_t v4, v12, v14;
    uint16_t v9;
    uint8_t local_20[4];
    uint32_t local_1c;

    v1 = (void *)a1->f0x20_64;
    VCALL(v1, 10)(v1, &local_1c, 4);
    if (local_1c == 0x20464953) {
        v2 = (void *)a1->f0x20_64;
        *(uint8_t *)local_20 = 0;
        VCALL(v2, 10)(v2, local_20, 1);
        if (*(uint8_t *)local_20 != 17) {
            return 0;
        }
        v3 = (void *)a1->f0x20_64;
        *(uint32_u *)local_20 = 0;
        VCALL(v3, 10)(v3, local_20, 4);
        v4 = *(uint32_u *)local_20;
        a1->f0x10_32 = v4;
        a1->f0x7c_32 = v4;
        v5 = (void *)a1->f0x20_64;
        *(uint32_u *)local_20 = 0;
        VCALL(v5, 10)(v5, local_20, 4);
        a1->f0x1c_32 = *(uint32_u *)local_20;
        v6 = (void *)a1->f0x20_64;
        *(uint8_t *)local_20 = 0;
        VCALL(v6, 10)(v6, local_20, 1);
        a1->f0x8b_8 = *(uint8_t *)local_20 & 0xfd;
        v7 = (void *)a1->f0x20_64;
        *(uint8_t *)local_20 = 0;
        VCALL(v7, 10)(v7, local_20, 1);
        a1->f0x8a_8 = *(uint8_t *)local_20;
        v8 = (void *)a1->f0x20_64;
        *(uint16_u *)local_20 = 0;
        VCALL(v8, 10)(v8, local_20, 2);
        v9 = *(uint16_u *)local_20;
        a1->f0x88_16 = v9;
        if (v9 == 2 && a1->f0x7c_32 == 58) {
            a1->f0x10_32 = 66;
            a1->f0x7c_32 = 66;
        }
        v10 = (void *)a1->f0x20_64;
        *(uint32_u *)local_20 = 0;
        VCALL(v10, 10)(v10, local_20, 4);
        a1->f0x84_32 = *(uint32_u *)local_20;
        v11 = (void *)a1->f0x20_64;
        *(uint32_u *)local_20 = 0;
        VCALL(v11, 10)(v11, local_20, 4);
        v12 = *(uint32_u *)local_20;
        a1->f0x80_32 = v12;
        a1->f0x14_32 = a1->f0x84_32;
        a1->f0x18_32 = v12;
        v13 = (void *)a1->f0x20_64;
        a1->f0x28_64 = VCALL(v13, 5)(v13);
        v14 = ((uint64_t)local_20 & 0xffffffffffffff00) | 1;
    } else {
        v14 = 0;
    }
    return v14;
}

int32_t class_1466344b0::vf8(struct s_1445910c0_1 *a2)
{
    void *v1, *v2, *v7, *v9, *v10, *v11, *v12, *v17, *v18, *v24, *v31;
    uint64_t v3, v5, v6, v8, v13, v15, v16, v23, v30;
    struct s_1445910c0_32 *v4, *v14;
    uint16_t v19;
    struct s_1445910c0_33 *v20, *v25, *v27;
    uint32_t v21, v26, v28;
    struct class_14663bde0 *v22;
    struct class_14663bde0 *v29;
    uint8_t local_3c[4];

    if (__builtin_expect(!!((uint8_t)sub_144590150(((struct class_146632b40 *)(this))) == 0), 0)) {
        return 0;
    }
    a2->f0x8_8 = a2->f0x8_8 | this->f0x8b_8;
    v1 = (void *)this->f0x20_64;
    *(uint32_u *)local_3c = 0;
    VCALL(v1, 10)(v1, local_3c, 4);
    v2 = (void *)this->f0x20_64;
    v3 = *(uint32_u *)local_3c;
    *(uint32_u *)local_3c = 0;
    VCALL(v2, 10)(v2, local_3c, 4);
    v4 = (struct s_1445910c0_32 *)a2->f0x10_64;
    v5 = v4->f0x10_64;
    if (v5 != *(uint32_u *)local_3c) {
        return 0;
    }
    if (v4->f0x8_64 != v3) {
        return 0;
    }
    if (v5 != 0) {
        v6 = 0;
        do {
            v7 = (void *)this->f0x20_64;
            *(uint8_t *)local_3c = 0;
            VCALL(v7, 10)(v7, local_3c, 1);
            *(uint8_t *)(*(uint64_u *)(a2->f0x10_64 + 24) + v6) = *(uint8_t *)local_3c;
            v6 = v6 + 1;
        } while (v6 < *(uint64_u *)(a2->f0x10_64 + 16));
    }
    if (a2->f0xa_16 >= 2) {
        v8 = 1;
        do {
            v9 = (void *)this->f0x20_64;
            *(uint32_u *)local_3c = 0;
            VCALL(v9, 10)(v9, local_3c, 4);
            v10 = (void *)this->f0x20_64;
            *(uint32_u *)local_3c = 0;
            VCALL(v10, 10)(v10, local_3c, 4);
            v11 = (void *)this->f0x20_64;
            *(uint32_u *)local_3c = 0;
            VCALL(v11, 10)(v11, local_3c, 4);
            v12 = (void *)this->f0x20_64;
            v13 = *(uint32_u *)local_3c;
            *(uint32_u *)local_3c = 0;
            VCALL(v12, 10)(v12, local_3c, 4);
            v14 = (struct s_1445910c0_32 *)a2->f0x10_64;
            if (v14->f0x10_64 != *(uint32_u *)local_3c) {
                return 0;
            }
            if (v14->f0x8_64 != v13) {
                return 0;
            }
            v15 = v8 << 5;
            if (*(uint64_u *)(((char *)((void *)v14)) + v15 + 16) == 0) goto continue_b13;
            v16 = 0;
            do {
                v17 = (void *)this->f0x20_64;
                *(uint8_t *)local_3c = 0;
                VCALL(v17, 10)(v17, local_3c, 1);
                *(uint8_t *)(*(uint64_u *)(a2->f0x10_64 + v15 + 24) + v16) = *(uint8_t *)local_3c;
                v16 = v16 + 1;
            } while (v16 < *(uint64_u *)(a2->f0x10_64 + v15 + 16));
        continue_b13:
            v8 = v8 + 1;
        } while (v8 < a2->f0xa_16);
    }
    v18 = (void *)this->f0x20_64;
    *(uint16_u *)local_3c = 0;
    VCALL(v18, 10)(v18, local_3c, 2);
    v19 = *(uint16_u *)local_3c;
    if (v19 == 0) {
        v20 = (struct s_1445910c0_33 *)a2->f0x18_64;
        if (v20 != NULL) {
            v21 = atomic_add32((uint64_t)v20, 0xffffffff);
            if (v21 == 1) {
                v22 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v22->vt->vf12__purecall(v22, v20);
            }
        }
        a2->f0x18_64 = 0;
        v23 = v19;
    } else {
        v24 = (void *)this->f0x20_64;
        *(uint8_t *)local_3c = 0;
        VCALL(v24, 10)(v24, local_3c, 1);
        v25 = (struct s_1445910c0_33 *)sub_1445830e0(v19, *(uint8_t *)local_3c != 0, 0);
        if (v25 != NULL) {
            v26 = atomic_add32((uint64_t)v25, 1);
        }
        v27 = (struct s_1445910c0_33 *)a2->f0x18_64;
        if (v27 != NULL) {
            v28 = atomic_add32((uint64_t)v27, 0xffffffff);
            if (v28 == 1) {
                v29 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v29->vt->vf12__purecall(v29, v27);
            }
        }
        a2->f0x18_64 = (uint64_t)v25;
        v30 = 0;
        do {
            v31 = (void *)this->f0x20_64;
            *(uint32_u *)local_3c = 0;
            VCALL(v31, 10)(v31, local_3c, 4);
            *(uint32_u *)(a2->f0x18_64 + (v30 << 2) + 8) = *(uint32_u *)local_3c;
            v30 = v30 + 1;
        } while (v19 != v30);
        v23 = (uint64_t)local_3c;
    }
    return (v23 & 0xffffffffffffff00) | 1;
}

int8_t class_146632b40__vf18(uint64_t a1, void *a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    uint8_t v2;
    uint64_t local_18;
    uint8_t local_10[8];

    sub_144590860(&local_18, a2, a3, a4, ((uint64_t)(local_10)), 4);
    v1 = (void *)local_18;
    if (v1 == NULL || *(uint8_t *)v1 != 83 || *(uint8_t *)(((char *)(v1)) + 1) != 73 || *(uint8_t *)(((char *)(v1)) + 2) != 70) {
        v2 = 0;
    } else {
        v2 = *(uint8_t *)(((char *)(v1)) + 3) == 32;
    }
    return v2;
}

uint64_t class_146632b40__vf19(uint64_t a1, struct s_1445913c0_1 *a2, struct s_1445913c0_2 *a3)
{
    struct class_14663bde0 *v1;
    struct class_1466344b0 *v2;

    if (a2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 2))(a2)   == 0) {
        return 0;
    }
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = (struct class_1466344b0 *)v1->vt->vf10__purecall(v1, 144, 0);
    if (v2 == NULL) {
        return 0;
    }
    ((struct class_146632b40 *)((struct class_146632b40 *)v2))->ctor(a2, a3->f0x20_32, 0);
    v2->vt = ((struct class_1466344b0_vtbl *)((void *)&g_1466344b0));
    v2->f0x38_64 = 0;
    v2->f0x40_32 = 0x10000;
    v2->f0x48_64 = (uint64_t)v2 + 88;
    *(v256_u *)(((char *)((void *)v2)) + 80) = v256(0, 0, 0, 0);
    v2->f0x70_64 = 0;
    if ((uint8_t)sub_144590f30(v2) != 0) {
        return (uint64_t)v2;
    }
    v2->vt->vf2(v2);
    return 0;
}

struct class_1466344b0 *class_1466344b0::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    struct class_14663bde0 *v3;
    struct class_14663bde0 *v4;

    this->vt = ((struct class_1466344b0_vtbl *)((void *)&g_1466344b0));
    sub_1413361f0(((struct s_140724e30_0 *)(((char *)((void *)this)) + 56)));
    v1 = (void *)this->f0x50_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)v1, 0xffffffff);
        if (v2 == 1) {
            v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v3->vt->vf12__purecall(v3, v1);
        }
    }
    ((struct class_146632b40 *)((struct class_146632b40 *)this))->dtor();
    if (a2 != 0) {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v4->vt->vf12__purecall(v4, this);
    }
    return this;
}

int8_t class_1466344b0::vf7()
{
    uint8_t v1;

    v1 = this->f0x8a_8;
    return v1 + (uint32_t)(v1 == 0);
}

int32_t sub_1445914e0(struct class_146634520 *a1, struct class_14663bde0 *a2)
{
    void *v1, *v2, *v4, *v6, *v8, *v9, *v12, *v13, *v14, *v15, *v17, *v21, *v23, *v28, *v35, *v37, *v39,
        *v41, *v43, *v45, *v47, *v49, *v50, *v51, *v52;
    uint8_t v3, v5, v7, v11, v19, v20, v38, v40, v46, v48;
    uint16_t v10, v16, v18;
    uint32_t v22, v24, v25, v26, v27, v32;
    uint64_t v29, v34, v42;
    struct s_1445914e0_32 *v30, *v31, *v36, *v44;
    struct class_14663bde0 *v33;
    uint8_t local_52[18];

    v1 = (void *)a1->f0x20_64;
    *(uint8_t *)local_52 = 0;
    VCALL(v1, 10)(v1, local_52, 1);
    v2 = (void *)a1->f0x20_64;
    v3 = *(uint8_t *)local_52;
    *(uint8_t *)local_52 = 0;
    VCALL(v2, 10)(v2, local_52, 1);
    v4 = (void *)a1->f0x20_64;
    v5 = *(uint8_t *)local_52;
    *(uint8_t *)local_52 = 0;
    VCALL(v4, 10)(v4, local_52, 1);
    v6 = (void *)a1->f0x20_64;
    v7 = *(uint8_t *)local_52;
    *(uint16_u *)local_52 = 0;
    VCALL(v6, 10)(v6, local_52, 2);
    v8 = (void *)a1->f0x20_64;
    *(uint16_u *)local_52 = 0;
    VCALL(v8, 10)(v8, local_52, 2);
    v9 = (void *)a1->f0x20_64;
    v10 = *(uint16_u *)local_52;
    *(uint8_t *)local_52 = 0;
    VCALL(v9, 10)(v9, local_52, 1);
    v11 = *(uint8_t *)local_52;
    if (__builtin_expect(!!(v11 > 32 || !(((uint64_t)0x101000001 >> ((uint64_t)v11 & 0x3f)) & 1)), 0)) {
        return 0;
    }
    v12 = (void *)a1->f0x20_64;
    *(ptr_u *)&local_52[2] = a2;
    *(uint32_u *)&local_52[10] = v3;
    *(uint32_u *)&local_52[14] = v10;
    *(uint16_u *)local_52 = 0;
    VCALL(v12, 10)(v12, local_52, 2);
    v13 = (void *)a1->f0x20_64;
    *(uint16_u *)local_52 = 0;
    VCALL(v13, 10)(v13, local_52, 2);
    v14 = (void *)a1->f0x20_64;
    *(uint16_u *)local_52 = 0;
    VCALL(v14, 10)(v14, local_52, 2);
    v15 = (void *)a1->f0x20_64;
    v16 = *(uint16_u *)local_52;
    *(uint16_u *)local_52 = 0;
    VCALL(v15, 10)(v15, local_52, 2);
    v17 = (void *)a1->f0x20_64;
    v18 = *(uint16_u *)local_52;
    *(uint8_t *)local_52 = 0;
    VCALL(v17, 10)(v17, local_52, 1);
    v19 = *(uint8_t *)local_52;
    a1->f0x14_32 = v16;
    a1->f0x18_32 = v18;
    if (__builtin_expect(!!(((v7 ^ 2) | v5) != 0), 0)) {
        v20 = (v7 ^ 3) | v5;
        if (((v7 ^ 1) | (v5 ^ 1)) != 0 && v20 != 0) {
            return 0;
        }
    }
    v21 = (void *)a1->f0x20_64;
    *(uint8_t *)local_52 = 0;
    VCALL(v21, 10)(v21, local_52, 1);
    v22 = *(uint32_u *)&local_52[10];
    a1->f0x3c_8 = *(uint8_t *)local_52;
    if (v22 != 0) {
        v23 = (void *)a1->f0x20_64;
        VCALL(v23, 11)(v23, v22);
    }
    v24 = *(uint32_u *)&local_52[14];
    v25 = ror32((uint32_t)v19 - 8, 3);
    if (v25 > 3) {
        v26 = 0;
    } else {
        switch ((uint64_t)v25) {
        case 0:
            v27 = (uint32_t)(v7 == 3) | 0x64;
            break;
        case 1:
            v27 = 21;
            break;
        case 2:
            v27 = 4;
            break;
        case 3:
            v27 = 2;
            break;
        default:
            __unreachable();
        }
        a1->f0x38_32 = v27;
        v28 = *(ptr_u *)&local_52[2];
        if (a1->f0x10_32 == 0) {
            if (v27 == 21) {
                v27 = 1;
            } else if (v27 == 101) {
                v27 = 4;
            } else if (v27 == 100) {
                v27 = ((uint64_t)(v11 < 32) << 1) + 2;
            }
            a1->f0x10_32 = v27;
        }
        if (v5 != 1) {
            v29 = (uint64_t)local_52;
        } else {
            v30 = (struct s_1445914e0_32 *)sub_1445830e0(v24, v11 == 32, ((struct class_14663bde0 *)(v28)));
            v31 = (struct s_1445914e0_32 *)a1->f0x40_64;
            if (v31 != NULL) {
                v32 = atomic_add32((uint64_t)v31, 0xffffffff);
                if (v32 == 1) {
                    v33 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v33->vt->vf12__purecall(v33, v31);
                }
            }
            a1->f0x40_64 = (uint64_t)v30;
            if (v30 == NULL) {
                return 0;
            }
            if (v24 == 0) {
                v29 = (uint64_t)local_52;
            } else if (v11 != 32) {
                v34 = 0;
                do {
                    v35 = (void *)a1->f0x20_64;
                    v36 = (struct s_1445914e0_32 *)a1->f0x40_64;
                    *(uint8_t *)local_52 = 0;
                    VCALL(v35, 10)(v35, local_52, 1);
                    v37 = (void *)a1->f0x20_64;
                    v38 = *(uint8_t *)local_52;
                    *(uint8_t *)local_52 = 0;
                    VCALL(v37, 10)(v37, local_52, 1);
                    v39 = (void *)a1->f0x20_64;
                    v40 = *(uint8_t *)local_52;
                    *(uint8_t *)local_52 = 0;
                    VCALL(v39, 10)(v39, local_52, 1);
                    v41 = ((char *)((void *)v36)) + (v34 << 2);
                    *(uint8_t *)(((char *)(v41)) + 10) = *(uint8_t *)local_52;
                    *(uint8_t *)(((char *)(v41)) + 9) = v40;
                    *(uint8_t *)(((char *)(v41)) + 8) = v38;
                    *(uint8_t *)(((char *)(v41)) + 11) = 255;
                    v34 = v34 + 1;
                } while (v24 != v34);
                v29 = 0;
            } else {
                v42 = 0;
                do {
                    v43 = (void *)a1->f0x20_64;
                    v44 = (struct s_1445914e0_32 *)a1->f0x40_64;
                    *(uint8_t *)local_52 = 0;
                    VCALL(v43, 10)(v43, local_52, 1);
                    v45 = (void *)a1->f0x20_64;
                    v46 = *(uint8_t *)local_52;
                    *(uint8_t *)local_52 = 0;
                    VCALL(v45, 10)(v45, local_52, 1);
                    v47 = (void *)a1->f0x20_64;
                    v48 = *(uint8_t *)local_52;
                    *(uint8_t *)local_52 = 0;
                    VCALL(v47, 10)(v47, local_52, 1);
                    v49 = ((char *)((void *)v44)) + (v42 << 2);
                    *(uint8_t *)(((char *)(v49)) + 10) = *(uint8_t *)local_52;
                    *(uint8_t *)(((char *)(v49)) + 9) = v48;
                    *(uint8_t *)(((char *)(v49)) + 8) = v46;
                    v50 = ((char *)(v49)) + 11;
                    *(uint8_t *)v50 = 255;
                    v51 = (void *)a1->f0x20_64;
                    *(uint8_t *)local_52 = 0;
                    VCALL(v51, 10)(v51, local_52, 1);
                    *(uint8_t *)v50 = *(uint8_t *)local_52;
                    v42 = v42 + 1;
                } while (v24 != v42);
                v29 = 0;
            }
        }
        v52 = (void *)a1->f0x20_64;
        a1->f0x28_64 = VCALL(v52, 5)(v52);
        v26 = (v29 & 0xffffffffffffff00) | 1;
    }
    return v26;
}

int32_t class_146634520::vf8(uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    uint32_t v2, v5, v6, v7, v8, v10, v12, v14, v16;
    uint8_t v3;
    bool v4;
    void *v9, *v13, *v15;
    struct s_144591920_33 *v11;
    struct class_14663bde0 *v17;
    uint64_t local_1088;
    uint8_t local_1080[57];
    uint8_t local_1040[4096];

    __chkstk();
    local_1088 = a2;
    if ((uint8_t)sub_144590150(((struct class_146632b40 *)(this))) == 0) {
        v1 = 0;
    } else {
        sub_144590190(((struct s_144590190_0 *)(local_1080)), this->f0x38_32, this->f0x14_32, this->f0x10_32, ((uint64_t)(local_1040)), 4096);
        if (*(uint32_u *)local_1080 == 0 || *(uint32_u *)&local_1080[8] == 0) {
            v1 = 0;
            sub_1445903c0(((void *)(*(uint64_u *)&local_1080[16])), *(uint8_t *)&local_1080[56]);
            return v1;
        }
        if (__builtin_expect(!!(*(uint64_u *)&local_1080[16] == 0), 1)) {
            v1 = 0;
            sub_1445903c0(((void *)(*(uint64_u *)&local_1080[16])), *(uint8_t *)&local_1080[56]);
            return v1;
        }
        v2 = this->f0x18_32;
        v3 = this->f0x3c_8 & 0x20;
        v4 = v3 == 0;
        if (__builtin_expect(!!(v2 == 0), 1)) {
            v1 = 1;
        } else {
            v5 = (uint32_t)-(int32_t)v4 | 1;
            v6 = *(uint32_u *)&local_1080[32];
            v1 = 0;
            v7 = v3 != 0 ? 0 : v2 - 1;
            v8 = 0;
            for (;;) {
                v9 = (void *)this->f0x20_64;
                v10 = ((uint32_t (*)(FD_ANYARGS))VCALL(v9, 10))(v9, *(uint64_u *)&local_1080[16], v6);
                v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v10 == v6);
                if (v10 != v6) break;
                v11 = ((struct s_1401160a0_1 *)(*(ptr_u *)(local_1088 + 16)));
                sub_144590350(((struct s_144590350_0 *)(local_1080)), v7 * v11->f0x8_64 + v11->f0x18_64, this->f0x40_64, ((fn_t)(a3)), a4);
                v12 = v8 + 1;
                if (v12 >= this->f0x18_32) break;
                v7 = v7 + v5;
                v8 = v12;
            }
        }
        if (this->f0x10_32 != 100) {
            sub_1445903c0(((void *)(*(uint64_u *)&local_1080[16])), *(uint8_t *)&local_1080[56]);
            return v1;
        }
        v13 = (void *)this->f0x40_64;
        if (v13 != NULL) {
            v14 = atomic_add32((uint64_t)v13, 1);
        }
        v15 = *(ptr_u *)(local_1088 + 24);
        if (v15 != NULL) {
            v16 = atomic_add32((uint64_t)v15, 0xffffffff);
            if (v16 == 1) {
                v17 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v17->vt->vf12__purecall(v17, v15);
            }
        }
        *(uint64_u *)(local_1088 + 24) = this->f0x40_64;
        sub_1445903c0(((void *)(*(uint64_u *)&local_1080[16])), *(uint8_t *)&local_1080[56]);
    }
    return v1;
}

int8_t sub_144591a90(uint64_t a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v13, v15;
    struct s_144591a90_32 *v2;
    uint8_t v3, v4, v6, v9, v10, v11, v12;
    uint32_t v5;
    uint16_t v7, v8;
    bool v14;
    uint64_t local_40;
    uint8_t local_38[24];

    ((void * (*)(FD_ANYARGS))sub_144590860)(&local_40, a2, a3, a4, local_38, 18,   &v1);
    v2 = (struct s_144591a90_32 *)local_40;
    if (v2 == NULL) {
        return 0;
    }
    v4 = v2->f0x1_8;
    v3 = v2->f0x2_8;
    v5 = (v1 & 0xffffffffffffff00) | v4;
    v6 = v2->f0x7_8;
    v8 = v2->f0xe_16;
    v7 = v2->f0xc_16;
    v9 = v2->f0x10_8;
    v10 = v2->f0x11_8;
    v11 = (v3 ^ 2) | v4;
    if (v11 != 0) {
        v12 = v4 ^ 1;
        v13 = ((uint64_t)v5 & 0xffffffffffffff00) | v12;
        v14 = ((v3 ^ 3) | v4) == 0;
        if (((v3 ^ 1) | v12) != 0 && !v14) {
            return 0;
        }
    } else {
        v13 = ((uint64_t)(uint32_t)((__clobbered_r8 & 0xffffffffffffff00) | v3) & 0xffffffffffffff00) | v11;
    }
    if (v6 > 32) {
        return 0;
    }
    if (!(((uint64_t)0x101000001 >> ((uint64_t)v6 & 0x3f)) & 1) || v10 > 63) {
        return 0;
    }
    if (rol8((uint8_t)(v9 - 8), 5) > 3) {
        return 0;
    }
    v15 = VCALL(a2, 6)(a2, v6, 0x101000001, v13);
    return (int32_t)v15 >= (int32_t)(((uint32_t)v9 >> 3) * (v8 * (uint32_t)v7) + 18);
}

uint64_t sub_144591b60(uint64_t a1, struct s_144591b60_1 *a2, struct s_144591b60_2 *a3)
{
    struct class_14663bde0 *v1;
    struct class_146634520 *v2;
    uint64_t v3;

    if (a2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 2))(a2)   == 0) {
        return 0;
    }
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = (struct class_146634520 *)v1->vt->vf10__purecall(v1, 72, 0);
    if (v2 == NULL) {
        return 0;
    }
    ((struct class_146632b40 *)((struct class_146632b40 *)v2))->ctor(a2, a3->f0x20_32, 0);
    v2->vt = ((struct class_146634520_vtbl *)((void *)&g_146634520));
    v2->f0x38_32 = 0;
    v2->f0x3c_8 = 0;
    v2->f0x40_64 = 0;
    v3 = a3->f0x8_64;
    if (v3 == 0) {
        v3 = *(uint64_u *)&g_14abcc310;
    }
    if ((uint8_t)sub_1445914e0(v2, ((struct class_14663bde0 *)(v3))) != 0) {
        return (uint64_t)v2;
    }
    v2->vt->vf2(v2);
    return 0;
}

struct class_146634520 *class_146634520::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    struct class_14663bde0 *v3;
    struct class_14663bde0 *v4;

    this->vt = ((struct class_146634520_vtbl *)((void *)&g_146634520));
    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)v1, 0xffffffff);
        if (v2 == 1) {
            v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v3->vt->vf12__purecall(v3, v1);
        }
    }
    ((struct class_146632b40 *)((struct class_146632b40 *)this))->dtor();
    if (a2 != 0) {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v4->vt->vf12__purecall(v4, this);
    }
    return this;
}

void sub_144591c70(struct s_140eb1b00_0 *a1, struct s_140eb1b00_1 *a2)
{
    sub_140eb1b00(a1, a2); return;
}

void sub_144591c80(struct s_144591c80_0 *a1, void *a2)
{
    struct s_144591c80_32 *v1;
    uint64_t v2, v4, v5, v6, v7, v8, v9, v10, v13, v14, v15, v18, v20, v23;
    void *v3, *v11, *v19, *v21, *v24;
    struct s_144591c80_33 *v12, *v22;
    struct s_14458ade0_1 *v16;
    struct s_14458ade0_0 *v17;

    v1 = (struct s_144591c80_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = ((char *)((void *)v1)) + 16;
    v4 = 0;
    do {
        if (*(uint64_u *)v3 != -2) break;
        v4 = v4 + 1;
        v3 = ((char *)(v3)) + 24;
    } while (v4 <= v2);
    if (__builtin_expect(!!((int64_t)v4 > (int64_t)v2), 0)) {
        return;
    }
    do {
        v5 = v4 * 24;
        v6 = *(uint64_u *)(((char *)((void *)v1)) + v5 + 32);
        if (v6 != 0) {
            v7 = VCALL(a2, 1)(a2, v6);
            v1 = (struct s_144591c80_32 *)a1->f0x10_64;
            if ((uint8_t)v7 != 0) goto L_b24;
        }
        v8 = (uint64_t)v1 + v5 + 32;
        v9 = sub_140eafa70(((struct s_140eaf320_0 *)(*(uint64_u *)v8)));
        v1 = (struct s_144591c80_32 *)a1->f0x10_64;
        v10 = v9 & v1->f0x8_64;
        v11 = ((char *)((void *)v1)) + v10 * 24;
        v12 = ((struct s_140eaf4d0_33 *)(((char *)(v11)) + 16));
        if (__builtin_expect(!!(v12->f0x0_64 != -2 && *(uint64_u *)(((char *)(v11)) + 24) == v10), 1)) {
            v13 = v10;
            v14 = v10;
            v15 = 0xffffffffffffffff;
            for (;;) {
                if (__builtin_expect(!!(v14 == v10), 1)) {
                    v16 = ((struct s_14458ade0_1 *)(*(ptr_u *)v8));
                    v17 = (struct s_14458ade0_0 *)v12->f0x10_64;
                    if ((void *)v16 == v17) break;
                    if (v16 != NULL && v17 != NULL) {
                        if ((uint8_t)sub_14458ade0(v17, v16) != 0) break;
                    }
                }
                v18 = v12->f0x0_64;
                v1 = (struct s_144591c80_32 *)a1->f0x10_64;
                if (v18 == -1) goto L_b24;
                v19 = ((char *)((void *)v1)) + v18 * 24;
                v14 = *(uint64_u *)(((char *)(v19)) + 24);
                v12 = ((struct s_140eaf4d0_33 *)(((char *)(v19)) + 16));
                v15 = v13;
                v13 = v18;
            }
            v20 = v12->f0x0_64;
            if (v10 != v13) {
                v1 = (struct s_144591c80_32 *)a1->f0x10_64;
                *(uint64_u *)(((char *)((void *)v1)) + v15 * 24 + 16) = v20;
            } else {
                v1 = (struct s_144591c80_32 *)a1->f0x10_64;
                if (v20 != -1) {
                    v12->f0x0_64 = 0xfffffffffffffffe;
                    v21 = ((char *)((void *)v1)) + v20 * 24;
                    v22 = ((struct s_140eaf4d0_33 *)(((char *)(v21)) + 16));
                    *(uint128_u *)v12 = *(uint128_u *)v22;
                    v12->f0x10_64 = *(uint64_u *)(((char *)(v21)) + 32);
                    v12 = v22;
                }
            }
            v12->f0x0_64 = 0xfffffffffffffffe;
            v1->f0x0_64 = v1->f0x0_64 - 1;
        }
    L_b24:
        v23 = v1->f0x8_64;
        if ((int64_t)v4 > (int64_t)v23) continue;
        v4 = v4 + 1;
        v24 = ((char *)((void *)v1)) + v5 + 40;
        while (v4 <= v23) {
            if (*(uint64_u *)v24 != -2) break;
            v4 = v4 + 1;
            v24 = ((char *)(v24)) + 24;
        }
    } while ((int64_t)v4 <= (int64_t)v23);
    return;
}

void class_14674ac90::vf2(struct class_14663f3e0 *a2)
{
    void *v1, *v21, *v31, *v33;
    uint64_t v2, v3, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v18, v20, v22, v24, v26, v28, v30,
        v32;
    struct s_14503e5b0_0 *v4;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v17;
    struct class_14663bde0 *v19;
    struct s_14503e5c0_0 *v23;
    struct class_14663bde0 *v25;
    struct class_14663bde0 *v27;
    struct class_14663bde0 *v29;
    uint32_t local_54;
    uint8_t local_50[16];

    v1 = ((char *)((void *)a2)) + 16;
    if (this->vt->vf1(this, v1, a2->f0x38_8, 0, 0)   != 0) {
        return;
    }
    v2 = a2->f0x38_8;
    *(ptr_u *)local_50 = v1;
    *(uint64_u *)&local_50[8] = v2;
    v3 = sub_1445920e0(((struct s_140007210_32 *)(((char *)((void *)this)) + 16)), ((uint64_t)(local_50)), ((uint64_t)(sub_144592050)));
    v4 = (struct s_14503e5b0_0 *)a2->vt->vf1(a2);
    v5 = this->f0x18_64;
    v6 = v5 + 1;
    if (v5 != -1) {
        v7 = this->f0x20_64;
        if (v7 < v6) {
            v8 = (v6 >> 2) + v6;
            if (v7 != v8) {
                if (v8 == 0) {
                    v9 = this->f0x10_64;
                    if (v9 == 0) {
                        v10 = 0;
                        this->f0x20_64 = v10;
                    } else {
                        v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v11->vt->vf12__purecall(v11, v9);
                        v12 = 0;
                        v13 = 0;
                        this->f0x10_64 = v12;
                        this->f0x20_64 = v13;
                    }
                } else {
                    v15 = (v8 + 3) & 0xfffffffffffffffc;
                    v14 = this->f0x10_64;
                    v16 = v15 << 3;
                    if (v14 == 0) {
                        v17 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        local_54 = 2;
                        v18 = v17->vt->vf14__purecall(v17, ((char *)((void *)this)) + 16, v16, &local_54);
                        this->f0x10_64 = v18;
                        this->f0x20_64 = v15;
                    } else {
                        v19 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v20 = v19->vt->vf11__purecall(v19, v14, v16);
                        this->f0x10_64 = v20;
                        this->f0x20_64 = v15;
                    }
                }
            }
        }
    } else {
        v21 = (void *)this->f0x10_64;
        v22 = 0;
        do {
            v23 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v21)) + (v22 << 3) - 16)));
            if (v23 != NULL) {
                sub_14503e5c0(v23);
            }
            v22 = v22 - 1;
        } while (v22 != 1);
        if (this->f0x20_64 >> 1 > v6) {
            v24 = this->f0x10_64;
            if (v5 == -1) {
                if (__builtin_expect(!!(v24 == 0), 1)) {
                    this->f0x20_64 = 0;
                } else {
                    v25 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v25->vt->vf12__purecall(v25, v24);
                    v26 = 0;
                    this->f0x10_64 = v26;
                    this->f0x20_64 = 0;
                }
            } else if (v24 == 0) {
                v27 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_54 = 2;
                v28 = v27->vt->vf14__purecall(v27, ((char *)((void *)this)) + 16, 0, &local_54);
                this->f0x10_64 = v28;
                this->f0x20_64 = 0;
            } else {
                v29 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v30 = v29->vt->vf11__purecall(v29, v24, 0);
                this->f0x10_64 = v30;
                this->f0x20_64 = 0;
            }
        }
    }
    this->f0x18_64 = v6;
    v31 = (void *)this->f0x10_64;
    if (((v31 == NULL) | (v5 == -1)) == 0) {
        *(uint64_u *)(((char *)(v31)) + (v5 << 3)) = 0;
    }
    v32 = v5 - v3;
    if (v5 > v3) {
        v33 = ((char *)(v31)) + (v3 << 3);
        memmove(((char *)(v33)) + 8, v33, v32 << 3);
        v31 = (void *)this->f0x10_64;
    }
    if (v31 != NULL) {
        if (v4 != NULL) {
            sub_14503e5b0(v4);
        }
        *(ptr_u *)(((char *)(v31)) + (v3 << 3)) = v4;
    }
    if (v4 != NULL) {
        sub_14503e5c0(v4);
    }
    return;
}

int32_t sub_144592050(struct s_144592050_0 *a1, struct s_144592050_1 *a2)
{
    uint64_t r10;
    uint64_t r11;
    uint64_t v1, v5, v6, v7, v8;
    uint32_t v2;
    uint8_t v3, v11, v12;
    void *v4;
    uint16_t v9, v10, v13;
    int32_t v14;

    v1 = a2->f0x8_64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a1->f0x38_8;
        v4 = (void *)a2->f0x0_64;
        v5 = v1 - 1;
        v6 = 0;
        v7 = v3;
        for (;;) {
            v8 = v6 << 1;
            v9 = *(uint16_u *)(((char *)(v4)) + v8);
            v10 = *(uint16_u *)(((char *)((void *)a1)) + v8 + 16);
            v11 = v9 == v10;
            v12 = v5 != v6;
            if (__builtin_expect(!!(v5 == v6 || v9 == 0 || v9 != v10), 0)) {
                v13 = v10;
                break;
            }
            if (v7 == 1) {
                v13 = v9;
                v7 = 0;
                v12 = 1;
                v11 = 1;
                break;
            }
            v6 = v6 + 1;
            r10 = v11;
            r11 = v12;
            v7 = v7 - 1;
        }
        v14 = v9 - (uint32_t)v13;
        v2 = (int32_t)(v11 == 0 ? (uint32_t)v14 : (v12 == 0 ? (uint32_t)v14 : (v7 == 0 ? (uint32_t)v14 : (uint32_t)v1 - v3))) > 0;
    }
    return v2;
}

uint64_t sub_1445920e0(struct s_1445920e0_0 *a1, uint64_t a2, uint64_t a3)
{
    return sub_1445920f0(a1, a1->f0x8_64, a2, ((fn_t)(a3)));
}

uint64_t sub_1445920f0(void *a1, uint64_t a2, uint64_t a3, fn_t a4)
{
    uint64_t v1, v3;
    int64_t v2;

    if ((int64_t)a2 < 1) {
        v1 = 0;
    } else {
        v1 = 0;
        v2 = a2;
        do {
            a2 = a2 >> 1;
            v3 = v1 + a2;
            if ((uint32_t)a4(*(uint64_u *)(*(uint64_u *)a1 + (v3 << 3)), a3)   != 0) {
                a2 = ~a2 + v2;
                v1 = v3 + 1;
            }
            v2 = a2;
        } while (v2 > 0);
    }
    return v1;
}

uint64_t class_14674ac90::vf1(uint64_t a2, uint64_t a3, void *a4, uint8_t a5)
{
    int8_t v1, v5, v6, v17, v24, v34;
    uint64_t v2, v3, v8, v9, v11, v12, v13, v14, v22, v23, v27, v28, v29, v30, v31, v36, v40;
    struct s_144592160_32 *v4;
    int32_t v7, v19, v20, v21, v25, v37, v38, v39;
    void *v10, *v26;
    uint16_t v15, v16, v18, v32, v33, v35;
    uint8_t local_40[16];

    v1 = a5;
    *(uint64_u *)local_40 = a2;
    *(uint64_u *)&local_40[8] = a3;
    if (v1 == 0) {
        v2 = sub_1445920e0(((struct s_140007210_32 *)(((char *)((void *)this)) + 16)), ((uint64_t)(local_40)), ((uint64_t)(sub_144592300)));
        if (v2 >= this->f0x18_64) {
            return 0;
        }
        v3 = *(uint64_u *)&local_40[8];
        v4 = ((struct s_14239b070_1 *)(*(ptr_u *)(this->f0x10_64 + (v2 << 3))));
        v5 = v4->f0x38_8;
        v6 = v5;
        if (v3 == 0) {
            v7 = v5;
            v8 = -v7;
            v9 = v8;
        } else {
            v10 = *(ptr_u *)local_40;
            v11 = v3 - 1;
            v12 = 0;
            v13 = v5;
            for (;;) {
                v14 = v12 << 1;
                v15 = *(uint16_u *)(((char *)(v10)) + v14);
                v16 = *(uint16_u *)(((char *)((void *)v4)) + v14 + 16);
                v17 = v15 == v16;
                if (__builtin_expect(!!(v11 == v12 || v15 == 0 || v15 != v16), 0)) {
                    v18 = v16;
                    break;
                }
                if (v13 == 1) {
                    v18 = v15;
                    v13 = 0;
                    v17 = 1;
                    break;
                }
                v12 = v12 + 1;
                v13 = v13 - 1;
            }
            v19 = v15;
            v20 = v18;
            v9 = v5;
            v21 = v19 - v20;
            v8 = v17 == 0 ? v21 : (v13 == 0 ? v21 : (uint32_t)v3 - (uint32_t)v9);
        }
    } else {
        v22 = sub_1445920e0(((struct s_140007210_32 *)(((char *)((void *)this)) + 16)), ((uint64_t)(local_40)), ((uint64_t)(sub_144592380)));
        if (v22 >= this->f0x18_64) {
            return 0;
        }
        v23 = *(uint64_u *)&local_40[8];
        v4 = ((struct s_14239b070_1 *)(*(ptr_u *)(this->f0x10_64 + (v22 << 3))));
        v24 = v4->f0x38_8;
        v6 = v24;
        if (v23 == 0) {
            v25 = v24;
            v8 = -v25;
            v9 = v8;
        } else {
            v26 = *(ptr_u *)local_40;
            v27 = (uint64_t)v4 + ((uint64_t)v24 << 1) + 14;
            v28 = 1 - v23;
            v29 = 0;
            v30 = __clobbered_r11;
            for (;;) {
                v31 = v29 << 1;
                v32 = *(uint16_u *)(((char *)(v26)) + v31 - 2);
                v33 = *(uint16_u *)(v27 + v31);
                v34 = v32 == v33;
                if (v28 == v29 || v32 == 0 || v32 != v33) {
                    v35 = v33;
                    v36 = v29 + v24;
                    break;
                }
                v29 = v29 - 1;
                v30 = v24 + v29;
                if (v30 == 0) {
                    v35 = v32;
                    v36 = 0;
                    v34 = 1;
                    break;
                }
            }
            v37 = v32;
            v38 = v35;
            v9 = v24;
            v39 = v37 - v38;
            v8 = v34 == 0 ? v39 : (v36 == 0 ? v39 : (uint32_t)v23 - (uint32_t)v9);
        }
    }
    if ((uint32_t)v8 != 0) {
        return 0;
    }
    if (a4 != NULL) {
        *(uint64_u *)a4 = v6;
    }
    v40 = VCALL(v4, 2)(v4, v8, v9);
    return v40;
}

int32_t sub_144592300(struct s_144592300_0 *a1, struct s_144592300_1 *a2)
{
    uint64_t r10;
    uint64_t v1, v5, v6, v7, v8;
    uint32_t v2;
    int8_t v3, v11;
    void *v4;
    uint16_t v9, v10, v12;
    int32_t v13;

    v1 = a2->f0x8_64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a1->f0x38_8;
        v4 = (void *)a2->f0x0_64;
        v5 = v1 - 1;
        v6 = 0;
        v7 = v3;
        for (;;) {
            v8 = v6 << 1;
            v9 = *(uint16_u *)(((char *)(v4)) + v8);
            v10 = *(uint16_u *)(((char *)((void *)a1)) + v8 + 16);
            v11 = v9 == v10;
            if (__builtin_expect(!!(v5 == v6 || v9 == 0 || v9 != v10), 0)) {
                v12 = v10;
                break;
            }
            if (v7 == 1) {
                v12 = v9;
                v7 = 0;
                v11 = 1;
                break;
            }
            v6 = v6 + 1;
            r10 = v11;
            v7 = v7 - 1;
        }
        v13 = v9 - (uint32_t)v12;
        v2 = (int32_t)(v11 == 0 ? (uint32_t)v13 : (v7 == 0 ? (uint32_t)v13 : (uint32_t)v1 - v3)) > 0;
    }
    return v2;
}

int32_t sub_144592380(struct s_144592380_0 *a1, struct s_144592380_1 *a2)
{
    uint64_t r9;
    uint64_t v1, v5, v6, v7, v8, v13;
    uint32_t v2;
    uint8_t v3, v11;
    void *v4;
    uint16_t v9, v10, v12;
    int32_t v14;

    v1 = a2->f0x8_64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a1->f0x38_8;
        v4 = (void *)a2->f0x0_64;
        v5 = 1 - v1;
        v6 = (uint64_t)a1 + ((uint64_t)v3 << 1) + 14;
        v7 = 0;
        for (;;) {
            v8 = v7 << 1;
            v9 = *(uint16_u *)(((char *)(v4)) + v8 - 2);
            v10 = *(uint16_u *)(v6 + v8);
            v11 = v9 == v10;
            if (__builtin_expect(!!(v5 == v7 || v9 == 0 || v9 != v10), 1)) {
                v12 = v10;
                v13 = v7 + v3;
                v14 = v9 - (uint32_t)v12;
                return (uint32_t)((int32_t)(v11 == 0 ? (uint32_t)v14 : (v13 == 0 ? (uint32_t)v14 : (uint32_t)v1 - v3)) > 0);
            }
            v7 = v7 - 1;
            r9 = v3 + v7;
            if (r9 == 0) {
                v12 = v9;
                v13 = 0;
                v11 = 1;
                break;
            }
        }
        v14 = v9 - (uint32_t)v12;
        v2 = (int32_t)(v11 == 0 ? (uint32_t)v14 : (v13 == 0 ? (uint32_t)v14 : (uint32_t)v1 - v3)) > 0;
    }
    return v2;
}

void class_14674ac90::vf3(uint64_t a2)
{
    uint64_t v1, v2, v5, v7, v11;
    void *v3, *v4, *v10;
    struct s_14503e5c0_0 *v6;
    struct class_14663bde0 *v8;
    struct s_14503e5c0_0 *v9;

    if (this->f0x18_64 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = v1 << 3;
        v3 = *(ptr_u *)(this->f0x10_64 + v2);
        if (VCALL(v3, 2)(v3)   == a2) {
            v4 = (void *)this->f0x10_64;
            v5 = this->f0x18_64;
            if (v5 == 1) {
                v6 = ((struct class_146568df0 *)(*(ptr_u *)v4));
                if (v6 != NULL) {
                    sub_14503e5c0(v6);
                }
                if (this->f0x20_64 >= 2) {
                    v7 = this->f0x10_64;
                    if (v7 != 0) {
                        v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v8->vt->vf12__purecall(v8, v7);
                        this->f0x10_64 = 0;
                    }
                    this->f0x20_64 = 0;
                }
                this->f0x18_64 = 0;
                return;
            }
            v9 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v4)) + v2)));
            if (v9 != NULL) {
                sub_14503e5c0(v9);
                v4 = (void *)this->f0x10_64;
                v5 = this->f0x18_64;
            }
            v10 = ((char *)(v4)) + v2;
            memmove(v10, ((char *)(v10)) + 8, (~v1 + v5) << 3);
            v11 = this->f0x18_64 - 1;
            this->f0x18_64 = v11;
        } else {
            v1 = v1 + 1;
            v11 = this->f0x18_64;
        }
    } while (v1 < v11);
    return;
}

__regs_t sub_1445924f0(struct s_1445924f0_0 *a1, uint32_t a2, struct s_1445924f0_2 *a3)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2, v5, v7, v8, v10, v11, v13, v15, v19, v20, v21, v22, v23, v24, v25, v27, v28, v29,
        v32, v33, v34, v35, v36, v37, v38, v39, v42, v43, v44, v45, v46, v47, v48, v51, v52, v54, v55,
        v56, v57, v65, v66, v67;
    uint32_t v3, v12, v16, v30, v40, v49, v62;
    struct s_1445924f0_32 *v4, *v9, *v17, *v26, *v31, *v41, *v50;
    struct s_1445924f0_33 *v6, *v14, *v18;
    struct s_1445924f0_34 *v53;
    struct s_1445924f0_35 *v58;
    int64_t v59;
    struct s_1445924f0_36 *v60;
    struct s_1445924f0_37 *v61;
    uint16_t v63, v64;
    uint32_t local_88;
    uint64_t local_78;
    uint8_t local_70[16];
    uint8_t local_60[38];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    v1 = a2;
    v2 = *(int32_u *)(g_14676945c + (v1 << 2)) + (uint64_t)g_14676945c;
    switch (v1) {
    case 0:
        v3 = a1->f0xc0_32;
        v4 = (struct s_1445924f0_32 *)a1->f0x10_64;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            if (sub_140ebea30(((void *)(v4->f0x18_64)), v4->f0x20_64) + 1 > v3) {
                return __regs(  0,   xmm0);
            }
        }
        v5 = a3->f0x0_64;
        local_88 = 1;
        v6 = ((struct s_140059e60_1 *)(((char *)((void *)a3)) + 8));
        v7 = 1;
        ((uint64_t (*)(FD_ANYARGS))sub_144592a40)(v4, v6, v5, v7, local_88,   &v8);
        VCALL(a1, 1)(a1, 2,   &xmm0);
        return __regs(  v8,   xmm0);
    case 1:
        v9 = (struct s_1445924f0_32 *)a1->f0x10_64;
        v10 = a3->f0x10_64;
        v11 = sub_140ebea30(((void *)(v9->f0x18_64)), v9->f0x20_64);
        v12 = a1->f0xc0_32;
        v13 = a3->f0x0_64;
        v14 = (struct s_1445924f0_33 *)a3->f0x8_64;
        v15 = v12 == 0 ? v10 : (v11 + v10 <= v12 ? v10 : v12 - v11);
        local_88 = (~(uint32_t)a1->f0x14e_8 >> 1) & 2;
        ((uint64_t (*)(FD_ANYARGS))sub_144592a40)(v9, v14, v13, v15, local_88,   &v8);
        VCALL(a1, 1)(a1, 2,   &xmm0);
        return __regs(  v8,   xmm0);
    case 2:
        v16 = a1->f0xc0_32;
        v17 = (struct s_1445924f0_32 *)a1->f0x10_64;
        if (v16 == 0) {
            v18 = (struct s_1445924f0_33 *)a3->f0x8_64;
            v19 = 0xffffffffffffffff;
        } else {
            v20 = sub_140ebea30(((void *)(v17->f0x18_64)), v17->f0x20_64);
            v18 = (struct s_1445924f0_33 *)a3->f0x8_64;
            v19 = sub_140ebea30(((void *)(v18->f0x18_64)), v18->f0x20_64) + v20 > v16 ? v16 - v20 : 0xffffffffffffffff;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_144592a70)(v17, v18, a3->f0x0_64, v19,   &v8);
        VCALL(a1, 1)(a1, 2,   &xmm0);
        return __regs(  v8,   xmm0);
    case 3:
        v21 = a3->f0x0_64;
        sub_14458cae0(((struct class_146632c50 *)(a1->f0x10_64)), v21, v21 + 1 >= v21);
        VCALL(a1, 1)(a1, 2,   &xmm0);
        return __regs(  1,   xmm0);
    case 4:
        v22 = a3->f0x0_64;
        v23 = a3->f0x8_64;
        v24 = v22 < v23 ? v22 : v23;
        v25 = v22 > v23 ? v22 : v23;
        v26 = (struct s_1445924f0_32 *)a1->f0x10_64;
        v27 = v25 >= v24 ? v25 - v24 : 0;
        v8 = v22 <= v23 ? v23 - v22 : v22 - v23;
        break;
    case 5:
        v28 = a3->f0x8_64;
        v29 = a3->f0x0_64;
        v30 = a1->f0xc0_32;
        v31 = (struct s_1445924f0_32 *)a1->f0x10_64;
        v32 = v29 > v28 ? v29 : v28;
        v33 = v29 < v28 ? v29 : v28;
        if (__builtin_expect(!!(v30 != 0), 0)) {
            v34 = sub_140ebea30(((void *)(v31->f0x18_64)), v31->f0x20_64);
            if ((v34 < v32 ? 0 : v34 - v32) + (v33 < v34 ? v33 : v34) + 1 > v30) {
                return __regs(  0,   xmm0);
            }
        }
        ((uint64_t (*)(FD_ANYARGS))sub_144592a40)(v31, ((char *)((void *)a3)) + 16, v33, 1, (~(uint32_t)a1->f0x14e_8 >> 1) & 2,   &v8);
        v35 = v33 + 1;
        v36 = v32 + 1;
        sub_14458cae0(((struct class_146632c50 *)(a1->f0x10_64)), v35, v36 >= v35 ? v36 - v35 : 0);
        VCALL(a1, 1)(a1, 2,   &xmm0);
        return __regs(  v8,   xmm0);
    case 6:
        v37 = a3->f0x8_64;
        v38 = a3->f0x0_64;
        v39 = a3->f0x18_64;
        v40 = a1->f0xc0_32;
        v41 = (struct s_1445924f0_32 *)a1->f0x10_64;
        v42 = v38 > v37 ? v38 : v37;
        v43 = v38 < v37 ? v38 : v37;
        if (v40 != 0) {
            v44 = sub_140ebea30(((void *)(v41->f0x18_64)), v41->f0x20_64);
            v45 = (v43 < v44 ? v43 : v44) - (v42 < v44 ? v42 : v44) + v44;
            v39 = v45 + v39 > v40 ? v40 - v45 : v39;
        }
        v8 = sub_144592a40(v41, ((void *)(a3->f0x10_64)), v43, v39, (~(uint32_t)a1->f0x14e_8 >> 1) & 2);
        v24 = v43 + v8;
        v46 = v42 + v8;
        v27 = v46 >= v24 ? v46 - v24 : 0;
        v26 = (struct s_1445924f0_32 *)a1->f0x10_64;
        break;
    case 7:
        v47 = a3->f0x8_64;
        v48 = a3->f0x0_64;
        v49 = a1->f0xc0_32;
        v50 = (struct s_1445924f0_32 *)a1->f0x10_64;
        v51 = v48 < v47 ? v48 : v47;
        v52 = v48 > v47 ? v48 : v47;
        if (v49 == 0) {
            v53 = (struct s_1445924f0_34 *)a3->f0x10_64;
            v54 = 0xffffffffffffffff;
        } else {
            v55 = sub_140ebea30(((void *)(v50->f0x18_64)), v50->f0x20_64);
            v53 = (struct s_1445924f0_34 *)a3->f0x10_64;
            v56 = (v51 < v55 ? v51 : v55) - (v52 < v55 ? v52 : v55) + v55;
            v54 = sub_140ebea30(((void *)(v53->f0x18_64)), v53->f0x20_64) + v56 > v49 ? v49 - v56 : 0xffffffffffffffff;
        }
        v8 = sub_144592a70(v50, v53, v51, v54);
        v24 = v51 + v8;
        v57 = v52 + v8;
        v27 = v57 >= v24 ? v57 - v24 : 0;
        v26 = (struct s_1445924f0_32 *)a1->f0x10_64;
        break;
    case 8:
        local_78 = 0;
        sub_140eaefb0(((struct class_146632c50 *)(a1->f0x10_64)), ((struct s_140045f20_0 *)(local_70)), a3->f0x0_64, &local_78);
        v58 = ((struct s_140004ce0_1 *)(*(ptr_u *)local_70));
        if (v58 != NULL) {
            v59 = *(uint64_u *)&local_70[8];
            if (v59 >= 0) {
                if (v59 < (int32_t)v58->f0x8_32 && local_78 == 0) {
                    v60 = ((struct s_140eb26d0_0 *)(*(ptr_u *)(v58->f0x0_64 + (v59 << 3))));
                    v61 = (struct s_1445924f0_37 *)v60->f0x18_64;
                    if (v61 != NULL) {
                        v62 = v61->f0x24_32;
                        if (__builtin_expect(!!((~v62 & 0x8080) != 0), 0)) {
                            v63 = v61->f0x1a_16;
                            v64 = v61->f0x18_16;
                            if ((v63 | v64) == 0) goto L_b34;
                            *(uint64_u *)local_60 = 0;
                            *(uint32_u *)&local_60[8] = 1;
                            *(uint64_u *)&local_60[16] = 0;
                            *(uint16_u *)&local_60[24] = v64;
                            *(uint16_u *)&local_60[26] = v63;
                            *(uint32_u *)&local_60[28] = v61->f0x1c_32;
                            *(uint32_u *)&local_60[32] = v61->f0x20_32;
                            *(uint16_u *)&local_60[36] = v62;
                            sub_140eb3190(((struct s_140eb2a30_32 *)(local_60)), ((void *)(v61->f0x10_64)));
                            *(uint32_u *)&local_60[24] = 0;
                            *(uint8_t *)&local_60[36] = *(uint8_t *)&local_60[36] | 6;
                            v65 = (uint64_t)local_60;
                        } else {
                            *(uint64_u *)local_60 = 0;
                            *(uint32_u *)&local_60[8] = 1;
                            *(uint64_u *)&local_60[16] = 0;
                            *(uint32_u *)&local_60[28] = v61->f0x1c_32;
                            *(uint32_u *)&local_60[24] = v61->f0x18_32;
                            *(uint32_u *)&local_60[32] = v61->f0x20_32;
                            *(uint16_u *)&local_60[36] = v62;
                            sub_140eb3190(((struct s_140eb2a30_32 *)(local_60)), ((void *)(v61->f0x10_64)));
                            *(uint16_u *)&local_60[36] = ((uint32_t)*(uint16_u *)&local_60[36] & 0x7f7f) | 0x80;
                            v65 = (uint64_t)local_60;
                        }
                        sub_140eb2a30(v60, ((struct class_14663fa40 *)(sub_145f19f80(((struct class_146632c50 *)(a1->f0x10_64))))), ((struct s_140eb2a30_32 *)(v65)));
                        sub_140eb2cc0(((struct s_140eb2cc0_0 *)(v65)));
                        VCALL(a1, 1)(a1, 2,   &xmm0);
                        return __regs(  0,   xmm0);
                    }
                }
            }
        }
    L_b34:
        v66 = a3->f0x0_64;
        if (v66 == 0) {
            return __regs(  0,   xmm0);
        }
        v67 = v66 - 1;
        ((void (*)(FD_ANYARGS))sub_14458cae0)(a1->f0x10_64, v67, v66 >= v67,   &xmm0);
        return __regs(  1,   xmm0);
    default:
        __indirect_jump(__undef64(),   v2,   a1,   g_14676945c,   a1,   a3,   a3,   r9,   r10,   r11);
    }
    sub_14458cae0(v26, v24, v27);
    VCALL(a1, 1)(a1, 2,   &xmm0);
    return __regs(  v8,   xmm0);
}

uint64_t sub_144592a40(struct s_144592a40_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    return sub_144593470(a1, a2, a3, a4, a5, a1->f0x38_64, a1->f0x30_64);
}

uint64_t sub_144592a70(struct s_144592a70_0 *a1, struct s_144592a70_1 *a2, uint64_t a3, uint64_t a4)
{
    int64_t v1, v5, v6, v7, v14, v23, v24, v26, v27, v29, v39, v40, v46, v51;
    uint64_t v2, v3, v8, v9, v13, v16, v17, v19, v21, v22, v28, v30, v31, v34, v35, v36, v43, v45, v47,
        v50;
    struct s_144592a70_32 *v4;
    void *v10, *v32, *v52;
    struct s_144592a70_37 *v11;
    struct s_14458d1f0_0 *v12;
    struct s_140eafd40_0 *v15, *v20;
    struct s_144592a70_34 *v18, *v48;
    struct s_144592a70_36 *v25;
    struct s_144592a70_40 *v33;
    bool v37, v41;
    struct s_144592a70_41 *v38;
    struct s_140eb2a30_0 *v42;
    struct s_144592a70_44 *v44;
    struct s_144592a70_35 *v49;
    struct s_144592a70_45 *v53;
    uint8_t local_90[64];
    uint8_t local_50[16];

    v1 = a2->f0x20_64;
    v2 = sub_140ebea30(((void *)(a2->f0x18_64)), v1);
    v3 = a4 == -1 ? v2 : (v2 < a4 ? v2 : a4);
    if (((v1 == 0) | (v3 == 0)) == 0) {
        VCALL(a1, 1)(a1, a3, v3, &g_14678d1bb);
        *(uint64_u *)local_90 = 0;
        sub_144592eb0(a1, ((struct s_140045f20_0 *)(local_50)), a3, local_90);
        v4 = ((struct s_140045f20_0 *)(*(ptr_u *)local_50));
        if (v4 != NULL) {
            v5 = *(uint64_u *)&local_50[8];
            if (v5 >= 0) {
                v6 = v4->f0x8_64;
                v7 = (int32_t)v6;
                if (v5 < v7) goto L_b6;
            }
        }
        sub_140eb2880(a1, 0);
        *(uint64_u *)local_90 = 0;
        v6 = a1->f0x20_64;
        v5 = 0;
        v7 = (int32_t)v6;
        v4 = ((struct s_140045f20_0 *)(((char *)((void *)a1)) + 24));
    L_b6:
        if (v5 >= v7) {
            v8 = 0;
        } else {
            v8 = *(uint64_u *)(*(uint64_u *)(v4->f0x0_64 + (v5 << 3)) + 56);
        }
        v9 = a2->f0x20_64;
        *(ptr_u *)&local_90[24] = a2;
        *(ptr_u *)&local_90[16] = v4;
        if (v9 != 1) {
            v10 = (void *)v4->f0x0_64;
            *(uint64_u *)&local_90[32] = v3;
            v11 = ((struct s_140eb26d0_0 *)(*(ptr_u *)(((char *)(v10)) + (v5 << 3))));
            v12 = (struct s_14458d1f0_0 *)sub_144592f30(a1, ((struct s_140163e40_32 *)(v4)), (v5 < v6) + (uint64_t)v5, ((struct s_140eb2a30_32 *)(v11->f0x18_64)));
            v13 = v11->f0x8_64;
            v14 = *(uint64_u *)local_90;
            v15 = (struct s_140eafd40_0 *)a1->f0x10_64;
            *(ptr_u *)&local_90[40] = v12;
            sub_14458d020(v12, v15, v11, v14, 0, v13 - v14);
            v16 = v11->f0x8_64;
            v17 = *(uint64_u *)local_90;
            v18 = ((struct s_141618700_33 *)(*(ptr_u *)a2->f0x18_64));
            v19 = sub_140eb4a70(((void *)(v18->f0x0_64)), v18->f0x8_64);
            v20 = (struct s_140eafd40_0 *)a1->f0x10_64;
            *(ptr_u *)&local_90[8] = a1;
            sub_14458d020(v11, v20, v18, 0, v17, v19);
            v21 = sub_140eb4a70(((void *)(v18->f0x0_64)), v18->f0x8_64);
            if (*(uint64_u *)local_90 == 0) {
                sub_140eb2a30(v11, ((struct class_14663fa40 *)(*(uint64_u *)(*(uint64_u *)&local_90[8] + 16))), ((struct s_140eb2a30_32 *)(v18->f0x18_64)));
            }
            if (v16 != v17) {
                sub_144593080(v11, v16 - v17);
            }
            v22 = sub_140eb4a70(((void *)(v11->f0x0_64)), v11->f0x8_64) + v8;
            v23 = *(uint64_u *)(*(uint64_u *)&local_90[16] + 8);
            v24 = (v5 < v23) + (uint64_t)v5;
            v25 = ((struct s_14458e3a0_0 *)(*(ptr_u *)&local_90[24]));
            v26 = v25->f0x20_64;
            v27 = v26 > 0;
            v28 = *(uint64_u *)&local_90[32];
            if ((int32_t)v26 <= v27) {
                v29 = v24;
            } else {
                v30 = v28 - v21;
                if (v28 == v21) {
                    v29 = v24;
                } else {
                    v31 = v30;
                    v29 = v24;
                    for (;;) {
                        v32 = (void *)v25->f0x18_64;
                        *(uint64_u *)&local_90[56] = v22;
                        *(uint64_u *)&local_90[48] = v30;
                        v33 = ((struct s_144592a70_40 *)(*(ptr_u *)(((char *)(v32)) + (v27 << 3))));
                        v34 = v33->f0x0_64;
                        v35 = v33->f0x8_64;
                        v36 = sub_140eb4a70(((void *)(v34)), v35);
                        v30 = v31 - v36;
                        if (__builtin_expect(!!(v31 >= v36), 0)) {
                            v37 = v31 != v36;
                            if (!v37) {
                                if ((uint8_t)sub_140ebeda0(v34, v35) == 0) goto L_144592dac;
                            }
                            v38 = ((struct s_140007210_32 *)(*(ptr_u *)&local_90[16]));
                            sub_1445930a0(((struct class_146632c50 *)(*(uint64_u *)&local_90[8])), ((struct s_140014c20_0 *)(v38)), v24, v33);
                            v25 = ((struct s_14458e3a0_0 *)(*(ptr_u *)&local_90[24]));
                            v23 = v38->f0x8_64;
                            v39 = v25->f0x20_64;
                            v22 = *(uint64_u *)&local_90[56] + v36;
                            v27 = v27 + (uint64_t)(v27 < v39);
                            v40 = v29 + 1;
                            v41 = v29 < v23;
                            v24 = v41 ? v40 : v24;
                            v29 = v41 ? v40 : v29;
                            if (v27 >= (int32_t)v39) break;
                            goto continue_144592d9a;
                        }
                        *(uint64_u *)&local_90[48] = v36;
                    L_144592dac:
                        v42 = ((struct s_140eb26d0_0 *)(*(ptr_u *)&local_90[40]));
                        v43 = *(uint64_u *)&local_90[8] + 16;
                        sub_14458d020(v42, ((struct class_14663fa40 *)(*(uint64_u *)v43)), v33, 0, 0, *(uint64_u *)&local_90[48]);
                        sub_140eb2a30(v42, ((struct class_14663fa40 *)(*(uint64_u *)v43)), ((struct s_140eb2a30_32 *)(v33->f0x18_64)));
                        v22 = *(uint64_u *)&local_90[56];
                        v23 = *(uint64_u *)(*(uint64_u *)&local_90[16] + 8);
                        v25 = ((struct s_14458e3a0_0 *)(*(ptr_u *)&local_90[24]));
                        break;
                    continue_144592d9a:
                        if (!v37) break;
                        v31 = v30;
                    }
                }
            }
            v44 = ((struct s_140eb2880_32 *)(*(ptr_u *)&local_90[40]));
            v44->f0x38_64 = v22;
            v45 = sub_140eb4a70(((void *)(v44->f0x0_64)), v44->f0x8_64);
            v46 = (v29 < v23) + (uint64_t)v29;
            if (v46 < 0) {
                a1 = ((struct class_146632c50 *)(*(ptr_u *)&local_90[8]));
                v3 = *(uint64_u *)&local_90[32];
                goto L_b37;
            }
            v47 = v45 + v22;
            a1 = ((struct class_146632c50 *)(*(ptr_u *)&local_90[8]));
            v3 = *(uint64_u *)&local_90[32];
        } else {
            v48 = ((struct s_141618700_33 *)(*(ptr_u *)a2->f0x18_64));
            v49 = ((struct s_140007210_32 *)(*(ptr_u *)(v4->f0x0_64 + (v5 << 3))));
            v50 = sub_140eb4a70(((void *)(v48->f0x0_64)), v48->f0x8_64);
            sub_14458d020(((struct s_140eb26d0_0 *)(v49)), ((struct class_14663fa40 *)(a1->f0x10_64)), v48, 0, *(uint64_u *)local_90, v50);
            if (*(uint64_u *)local_90 == 0) {
                sub_140eb2a30(((struct s_140eb26d0_0 *)(v49)), ((struct class_14663fa40 *)(a1->f0x10_64)), ((struct s_140eb2a30_32 *)(v48->f0x18_64)));
            }
            v23 = v4->f0x8_64;
            v46 = (v5 < v23) + (uint64_t)v5;
            v47 = v8 + v49->f0x8_64;
            v25 = ((struct s_14458e3a0_0 *)(*(ptr_u *)&local_90[24]));
        }
        v51 = (int32_t)v23;
        if (v46 < v51) {
            v52 = *(ptr_u *)*(uint64_u *)&local_90[16];
            for (;;) {
                v53 = ((struct s_140eaefb0_32 *)(*(ptr_u *)(((char *)(v52)) + (v46 << 3))));
                if (v53->f0x38_64 == v47) break;
                v53->f0x38_64 = v47;
                v46 = v46 + (uint64_t)(v46 < v23);
                if (v46 >= v51) break;
                v47 = v47 + v53->f0x8_64;
            }
        }
    L_b37:
        *(uint64_u *)&local_50[8] = v46;
        sub_140ebed40(a1);
        if ((v25->f0x40_8 & 1) != 0) {
            a1->f0x40_8 = a1->f0x40_8 | 1;
        }
    } else {
        v3 = 0;
    }
    return v3;
}

void sub_144592eb0(struct s_144592eb0_0 *a1, struct s_144592eb0_1 *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v3, v4;
    void *v2;

    v1 = a1->f0x20_64;
    if (v1 == 0) {
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0xffffffffffffffff;
    } else {
        v2 = (void *)a1->f0x18_64;
        v3 = sub_140eaf040(v2, v1, a3);
        a2->f0x0_64 = (uint64_t)&a1->f0x18_64;
        v4 = (int32_t)((uint32_t)v3 - (v3 == v1));
        a2->f0x8_64 = v4;
        if (a4 != NULL) {
            *(uint64_u *)a4 = a3 - *(uint64_u *)(*(uint64_u *)(((char *)(v2)) + (v4 << 3)) + 56);
        }
    }
    return;
}

struct s_144592f30_16 *sub_144592f30(struct s_144592f30_0 *a1, struct s_144592f30_1 *a2, uint64_t a3, struct s_140eb2e60_1 *a4)
{
    uint64_t v1, v3, v5, v8, v9;
    struct s_144592f30_32 *v2;
    struct s_144592f30_16 *v4;
    bool v6;
    void *v7, *v10;
    struct class_14663bde0 *v11;

    if ((((int64_t)a3 < 0) | (a2 == NULL)) != 0) {
        return ((struct s_14000c2f0_34 *)(sub_140eb2880(a1, a4)));
    }
    if ((int32_t)a2->f0x8_32 <= (int64_t)a3) {
        return ((struct s_14000c2f0_34 *)(sub_140eb2880(a1, a4)));
    }
    if (a3 == 0) {
        v1 = 0;
    } else {
        v2 = ((struct s_140eb2880_32 *)(*(ptr_u *)(a1->f0x18_64 + (a3 << 3) - 8)));
        v3 = v2->f0x38_64;
        v1 = sub_140eb4a70(((void *)(v2->f0x0_64)), v2->f0x8_64) + v3;
    }
    v4 = (struct s_144592f30_16 *)sub_140eb29c0(((struct class_14663fa40 *)(sub_145f19f80(a1))));
    v5 = a1->f0x20_64;
    v6 = v5 == -1;
    sub_140eb2af0(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 24)), ((char *)((void *)a1)) + 24, v5 + 1);
    v7 = (void *)a1->f0x18_64;
    if (((v7 == NULL) | v6) == 0) {
        *(uint64_u *)(((char *)(v7)) + (v5 << 3)) = 0;
    }
    v8 = a1->f0x20_64 - 1;
    v9 = v8 - a3;
    if (v8 > a3) {
        v10 = ((char *)(v7)) + (a3 << 3);
        memmove(((char *)(v10)) + 8, v10, v9 << 3);
        v7 = (void *)a1->f0x18_64;
    }
    if (v7 == NULL) {
        sub_140eb2c20(((struct s_140eb2c20_0 *)(v4)));
        v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v11->vt->vf12__purecall(v11, v4);
        v4 = ((struct s_14000c2f0_34 *)(*(ptr_u *)(a1->f0x18_64 + (a3 << 3))));
    } else {
        *(ptr_u *)(((char *)(v7)) + (a3 << 3)) = v4;
    }
    if (a4 == NULL) {
        a4 = (struct s_140eb2e60_1 *)a1->f0x30_64;
    }
    sub_140eb2a30(((struct s_140eb26d0_0 *)(v4)), ((struct class_14663fa40 *)(a1->f0x10_64)), a4);
    v4->f0x38_64 = v1;
    return v4;
}

void sub_144593080(struct s_144593080_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    sub_14458ced0(a1, v1 >= a2 ? v1 - a2 : 0, v1); return;
}

void sub_1445930a0(struct s_1445930a0_0 *a1, struct s_1445930a0_1 *a2, uint64_t a3, struct s_144593290_1 *a4)
{
    uint64_t v1, v3, v5, v8, v9;
    struct s_1445930a0_32 *v2;
    struct s_1445930a0_33 *v4;
    bool v6;
    void *v7, *v10;
    struct class_14663bde0 *v11;

    if ((((int64_t)a3 < 0) | (a2 == NULL)) != 0) {
        sub_1445931c0(a1, a4); return;
    }
    if ((int32_t)a2->f0x8_32 <= (int64_t)a3) {
        sub_1445931c0(a1, a4); return;
    }
    if (a3 == 0) {
        v1 = 0;
    } else {
        v2 = ((struct s_140eb2880_32 *)(*(ptr_u *)(a1->f0x18_64 + (a3 << 3) - 8)));
        v3 = v2->f0x38_64;
        v1 = sub_140eb4a70(((void *)(v2->f0x0_64)), v2->f0x8_64) + v3;
    }
    v4 = (struct s_1445930a0_33 *)sub_144593250(((struct class_14663fa40 *)(sub_145f19f80(a1))), a4);
    v5 = a1->f0x20_64;
    v6 = v5 == -1;
    sub_140eb2af0(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 24)), ((char *)((void *)a1)) + 24, v5 + 1);
    v7 = (void *)a1->f0x18_64;
    if (((v7 == NULL) | v6) == 0) {
        *(uint64_u *)(((char *)(v7)) + (v5 << 3)) = 0;
    }
    v8 = a1->f0x20_64 - 1;
    v9 = v8 - a3;
    if (v8 > a3) {
        v10 = ((char *)(v7)) + (a3 << 3);
        memmove(((char *)(v10)) + 8, v10, v9 << 3);
        v7 = (void *)a1->f0x18_64;
    }
    if (v7 == NULL) {
        sub_140eb2c20(((struct s_140eb2c20_0 *)(v4)));
        v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v11->vt->vf12__purecall(v11, v4);
        v4 = ((struct s_1445930a0_33 *)(*(ptr_u *)(a1->f0x18_64 + (a3 << 3))));
    } else {
        *(ptr_u *)(((char *)(v7)) + (a3 << 3)) = v4;
    }
    v4->f0x38_64 = v1;
    return;
}

void sub_1445931c0(struct s_1445931c0_0 *a1, struct s_144593290_1 *a2)
{
    uint64_t v1, v2, v4;
    struct s_1445931c0_32 *v3;
    struct s_1445931c0_33 *v5;

    v1 = a1->f0x20_64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = ((struct s_140eb2880_32 *)(*(ptr_u *)(a1->f0x18_64 + (v1 << 3) - 8)));
        v4 = v3->f0x38_64;
        v2 = sub_140eb4a70(((void *)(v3->f0x0_64)), v3->f0x8_64) + v4;
    }
    v5 = (struct s_1445931c0_33 *)sub_144593250(((struct class_14663fa40 *)(sub_145f19f80(a1))), a2);
    sub_140eb2af0(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 24)), ((char *)((void *)a1)) + 24, a1->f0x20_64 + 1);
    *(ptr_u *)(a1->f0x18_64 + (a1->f0x20_64 << 3) - 8) = v5;
    v5->f0x38_64 = v2;
    return;
}

struct s_144593290_0 *sub_144593250(struct s_144593250_0 *a1, struct s_144593290_1 *a2)
{
    void *v1;
    struct s_144593290_0 *v2;

    v1 = (void *)a1->f0x30_64;
    v2 = (struct s_144593290_0 *)VCALL(v1, 10)(v1, 72, 0);
    if (v2 != NULL) {
        sub_144593290(v2, a2, a1);
    }
    return v2;
}

struct s_144593290_0 *sub_144593290(struct s_144593290_0 *a1, struct s_144593290_1 *a2, struct s_144593290_2 *a3)
{
    uint64_t v1, v7, v11, v12, v20;
    void *v2, *v3, *v4;
    struct s_144593290_32 *v5;
    uint32_t v6, v9, v16, v18;
    struct s_144593290_33 *v8;
    struct class_14663bde0 *v10;
    struct s_144593290_34 *v13;
    bool v14;
    struct s_144593290_35 *v15;
    struct class_14663bde0 *v17;
    struct class_14663bde0 *v19;

    sub_144593420(((struct s_1401ca7b0_38 *)(a1)), a2, ((void *)(a3->f0x30_64)));
    *(v256_u *)&a1->f0x18_64 = v256(0, 0, 0, 0);
    v1 = a2->f0x28_64;
    if (v1 != 0) {
        v2 = (void *)a2->f0x20_64;
        sub_140eb0860(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 32)), ((uint64_t)(((char *)((void *)a1)) + 32)), v1);
        v3 = (void *)a1->f0x20_64;
        v4 = ((char *)(v2)) + 16;
        do {
            if (v3 == NULL) goto continue_b6;
            *(uint128_u *)v3 = *(uint128_u *)(((char *)(v4)) - 16);
            v5 = ((struct s_140014c20_0 *)(*(ptr_u *)v4));
            if (v5 != NULL) {
                v5->f0x8_32 = v5->f0x8_32 + 1;
            }
            *(ptr_u *)(((char *)(v3)) + 16) = v5;
        continue_b6:
            v3 = ((char *)(v3)) + 24;
            v4 = ((char *)(v4)) + 24;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    a1->f0x38_64 = a2->f0x38_64;
    a1->f0x44_16 = 0;
    v6 = a3->f0x28_32;
    a3->f0x28_32 = v6 + 1;
    a1->f0x40_32 = v6;
    v7 = ((uint64_t)(sub_140eb2e60(a3, ((struct s_140eb2a30_32 *)(a2->f0x18_64)))));
    v8 = (struct s_144593290_33 *)a1->f0x18_64;
    if (v8 != NULL) {
        v9 = v8->f0x8_32;
        v8->f0x8_32 = v9 - 1;
        if (v9 == 1) {
            sub_140eb2cc0(((struct s_140eb2cc0_0 *)(v8)));
            v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v10->vt->vf12__purecall(v10, v8);
        }
    }
    a1->f0x18_64 = v7;
    if (a1->f0x28_64 == 0) {
        return a1;
    }
    v11 = 0;
    do {
        v12 = a1->f0x20_64 + v11 * 24 + 16;
        v13 = (struct s_144593290_34 *)sub_140eafd40(a3, ((struct s_140ead6a0_1 *)(*(uint64_u *)v12)));
        v14 = v13 == NULL;
        if (!v14) {
            v13->f0x8_32 = v13->f0x8_32 + 1;
        }
        v15 = ((struct s_140eaf320_0 *)(*(ptr_u *)v12));
        if (v15 != NULL) {
            v16 = v15->f0x8_32;
            v15->f0x8_32 = v16 - 1;
            if (v16 == 1) {
                sub_140eaf320(v15);
                v17 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v17->vt->vf12__purecall(v17, v15);
            }
        }
        *(ptr_u *)v12 = v13;
        if (v14) goto continue_b20;
        v18 = v13->f0x8_32;
        v13->f0x8_32 = v18 - 1;
        if (v18 == 1) {
            sub_140eaf320(v13);
            v19 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v19->vt->vf12__purecall(v19, v13);
        }
    continue_b20:
        v20 = a1->f0x28_64;
        v11 = v11 + ((int64_t)v11 < (int64_t)v20);
    } while (v11 < v20);
    return a1;
}

struct s_144593420_0 *sub_144593420(struct s_144593420_0 *a1, struct s_144593420_1 *a2, void *a3)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)VCALL(a3, 10)(a3, a2->f0x8_64 << 1, 0);
    a1->f0x0_64 = (uint64_t)v1;
    v2 = a2->f0x8_64;
    a1->f0x8_64 = v2;
    a1->f0x10_64 = v2;
    memcpy(v1, ((void *)(a2->f0x0_64)), v2 << 1);
    return a1;
}

uint64_t sub_144593470(struct s_144593470_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    int64_t v1, v2, v5, v8, v13, v14, v16, v17, v18, v25, v27, v29, v30, v31;
    struct s_144593470_32 *v3;
    int64_t v4, v21, v24, v26, v35, v36;
    struct s_144593470_34 *v6;
    uint32_t v7, v9, v15, v20;
    uint16_t v10, v19, v33;
    void *v11, *v37;
    struct s_144593470_35 *v12;
    struct s_144592f30_16 *v22;
    struct s_144593470_36 *v23;
    struct s_140eb2720_1 *v28;
    struct s_144593470_38 *v32;
    struct s_144593470_40 *v34;
    struct s_144593470_39 *v38;
    uint8_t local_90[64];
    uint8_t local_50[16];

    if (a4 == 0) {
        return 0;
    }
    v1 = sub_140ebea30(((void *)(a1->f0x18_64)), a1->f0x20_64);
    v2 = v1 < a3 ? v1 : a3;
    if (a4 == -1) {
        a4 = sub_14458d350(a2);
    }
    VCALL(a1, 2)(a1, v2, a4, a2);
    *(ptr_u *)&local_90[8] = a1;
    *(uint64_u *)local_90 = 0;
    sub_144592eb0(a1, ((struct s_140045f20_0 *)(local_50)), v2, local_90);
    v3 = ((struct s_140163e40_32 *)(*(ptr_u *)local_50));
    v4 = *(uint64_u *)&local_50[8];
    if (((v4 < 0) | (v3 == NULL)) != 0 || v4 >= (int32_t)v3->f0x8_32) {
        v5 = 0;
    } else {
        v5 = *(uint64_u *)(*(uint64_u *)(v3->f0x0_64 + (v4 << 3)) + 56);
    }
    v6 = ((struct class_146632c50 *)(*(ptr_u *)&local_90[8]));
    v7 = a5;
    *(uint64_u *)&local_90[16] = v4;
    *(ptr_u *)&local_90[56] = ((char *)((void *)v6)) + 24;
    v8 = 0;
    v9 = 0;
    for (;;) {
        if (__builtin_expect(!!(v7 == 2), 0)) {
            while (a4 != 0) {
                v10 = *(uint16_u *)a2;
                if (v10 != 13 && v10 != 10) goto L_b13;
                a2 = ((char *)(a2)) + 2;
                a4 = a4 - 1;
            }
            if (v3 == NULL) break;
            goto L_b56;
        }
    L_b13:
        if (((v4 < 0) | (v3 == NULL)) != 0 || v4 >= (int32_t)v3->f0x8_32) {
            sub_140eb2880(v6, ((struct s_140eb2a30_32 *)(a7)));
            v3 = ((struct s_140163e40_32 *)(*(ptr_u *)&local_90[56]));
            *(uint64_u *)&local_90[16] = 0;
            *(uint64_u *)local_90 = 0;
            *(ptr_u *)local_50 = v3;
            *(uint64_u *)&local_50[8] = 0;
            v4 = 0;
        }
        v11 = (void *)v3->f0x0_64;
        *(ptr_u *)&local_90[48] = v3;
        v12 = ((struct s_140007b80_0 *)(*(ptr_u *)(((char *)(v11)) + (v4 << 3))));
        v13 = v12->f0x0_64;
        v14 = v12->f0x8_64;
        *(ptr_u *)&local_90[24] = v12;
        if (sub_140eb4a70(((void *)(v13)), v14) == 0) {
            sub_140eb2a30(((struct s_140eb26d0_0 *)(*(uint64_u *)&local_90[24])), ((struct class_14663fa40 *)(v6->f0x10_64)), ((struct s_140eb2a30_32 *)(a7)));
        }
        v15 = a5;
        *(uint64_u *)&local_90[40] = v8;
        if (v15 != 0 || (uint16_t)v9 != 13 || *(uint16_u *)a2 != 10) {
            v3 = ((struct s_140163e40_32 *)(*(ptr_u *)&local_90[48]));
            if (a4 == 0) {
                v16 = 0;
                v17 = 0xffffffffffffffff;
                v18 = 0;
                goto L_b33;
            }
            v16 = a4;
        } else {
            v3 = ((struct s_140163e40_32 *)(*(ptr_u *)&local_90[48]));
            v16 = a4 - 1;
            if (a4 == 1) goto L_b57;
            a2 = ((char *)(a2)) + 2;
        }
        v17 = 0;
        for (;;) {
            v19 = *(uint16_u *)(((char *)(a2)) + (v17 << 1));
            if (v19 == 0) {
                v9 = v19;
                goto L_b42;
            }
            if (v19 != 13 && v19 != 10) goto continue_144593649;
            v20 = (v8 & 0xffffffffffff0000) | 1;
            if (v15 != 2) {
                v9 = v19;
                v18 = v16;
                v16 = v17;
                break;
            }
            goto L_b43;
        continue_144593649:
            v17 = v17 + 1;
            if (v16 == v17) {
                v9 = v19;
                v17 = 0xffffffffffffffff;
                v18 = v16;
                break;
            }
        }
    L_b33:
        if ((uint16_t)v9 == 13 || (uint16_t)v9 == 10) {
            v16 = v16 + 1;
        }
        v21 = *(uint64_u *)&local_90[16];
        if (v17 != -1) {
            if (v3 != NULL) {
                v21 = (v21 < (int64_t)v3->f0x8_64) + (uint64_t)v21;
            }
            v22 = (struct s_144592f30_16 *)sub_144592f30(v6, v3, v21, ((struct s_140eb2a30_32 *)(a7)));
            v23 = ((struct s_140eb26d0_0 *)(*(ptr_u *)&local_90[24]));
            *(ptr_u *)&local_90[32] = v22;
            sub_1445938b0(((struct s_1445938b0_0 *)(v22)), ((struct s_140eb2a30_32 *)(v23->f0x18_64)));
            v24 = *(uint64_u *)local_90;
            sub_14458d020(((struct s_140eb26d0_0 *)(*(uint64_u *)&local_90[32])), ((struct class_14663fa40 *)(v6->f0x10_64)), v23, v24, 0, v23->f0x8_64 - v24);
            v25 = a6;
            v26 = *(uint64_u *)local_90;
            v27 = v23->f0x8_64;
            v28 = ((struct class_14663fa40 *)(*(ptr_u *)(*(uint64_u *)&local_90[8] + 16)));
            *(uint64_u *)&local_90[32] = v26;
            sub_14458d1f0(v23, v28, a2, v26, v16, v25);
            v29 = *(uint64_u *)&local_90[32];
            v30 = v27 - v29;
            if (v27 != v29) {
                sub_144593080(v23, v30);
            }
            v6 = ((struct class_146632c50 *)(*(ptr_u *)&local_90[8]));
            v7 = a5;
            v31 = *(uint64_u *)&local_90[40];
            goto L_b44;
        }
        v17 = v16;
        v16 = v18;
    L_b42:
        v20 = v9;
    L_b43:
        sub_14458d1f0(((struct s_140eb26d0_0 *)(*(uint64_u *)&local_90[24])), ((struct class_14663fa40 *)(v6->f0x10_64)), a2, *(uint64_u *)local_90, v17, a6);
        v9 = v20;
        v7 = a5;
        v18 = v16;
        v31 = *(uint64_u *)&local_90[40];
        v16 = v17;
    L_b44:
        v3 = ((struct s_140163e40_32 *)(*(ptr_u *)&local_90[48]));
        v32 = ((struct s_144593470_38 *)(*(ptr_u *)&local_90[24]));
        if ((uint16_t)v9 == 13 || (uint16_t)v9 == 10) {
            v33 = (uint64_t)((v6->f0x40_8 & 2) != 0) * 3 + 10;
            if ((uint16_t)v9 != v33) {
                *(uint16_u *)((*(uint64_u *)local_90 << 1) + v32->f0x0_64 + (v16 << 1) - 2) = v33;
            }
        }
        v32->f0x38_64 = v5;
        if (v7 != 2) {
            *(uint64_u *)local_90 = 0;
            v5 = v5 + v32->f0x8_64;
            if (v4 < (int64_t)v3->f0x8_64) {
                v4 = v4 + 1;
                *(uint64_u *)&local_50[8] = v4;
                *(uint64_u *)&local_90[16] = v4;
            }
        } else {
            *(uint64_u *)local_90 = *(uint64_u *)local_90 + v16;
        }
        a4 = v18 - v16;
        v8 = v31 + v16;
        if (v18 == v16) goto L_b56;
        if ((uint16_t)v9 == 0) goto L_b56;
        a2 = ((char *)(a2)) + (v16 << 1);
    }
L_b60:
    sub_140ebed40(v6);
    v34 = (struct s_144593470_40 *)a6;
    if ((v34->f0x4d_8 & 1) == 0) {
        return v8;
    }
    if (sub_140d41470(v34->f0x20_64) == 0) {
        return v8;
    }
    v6->f0x40_8 = v6->f0x40_8 | 1;
    return v8;
L_b56:
    if (v4 < 0) goto L_b60;
L_b57:
    v35 = v3->f0x8_64;
    v36 = (int32_t)v35;
    if (v4 >= v36) goto L_b60;
    v37 = (void *)v3->f0x0_64;
    for (;;) {
        v38 = ((struct s_140eaefb0_32 *)(*(ptr_u *)(((char *)(v37)) + (v4 << 3))));
        v38->f0x38_64 = v5;
        v4 = v4 + (uint64_t)(v4 < v35);
        if (v4 >= v36) goto L_b60;
        v5 = v5 + v38->f0x8_64;
    }
}

void sub_1445938b0(struct s_1445938b0_0 *a1, struct s_1445938b0_1 *a2)
{
    struct s_1445938b0_1 *v1;
    uint32_t v2;
    struct class_14663bde0 *v3;

    if (a2 != NULL) {
        a2->f0x8_32 = a2->f0x8_32 + 1;
    }
    v1 = (struct s_1445938b0_1 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            sub_140eb2cc0(((struct s_140eb2cc0_0 *)(v1)));
            v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v3->vt->vf12__purecall(v3, v1);
        }
    }
    a1->f0x18_64 = (uint64_t)a2;
    a1->f0x44_16 = a1->f0x44_16 + 1;
    return;
}

void sub_144593910(struct s_14458d6b0_0 *a1, struct s_140ebbaa0_0 *a2)
{
    sub_14458d6b0(a1, a2); return;
}

int8_t sub_144593920(struct s_144593920_0 *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_144593920_32 *v1;
    uint64_t v2, v3;
    uint8_t v4;
    int64_t v5;
    struct s_144593920_33 *v6;
    uint64_t local_38;
    uint8_t local_30[16];

    sub_140eaefb0(a1, ((struct s_140045f20_0 *)(local_30)), a4, &local_38);
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)local_30));
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
    } else {
        v5 = *(uint64_u *)&local_30[8];
        if (v5 < 0) {
            v2 = 0;
            v3 = 0;
            v4 = 0;
        } else if (v5 >= (int32_t)v1->f0x8_32) {
            v2 = 0;
            v3 = 0;
            v4 = 0;
        } else {
            v6 = ((struct s_140014c60_34 *)(*(ptr_u *)(v1->f0x0_64 + (v5 << 3))));
            v3 = ((uint64_t)(sub_14458c5b0(v6, local_38)));
            v2 = v6->f0x18_64;
            v4 = 1;
        }
    }
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v2 = a1->f0x30_64;
    }
    if (a2 != NULL) {
        if (v3 == 0) {
            v3 = a1->f0x38_64;
        }
        *(uint64_u *)a2 = v3;
    }
    if (a3 != NULL) {
        *(uint64_u *)a3 = v2;
    }
    return v4;
}

void sub_1445939c0(struct s_1445939c0_0 *a1, void *a2)
{
    struct s_1445939c0_32 *v1;
    uint64_t v2, v3;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_1445939c0_32 *)a1->f0x10_64;
    v2 = sub_140ebea30(((void *)(v1->f0x18_64)), v1->f0x20_64);
    if (v2 != 0) {
        v3 = sub_144593920(v1, &local_20, &local_28, v2 - 1);
        v1 = (struct s_1445939c0_32 *)a1->f0x10_64;
        if ((uint8_t)v3 != 0) {
            sub_140eb2170(v1, a2, 0xffffffffffffffff, (a1->f0x153_8 & 8) == 0, local_20, local_28);
            VCALL(a1, 1)(a1, 6);
            return;
        }
    }
    sub_140eb0e50(((struct class_146634590 *)(v1)), a2, 0xffffffffffffffff, (a1->f0x153_8 & 8) == 0);
    VCALL(a1, 1)(a1, 6);
    return;
}

void sub_144593a70(struct s_144593a70_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    uint8_t v2;
    struct s_140ebc730_0 *v3;
    uint128_t local_38;

    v1 = strlen(a2);
    v2 = a1->f0x14e_8;
    v3 = (struct s_140ebc730_0 *)a1->f0x10_64;
    local_38 = 0;
    sub_140eb5a80(v3, a2, v1, a3, (v2 & 4) >> 2, 0, __unset(stack_38), __unset(stack_40), 0);
    VCALL(a1, 1)(a1, 6); return;
}

void sub_144593ae0(struct s_144593ae0_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    sub_14458cae0(((struct class_146632c50 *)(a1->f0x10_64)), a3, a4 >= a3 ? a4 - a3 : 0);
    sub_144592a40(((struct class_146632c50 *)(a1->f0x10_64)), a2, a3, 0xffffffffffffffff, 1);
    return;
}

int32_t sub_144593b30(struct s_144593b30_0 *a1)
{
    if ((a1->f0x153_8 & 3) != 0) {
        sub_140eb3c40(a1);
        a1->f0x153_8 = a1->f0x153_8 & 0xfc;
    }
    return a1->f0x90_32;
}

int32_t sub_144593b60(struct s_144593b60_0 *a1)
{
    if ((a1->f0x153_8 & 3) != 0) {
        sub_140eb3c40(a1);
        a1->f0x153_8 = a1->f0x153_8 & 0xfc;
    }
    return a1->f0x70_32;
}

int32_t sub_144593b90(struct s_144593b90_0 *a1)
{
    int32_t v1;
    uint32_t v2;

    v1 = a1->f0x15c_32;
    if ((uint8_t)sub_144593be0(((struct s_1401856d0_33 *)(a1->f0x10_64)), (uint32_t)v1) == 0) {
        if (v1 == 0) {
            v2 = 1;
        } else {
            v2 = (uint32_t)sub_140d0b130(((struct s_140285030_32 *)(a1)), (int64_t)v1 - 1) + 1;
        }
    } else {
        v2 = a1->f0x58_32;
    }
    return v2;
}

int8_t sub_144593be0(struct s_144593be0_0 *a1, int32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a2 < 0) {
        v1 = 1;
    } else {
        v2 = sub_140ebea30(((void *)(a1->f0x18_64)), a1->f0x20_64);
        v1 = v2 <= (uint32_t)a2;
    }
    return v1;
}

int32_t sub_144593c10(struct s_144593c10_0 *a1)
{
    if ((a1->f0x153_8 & 3) != 0) {
        sub_140eb3c40(a1);
        a1->f0x153_8 = a1->f0x153_8 & 0xfc;
    }
    return a1->f0x58_32;
}

int8_t sub_144593c40(void *a1)
{
    void *v1, *v5;
    uint8_t v2, v3, v4;

    v1 = ((char *)(a1)) + 334;
    v2 = *(uint8_t *)v1;
    if ((v2 & 1) != 0) {
        v3 = v2;
    } else {
        v4 = v2 | 1;
        *(uint8_t *)v1 = v4;
        v5 = ((char *)(a1)) + 339;
        *(uint8_t *)v5 = *(uint8_t *)v5 | 2;
        v3 = v4;
    }
    return v3;
}

void sub_144593c60(void *a1)
{
    void *v1, *v3;
    uint8_t v2;

    v1 = ((char *)(a1)) + 334;
    v2 = *(uint8_t *)v1;
    if ((v2 & 2) == 0) {
        *(uint8_t *)v1 = v2 | 2;
        v3 = ((char *)(a1)) + 339;
        *(uint8_t *)v3 = *(uint8_t *)v3 | 2;
    }
    return;
}

uint64_t sub_144593c80(struct s_144593c80_0 *a1, float a2, float a3)
{
    float v1, v2, v4, v8, v12;
    void *v3;
    struct s_144593c80_32 *v5;
    int32_t v6, v9, v15;
    struct s_144593c80_33 *v7;
    struct s_144593c80_34 *v10;
    uint32_t v11, v13, v14, v16, v17;
    struct s_14503e5c0_0 *v18;
    uint64_t v19;
    uint8_t local_108[20];
    uint8_t local_e8[144];

    sub_14053c1f0(a1);
    v1 = a2 - a1->f0x80_f32;
    v2 = a3 - a1->f0x84_f32;
    v3 = ((char *)((void *)a1)) + 80;
    v4 = v2 + (float)(int64_t)(uint64_t)(uint32_t)sub_140eb4e50(((struct s_140285ff0_0 *)(v3)));
    sub_144593e10(((struct s_140285ff0_0 *)(v3)), ((struct s_140d0b190_1 *)(local_108)), v4);
    v5 = ((struct s_140045f20_0 *)(*(ptr_u *)local_108));
    if (v5 == NULL) {
        return 0xffffffffffffffff;
    }
    v6 = *(uint32_u *)&local_108[16];
    if (v6 < 0) {
        return 0xffffffffffffffff;
    }
    if (v5->f0x8_64 <= (uint32_t)v6) {
        return 0xffffffffffffffff;
    }
    v7 = ((struct s_140285ff0_33 *)(*(ptr_u *)(v5->f0x0_64 + ((uint64_t)(uint32_t)v6 << 3))));
    v8 = (float)(int32_t)v7->f0xc_32;
    if (!(v1 >= v8)) {
        return 0xffffffffffffffff;
    }
    if ((int32_t)v7->f0x0_32 < 0) {
        v9 = v7->f0x14_16;
    } else {
        v9 = v7->f0x14_32;
    }
    if (!((float)v9 + v8 >= v1)) {
        return 0xffffffffffffffff;
    }
    sub_145f19ee0(v7, ((struct s_145f19ee0_1 *)(local_e8)));
    v10 = ((struct s_144593c80_34 *)(*(ptr_u *)local_e8));
    if (v10 == NULL) {
        v11 = 0;
    } else if ((uint64_t)v10 >= *(uint64_u *)&local_e8[8]) {
        v11 = 0;
    } else {
        v12 = v1 - v8;
        v13 = 0;
        v11 = 0;
        do {
            v14 = v10->f0x2_16;
            v15 = ((v10->f0x6_8 & 0x40) == 0 ? v14 : -v14) + v13;
            if ((float)v15 > v12) break;
            v11 = v11 + ((uint32_t)v10->f0x4_16 >> 12);
            sub_140286fe0(((struct s_140286fe0_0 *)(local_e8)));
            v10 = ((struct s_144593c80_34 *)(*(ptr_u *)local_e8));
            v13 = v15;
        } while (v10 != NULL && (uint64_t)v10 < *(uint64_u *)&local_e8[8]);
    }
    v16 = v7->f0x8_32;
    v17 = v16 & 0xffffff;
    v18 = ((struct class_146568df0 *)(*(ptr_u *)&local_e8[136]));
    v19 = ((int32_t)v7->f0x0_32 > -1 ? v16 : (v17 != 0xffffff ? v17 : 0xffffffff)) + v11;
    if (v18 != NULL) {
        sub_14503e5c0(v18);
    }
    return v19;
}

void sub_144593e10(struct s_144593e10_0 *a1, struct s_144593e10_1 *a2, uint128_t a3)
{
    uint64_t v1, v3;
    void *v2;
    uint32_t v4;
    struct s_144593e10_32 *v5;
    int32_t v6, v7;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        v2 = (void *)a1->f0x0_64;
        v3 = sub_144593ed0(v2, v1, a3);
        v4 = v3 - (v3 == v1);
        v5 = ((struct s_144593e10_32 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v4 << 3))));
        v6 = v5->f0x10_32;
        if (as_f32((uint32_t)a3) >= (float)v6) {
            v7 = v5->f0x0_32;
            if ((float)(int32_t)(v6 + (v7 < 0 ? (int32_t)(int8_t)v5->f0x1d_8 : (int32_t)(int16_t)v5->f0x28_16) + (v7 > -1 ? v5->f0x18_32 : (uint32_t)v5->f0x16_16)) > as_f32((uint32_t)a3)) {
                a2->f0x0_64 = (uint64_t)a1;
                a2->f0x8_64 = 0;
                a2->f0x10_32 = v4;
                a2->f0x14_32 = 0;
                a2->f0x18_8 = (a1->f0x44_8 >> 2) & 1;
                return;
            }
        }
    }
    *(uint128_u *)(((char *)((void *)a2)) + 9) = 0;
    *(uint128_u *)a2 = 0;
    return;
}

uint64_t sub_144593ed0(void *a1, uint64_t a2, uint128_t a3)
{
    return sub_144593ee0(a1, a2, a3);
}

uint64_t sub_144593ee0(void *a1, uint64_t a2, float a3)
{
    uint64_t v1, v3;
    int64_t v2;
    struct s_144593ee0_32 *v4;
    float v5;
    uint32_t v6;
    uint32_t v7;

    if ((int64_t)a2 < 1) {
        return 0;
    }
    v1 = 0;
    v2 = a2;
    do {
        a2 = a2 >> 1;
        v3 = v1 + a2;
        v4 = ((struct s_144593e10_32 *)(*(ptr_u *)(((char *)(a1)) + (v3 << 3))));
        v5 = (float)(int32_t)v4->f0x10_32;
        if (!(a3 >= v5) || (v6 = v4->f0x0_32, !((float)(int32_t)(v6 > -1 ? v4->f0x18_32 : (uint32_t)v4->f0x16_16) + (v5 + (float)(v6 < 0 ? (int32_t)(int8_t)v4->f0x1d_8 : (int32_t)(int16_t)v4->f0x28_16)) > a3))) {
            v7 = f32_to_i32_trunc(v5 - a3) >> 31;
        } else {
            v7 = 0;
        }
        if (v7 != 0) {
            a2 = ~a2 + v2;
            v1 = v3 + 1;
        }
        v2 = a2;
    } while (v2 > 0);
    return v1;
}

uint64_t sub_144593f60(struct s_144593f60_0 *a1, uint32_t a2, uint128_t a3)
{
    if (a1->f0x58_32 <= a2) {
        return 0xffffffffffffffff;
    }
    sub_14053c1f0(a1);
    return sub_144593fb0(a1, a2, a3);
}

uint64_t sub_144593fb0(struct s_144593fb0_0 *a1, uint32_t a2, float a3)
{
    int64_t v1, v7, v11;
    struct s_144593fb0_32 *v2;
    float v3, v6;
    struct s_144593fb0_33 *v4;
    uint32_t v5, v8, v10, v12, v13;
    uint16_t v9;
    struct s_14503e5c0_0 *v14;
    uint64_t v15;
    uint8_t local_e8[144];

    if (a1->f0x58_32 <= a2) {
        return 0xffffffffffffffff;
    }
    v1 = a1->f0x90_32;
    v2 = ((struct s_140285ff0_33 *)(*(ptr_u *)(a1->f0x50_64 + ((uint64_t)a2 << 3))));
    v3 = (float)(int32_t)v2->f0xc_32;
    sub_145f19ee0(v2, ((struct s_145f19ee0_1 *)(local_e8)));
    v4 = ((struct s_14458aa30_33 *)(*(ptr_u *)local_e8));
    if (v4 == NULL) {
        v5 = 0;
    } else if ((uint64_t)v4 >= *(uint64_u *)&local_e8[8]) {
        v5 = 0;
    } else {
        v6 = a3 - v3 + (float)v1;
        v7 = 0;
        v5 = 0;
        for (;;) {
            v8 = v4->f0x2_16;
            v9 = v4->f0x6_16;
            v10 = ((uint8_t)v9 & 0x40) == 0 ? v8 : -v8;
            v11 = (uint32_t)(v10 + (uint64_t)v7);
            if ((float)v11 > v6) {
                if (!(v6 - (float)(int32_t)v7 > (float)(int32_t)(v10 >> 1))) break;
                v5 = v5 + ((uint32_t)v4->f0x4_16 >> 12);
                break;
            }
            if (!((v9 >> 8) & 1)) {
                v5 = v5 + ((uint32_t)v4->f0x4_16 >> 12);
            }
            sub_140286fe0(((struct s_140286fe0_0 *)(local_e8)));
            v4 = ((struct s_14458aa30_33 *)(*(ptr_u *)local_e8));
            if (v4 == NULL) break;
            if ((uint64_t)v4 >= *(uint64_u *)&local_e8[8]) break;
            v7 = v11;
        }
    }
    v12 = v2->f0x8_32;
    v13 = v12 & 0xffffff;
    v14 = ((struct class_146568df0 *)(*(ptr_u *)&local_e8[136]));
    v15 = ((int32_t)v2->f0x0_32 > -1 ? v12 : (v13 != 0xffffff ? v13 : 0xffffffff)) + v5;
    if (v14 != NULL) {
        sub_14503e5c0(v14);
    }
    return v15;
}

uint64_t sub_144594100(struct class_146632c30 *a1, uint128_t a2, float a3)
{
    uint128_t v1;
    float v2, v4;
    struct s_144594100_32 *v3, *v5;
    uint32_t v6;
    uint64_t v7;
    uint8_t local_58[20];

    sub_14053c1f0(((struct s_140285030_32 *)(a1)));
    v1 = insert128(a2, as_u32(as_f32((uint32_t)a2) - a1->f0x80_f32), 0, 32);
    v2 = a3 - a1->f0x84_f32;
    v3 = ((struct s_140285ff0_0 *)(((char *)((void *)a1)) + 80));
    v4 = v2 + (float)(int64_t)(uint64_t)(uint32_t)sub_140eb4e50(v3);
    sub_144593e10(v3, ((struct s_140d0b190_1 *)(local_58)), v4);
    v5 = ((struct s_140285ff0_0 *)(*(ptr_u *)local_58));
    if (v5 != NULL) {
        v6 = *(uint32_u *)&local_58[16];
        if (v6 >= 0 && v5->f0x8_64 > (uint32_t)v6) {
            v7 = (uint32_t)v6;
            if ((int32_t)v7 < 0 || v5->f0x8_64 <= (uint32_t)v7) {
                return -(int32_t)(a1->f0x58_32 != 0);
            }
            return sub_144593fb0(((struct s_140285030_32 *)(a1)), v7, v1);
        }
    }
    if (0.0f >= v2) {
        v7 = 0;
    } else {
        v7 = a1->f0x58_32 - 1;
    }
    v5 = v3;
    if ((int32_t)v7 < 0 || v5->f0x8_64 <= (uint32_t)v7) {
        return -(int32_t)(a1->f0x58_32 != 0);
    }
    return sub_144593fb0(((struct s_140285030_32 *)(a1)), v7, v1);
}

int32_t sub_1445941d0(struct class_146632c30 *a1, float a2, float a3)
{
    float v1, v2, v4, v8, v13;
    void *v3;
    struct s_1445941d0_32 *v5;
    uint32_t v6, v9;
    struct s_1445941d0_33 *v7;
    int64_t v10, v14;
    struct s_1445941d0_34 *v11;
    uint32_t v12, v16;
    uint16_t v15;
    struct s_14503e5c0_0 *v17;
    uint8_t local_f8[20];
    uint8_t local_d8[144];

    sub_14053c1f0(((struct s_140285030_32 *)(a1)));
    v1 = a2 - a1->f0x80_f32;
    v2 = a3 - a1->f0x84_f32;
    v3 = ((char *)((void *)a1)) + 80;
    v4 = v2 + (float)(int64_t)(uint64_t)(uint32_t)sub_140eb4e50(((struct s_140285ff0_0 *)(v3)));
    sub_144593e10(((struct s_140285ff0_0 *)(v3)), ((struct s_140d0b190_1 *)(local_f8)), v4);
    v5 = ((struct s_140045f20_0 *)(*(ptr_u *)local_f8));
    if (v5 == NULL) {
        return 0;
    }
    v6 = *(uint32_u *)&local_f8[16];
    if (v6 < 0 || v5->f0x8_64 <= (uint32_t)v6) {
        return 0;
    }
    v7 = ((struct s_140285ff0_33 *)(*(ptr_u *)(v5->f0x0_64 + ((uint64_t)(uint32_t)v6 << 3))));
    v8 = (float)(int32_t)v7->f0xc_32;
    if (!(v1 >= v8)) {
        return 0;
    }
    if ((int32_t)v7->f0x0_32 < 0) {
        v9 = v7->f0x14_16;
    } else {
        v9 = v7->f0x14_32;
    }
    if (__builtin_expect(!!(!((float)v9 + v8 >= v1)), 1)) {
        return 0;
    }
    v10 = a1->f0x90_32;
    sub_145f19ee0(v7, ((struct s_145f19ee0_1 *)(local_d8)));
    v11 = ((struct s_141283950_40 *)(*(ptr_u *)local_d8));
    if (v11 == NULL) {
        v12 = 0;
    } else if ((uint64_t)v11 >= *(uint64_u *)&local_d8[8]) {
        v12 = 0;
    } else {
        v13 = v1 - v8 + (float)v10;
        v14 = 0;
        for (;;) {
            v15 = v11->f0x6_16;
            v16 = v11->f0x2_16;
            v14 = (((uint8_t)v15 & 0x40) == 0 ? v16 : -v16) + (uint32_t)v14;
            if ((float)v14 > v13) {
                v12 = ((uint64_t)v15 & 0xffffffffffffff00) | ((uint8_t)v15 >> 7);
                break;
            }
            sub_140286fe0(((struct s_140286fe0_0 *)(local_d8)));
            v11 = ((struct s_141283950_40 *)(*(ptr_u *)local_d8));
            if (v11 == NULL) {
                v12 = 0;
                break;
            }
            if ((uint64_t)v11 >= *(uint64_u *)&local_d8[8]) {
                v12 = 0;
                break;
            }
        }
    }
    v17 = ((struct class_146568df0 *)(*(ptr_u *)&local_d8[136]));
    if (v17 == NULL) {
        return v12;
    }
    sub_14503e5c0(v17);
    return v12;
}

int32_t sub_144594330(struct s_14053c1f0_0 *a1, float a2)
{
    void *v1;
    float v2;
    struct s_144594330_32 *v3;
    uint32_t v4;
    uint32_t v5;
    uint8_t local_48[20];

    sub_14053c1f0(a1);
    v1 = ((char *)((void *)a1)) + 80;
    v2 = (float)(int64_t)(uint64_t)(uint32_t)sub_140eb4e50(((struct s_140285ff0_0 *)(v1))) + a2;
    sub_144593e10(((struct s_140285ff0_0 *)(v1)), ((struct s_140d0b190_1 *)(local_48)), v2);
    v3 = ((struct s_140007210_32 *)(*(ptr_u *)local_48));
    if (v3 == NULL) {
        v4 = 0xffffffff;
    } else {
        v5 = *(uint32_u *)&local_48[16];
        v4 = v5 < 0 ? -1 : (v3->f0x8_64 <= (uint32_t)v5 ? -1 : v5);
    }
    return v4;
}

uint64_t sub_1445943b0(struct s_1445943b0_0 *a1, int32_t a2)
{
    uint64_t v1, v2;
    struct s_1445943b0_32 *v3;
    uint32_t v4, v5;

    sub_14053c1f0(a1);
    if (a2 < 0) {
        v1 = 0xffffffffffffffff;
    } else {
        v2 = (uint32_t)a2;
        if (a1->f0x58_64 <= v2) {
            v1 = 0xffffffffffffffff;
        } else {
            v3 = ((struct s_140026270_2 *)(*(ptr_u *)(a1->f0x50_64 + (v2 << 3))));
            v4 = v3->f0x8_32;
            v5 = v4 & 0xffffff;
            v1 = (int32_t)v3->f0x0_32 > -1 ? v4 : (v5 != 0xffffff ? v5 : 0xffffffff);
        }
    }
    return v1;
}

uint64_t sub_144594410(struct s_144594410_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    struct s_144594410_32 *v2;

    sub_14053c1f0(a1);
    if (a2 >= 0) {
        v1 = (uint32_t)a2;
        if (a1->f0x58_64 > v1) {
            v2 = ((struct s_144594410_32 *)(*(ptr_u *)(a1->f0x50_64 + (v1 << 3))));
            if (a3 != NULL) {
                *(uint8_t *)a3 = (uint8_t)sub_144594470(v2);
            }
            return (int32_t)v2->f0x0_32 < 0 ? (uint64_t)v2->f0xb_8 : (uint64_t)v2->f0x20_32;
        }
    }
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        return 0xffffffffffffffff;
    }
    *(uint8_t *)a3 = 0;
    return 0xffffffffffffffff;
}

int8_t sub_144594470(struct s_144594470_0 *a1)
{
    int32_t v1;
    uint32_t v2;
    uint64_t v3;

    v1 = a1->f0x0_32;
    if (v1 < 0) {
        v2 = a1->f0x1c_8;
    } else {
        v2 = a1->f0x4_32;
    }
    if (v2 != 0) {
        v3 = (v1 > -1 ? (uint64_t)a1 + 42 : (uint64_t)a1 + 30) + ((uint64_t)(v2 - 1) << 3);
        if ((*(uint8_t *)(v3 + 7) & 1) != 0) {
            return *(uint16_u *)(v3 + 4) > 4095;
        }
    }
    return 0;
}

void *sub_1445944b0(struct s_1445944b0_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1, v2;
    struct s_1445944b0_32 *v3;
    uint32_t v4, v5;
    int32_t v6;
    struct s_1445944b0_33 *v7;
    uint64_t v8;
    struct s_1445944b0_34 *v9;
    uint64_t local_38;
    uint8_t local_30[16];

    if (a3 == NULL) {
        return NULL;
    }
    sub_14053c1f0(a1);
    if (a2 < 0) {
        return NULL;
    }
    v1 = (uint32_t)a2;
    if (a1->f0x58_64 <= v1) {
        return NULL;
    }
    v2 = v1 << 3;
    v3 = ((struct s_140026270_2 *)(*(ptr_u *)(a1->f0x50_64 + v2)));
    v4 = v3->f0x8_32;
    v5 = v4 & 0xffffff;
    v6 = v3->f0x0_32;
    local_38 = 0;
    sub_140eaefb0(((struct class_146632c50 *)(a1->f0x10_64)), ((struct s_140045f20_0 *)(local_30)), v6 > -1 ? v4 : (v5 != 0xffffff ? v5 : 0xffffffff), &local_38);
    v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)local_30));
    if (v7 != NULL) {
        v8 = *(uint64_u *)&local_30[8];
        if (v8 >= 0 && v8 < (int32_t)v7->f0x8_32) {
            v9 = ((struct s_140eb4f00_32 *)(*(ptr_u *)(a1->f0x50_64 + v2)));
            *(uint64_u *)a3 = (int32_t)v9->f0x0_32 < 0 ? (uint64_t)v9->f0xb_8 : (uint64_t)v9->f0x20_32;
            return (void *)((local_38 << 1) + *(uint64_u *)*(uint64_u *)(v7->f0x0_64 + (v8 << 3)));
        }
    }
    return NULL;
}

uint64_t sub_144594590(struct s_144594590_0 *a1, uint64_t a2)
{
    struct s_144594590_32 *v1;
    uint64_t v2;
    int64_t v3;
    struct s_144594590_33 *v4;
    uint8_t local_28[16];
    uint64_t local_18;

    sub_14053c1f0(a1);
    local_18 = 0;
    sub_140eaefb0(((struct class_146632c50 *)(a1->f0x10_64)), ((struct s_140045f20_0 *)(local_28)), a2, &local_18);
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)local_28));
    if (v1 == NULL) {
        v2 = 0xffffffffffffffff;
    } else {
        v3 = *(uint64_u *)&local_28[8];
        if (v3 < 0) {
            v2 = 0xffffffffffffffff;
        } else if (v3 >= (int32_t)v1->f0x8_32) {
            v2 = 0xffffffffffffffff;
        } else {
            v4 = ((struct s_140007b80_0 *)(*(ptr_u *)(v1->f0x0_64 + (v3 << 3))));
            v2 = sub_140eb4a70(((void *)(v4->f0x0_64)), v4->f0x8_64);
        }
    }
    return v2;
}

int8_t sub_144594600(struct s_144594600_0 *a1, int32_t a2, struct s_144594600_2 *a3)
{
    uint8_t v1;
    uint64_t v2;
    struct s_144594600_32 *v3;
    uint32_t v4, v6;
    bool v5, v7;
    uint32_t v8;

    if (a3 == NULL) {
        v1 = 0;
    } else {
        sub_14053c1f0(a1);
        if (a2 < 0) {
            v1 = 0;
        } else {
            v2 = (uint32_t)a2;
            if (a1->f0x58_64 <= v2) {
                v1 = 0;
            } else {
                v3 = ((struct s_144594600_32 *)(*(ptr_u *)(a1->f0x50_64 + (v2 << 3))));
                v4 = v3->f0x0_32;
                v5 = v4 < 0;
                a3->f0x8_32 = *(uint16_u *)(v5 ? (uint64_t)v3 + 26 : (uint64_t)&v3->f0x26_16);
                v6 = v3->f0x18_32;
                v7 = v4 > -1;
                a3->f0xc_32 = f32_to_i64_trunc((float)(int32_t)(v7 ? (uint32_t)v6 : (uint32_t)v3->f0x16_16) - (float)(int32_t)(uint32_t)(v7 ? v3->f0x26_16 : (uint16_t)((uint32_t)v6 >> 16)));
                a3->f0x0_32 = v7 ? v3->f0x14_32 : (uint32_t)v3->f0x14_16;
                a3->f0x4_32 = (v5 ? (int32_t)(int8_t)v3->f0x1d_8 : (int32_t)(int16_t)v3->f0x28_16) + (v7 ? v3->f0x18_32 : (uint32_t)v3->f0x16_16);
                a3->f0x14_32 = v5 ? (int32_t)(int8_t)v3->f0x1d_8 : (int32_t)(int16_t)v3->f0x28_16;
                v8 = v3->f0xc_32;
                a3->f0x10_32 = v8;
                v1 = 1;
            }
        }
    }
    return v1;
}

int32_t sub_1445946e0(struct s_1445946e0_0 *a1, struct s_1445946e0_1 *a2, uint64_t a3)
{
    struct s_1445946e0_32 *v1;
    struct s_1445946e0_33 *v2;
    int32_t v3, v12, v14, v16;
    struct s_1445946e0_34 *v4;
    uint32_t v5, v6, v9, v11, v18, v19;
    uint64_t v7, v10;
    struct s_1445946e0_35 *v8;
    uint16_t v13;
    uint128_t v15, v17;
    struct s_14503e5c0_0 *v20;
    uint8_t local_100[20];
    uint8_t local_e0[144];

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_1445946e0_32 *)a1->f0x10_64;
    if (sub_140ebea30(((void *)(v1->f0x18_64)), v1->f0x20_64) <= a3) {
        return 0;
    }
    sub_14053c1f0(a1);
    sub_140d0b190(((struct s_140285ff0_0 *)(((char *)((void *)a1)) + 80)), ((struct s_140d0b190_1 *)(local_100)), a3);
    v2 = ((struct s_140045f20_0 *)(*(ptr_u *)local_100));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)&local_100[16];
    if (v3 < 0) {
        return 0;
    }
    if (v2->f0x8_64 <= (uint32_t)v3) {
        return 0;
    }
    v4 = ((struct s_140285ff0_33 *)(*(ptr_u *)(v2->f0x0_64 + ((uint64_t)(uint32_t)v3 << 3))));
    v5 = v4->f0x8_32;
    v6 = v5 & 0xffffff;
    v7 = (int32_t)v4->f0x0_32 > -1 ? v5 : (v6 != 0xffffff ? v6 : 0xffffffff);
    sub_145f19ee0(v4, ((struct s_145f19ee0_1 *)(local_e0)));
    v8 = ((struct s_141283950_40 *)(*(ptr_u *)local_e0));
    if (v8 == NULL) {
        v9 = 0;
    } else if ((uint64_t)v8 >= *(uint64_u *)&local_e0[8]) {
        v9 = 0;
    } else {
        v10 = a3 - v7;
        v11 = 0;
        v12 = v4->f0xc_32;
        for (;;) {
            v13 = v8->f0x6_16;
            if (__builtin_expect(!!(v10 == v11), 0)) {
                if (__builtin_expect(!!((v13 >> 8) & 1), 1)) {
                    v9 = 0;
                    break;
                }
                *(uint128_t *)a2 = 0;
                v14 = v8->f0x2_16;
                a2->f0x8_f32 = (float)(((uint8_t)v13 & 0x40) == 0 ? v14 : -v14);
                v15 = sub_140286fd0(2.0f);
                a2->f0x4_32 = v15;
                if ((int32_t)v4->f0x0_32 < 0) {
                    v16 = v4->f0x16_16;
                } else {
                    v16 = v4->f0x18_32;
                }
                a2->f0xc_f32 = (float)v16;
                v17 = (uint64_t)v_shuffle32x4(insert128(v15, as_u32(as_f32((uint32_t)v15) + (float)v12), 0, 32), insert128(__clobbered_xmm3, as_u32((float)(int32_t)v4->f0x10_32), 0, 32), 0, 4, 2, 3);
                *(uint128_t *)a2 = v_fadd32x4(v_shuffle64x2(v17, v17, 0, 0), *(uint128_u *)a2);
                v9 = 1;
                break;
            }
            v18 = v8->f0x2_16;
            v19 = ((uint8_t)v13 & 0x40) == 0 ? v18 : -v18;
            sub_140286fe0(((struct s_140286fe0_0 *)(local_e0)));
            v8 = ((struct s_141283950_40 *)(*(ptr_u *)local_e0));
            if (__builtin_expect(!!(v8 == NULL), 1)) {
                v9 = 0;
                break;
            }
            if ((uint64_t)v8 >= *(uint64_u *)&local_e0[8]) {
                v9 = 0;
                break;
            }
            v11 = v11 + 1;
            v12 = v12 + v19;
        }
    }
    v20 = ((struct class_146568df0 *)(*(ptr_u *)&local_e0[136]));
    if (__builtin_expect(!!(v20 == NULL), 1)) {
        return v9;
    }
    sub_14503e5c0(v20);
    return v9;
}

int32_t sub_1445948c0(struct class_146632c30 *a1, struct s_1445948c0_1 *a2, uint64_t a3)
{
    struct class_146634590 *v1;
    uint64_t v2, v9, v12, v17, v25;
    struct s_1445948c0_32 *v3;
    int32_t v4, v7, v8, v13, v38, v50, v51;
    uint32_t v5, v14, v41;
    struct s_1445948c0_33 *v6;
    uint128_t v10, v19, v24, v35, v36;
    struct s_1445948c0_34 *v11;
    uint16_t v15, v37;
    struct s_1445948c0_38 *v16;
    float v18, v20, v21, v23, v26, v27, v28, v29, v30, v34, v39, v40, v42, v43, v44, v45, v46, v47, v48,
        v49;
    struct s_1445948c0_39 *v22;
    struct s_1445948c0_35 *v31;
    struct s_1445948c0_36 *v32;
    struct s_1445948c0_37 *v33;
    struct s_14503e5c0_0 *v52;
    uint64_t local_160;
    uint8_t local_158[20];
    uint8_t local_138[152];

    v1 = (struct class_146634590 *)a1->f0x10_64;
    v2 = sub_140ebea30(((void *)(v1->f0x18_64)), v1->f0x20_64);
    if (a2 == NULL || v2 < a3) {
        return 0;
    }
    sub_14053c1f0(((struct s_140285030_32 *)(a1)));
    sub_140d0b190(((struct s_140285ff0_0 *)(((char *)((void *)a1)) + 80)), ((struct s_140d0b190_1 *)(local_158)), a3);
    v3 = ((struct s_140288300_33 *)(*(ptr_u *)local_158));
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = *(uint32_u *)&local_158[16];
        if (v5 < 0) {
            return 0;
        }
        if (v3->f0x8_64 <= (uint32_t)v5) {
            return 0;
        }
        v6 = ((struct s_140eb3c40_34 *)(*(ptr_u *)(v3->f0x0_64 + ((uint64_t)(uint32_t)v5 << 3))));
        v7 = v6->f0x8_32;
        v8 = v7 & 0xffffff;
        v9 = (int32_t)v6->f0x0_32 > -1 ? v7 : (v8 != 0xffffff ? v8 : 0xffffffff);
        ((void (*)(FD_ANYARGS))sub_145f19ee0)(v6, local_138,   &v10);
        v11 = ((struct s_140285ff0_33 *)(*(ptr_u *)local_138));
        if (v11 == NULL) {
            v4 = 0;
        } else {
            local_160 = (uint64_t)v6;
            if ((uint64_t)v11 >= *(uint64_u *)&local_138[8]) {
                v4 = 0;
            } else {
                v12 = a3 - v9;
                v13 = 0;
                v14 = 0;
                for (;;) {
                    v15 = v11->f0x6_16;
                    if (__builtin_expect(!!(v12 == v13), 1)) {
                        if ((v15 >> 11) & 1) {
                            v16 = ((struct s_1445948c0_38 *)(*(ptr_u *)&local_138[144]));
                            v17 = v16->f0x38_64;
                            a2->f0x0_64 = (uint128_t)v17 ^ u128(0x8000000080000000, 0x8000000080000000);
                            a2->f0x8_f32 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v16, 5))(v16)) - as_f32((uint32_t)v17);
                            v18 = a2->f0x4_f32;
                            v19 = VCALL(v16, 6)(v16);
                            v20 = as_f32((uint32_t)v19) + v18;
                            v21 = v20;
                            v22 = (struct s_1445948c0_39 *)local_160;
                            a2->f0xc_f32 = v20;
                            v23 = (float)(int32_t)v22->f0x10_32;
                            v24 = sub_140286fd0(2.0f);
                            v25 = v15;
                            v26 = as_f32((uint32_t)v24);
                            v27 = a2->f0x0_f32;
                            v28 = a2->f0x8_f32;
                            v29 = a2->f0x4_f32;
                            v30 = as_f32((uint32_t)v24) + v23;
                        } else {
                            v31 = ((struct s_1445948c0_35 *)(*(ptr_u *)&local_138[136]));
                            v32 = (struct s_1445948c0_36 *)local_160;
                            if (v31 == NULL) {
                                v33 = NULL;
                            } else {
                                v33 = (struct s_1445948c0_37 *)v31->f0x30_64;
                            }
                            v34 = (float)(int32_t)((uint32_t)v11->f0x4_16 & 0xfff);
                            if (((uint8_t)v15 & 0x10) == 0) {
                                v35 = insert128(v10, as_u32(v34), 0, 32);
                            } else {
                                v35 = insert128(v10, as_u32(v34 * 0.0625f), 0, 32);
                            }
                            v36 = sub_140286fd0(v35);
                            v37 = v11->f0x0_16;
                            v38 = v37 != 0xffff ? (uint32_t)v37 : 0xffffffff;
                            if ((uint16_t)v38 != 0xffff) {
                                VCALL(v33, 7)(v33, v38, a2);
                                v25 = v11->f0x6_16;
                                v39 = a2->f0x8_f32;
                                v40 = a2->f0x0_f32;
                            } else {
                                a2->f0x0_32 = 0;
                                v41 = v11->f0x2_16;
                                v25 = v15;
                                v39 = (float)(((uint8_t)v15 & 0x40) == 0 ? v41 : -v41);
                                v40 = 0.0f;
                            }
                            v42 = as_f32((uint32_t)v36) * 0.0009765625f;
                            if ((v25 >> 8) & 1) {
                                v39 = f32_fma(v39 - v40, 0.33333334f, v40);
                            }
                            v27 = v42 * v40;
                            v43 = v42 * v39;
                            v28 = v43;
                            v44 = v33->f0x10_f32;
                            v45 = v44 + v33->f0x14_f32;
                            a2->f0x0_f32 = v27;
                            a2->f0x8_f32 = v43;
                            v46 = f32_fma(-v42, v44, (float)(int32_t)(uint32_t)*(uint16_u *)((int32_t)v32->f0x0_32 < 0 ? (uint64_t)v32 + 26 : (uint64_t)v32 + 38));
                            v26 = as_f32((uint32_t)sub_140286fd0(2.0f));
                            v47 = v46 + v26;
                            v48 = f32_fma(v42, v45, v47);
                            a2->f0x4_f32 = v47;
                            a2->f0xc_f32 = v48;
                            v29 = v47;
                            v30 = (float)(int32_t)v32->f0x10_32;
                            v21 = v48;
                        }
                        v49 = v26 + (float)v14;
                        a2->f0x0_f32 = v27 + v49;
                        a2->f0x4_f32 = v29 + v30;
                        a2->f0x8_f32 = v28 + v49;
                        a2->f0xc_f32 = v21 + v30;
                        v4 = (v25 & 0xffffffffffffff00) | 1;
                        break;
                    }
                    v50 = v11->f0x2_16;
                    v51 = ((uint8_t)v15 & 0x40) == 0 ? v50 : -v50;
                    ((void (*)(FD_ANYARGS))sub_140286fe0)(local_138,   &v10);
                    v11 = ((struct s_140285ff0_33 *)(*(ptr_u *)local_138));
                    if (__builtin_expect(!!(v11 == NULL), 1)) {
                        v4 = 0;
                        break;
                    }
                    if ((uint64_t)v11 >= *(uint64_u *)&local_138[8]) {
                        v4 = 0;
                        break;
                    }
                    v13 = v13 + 1;
                    v14 = v14 + v51;
                }
            }
        }
        v52 = ((struct class_146568df0 *)(*(ptr_u *)&local_138[136]));
        if (v52 != NULL) {
            sub_14503e5c0(v52);
        }
    }
    return v4;
}

void sub_144594c30(struct class_146632c30 *a1, uint32_t a2)
{
    uint64_t v1, v15, v16;
    int32_t v2, v7, v8, v9, v12;
    void *v3;
    struct s_144594c30_32 *v4;
    int32_t v5;
    bool v6;
    int8_t v10, v11;
    float v13;
    int64_t v14;

    v1 = a1->f0x58_64;
    v2 = (uint32_t)v1 > a2 ? a2 : (uint32_t)(v1 - 1);
    if ((((int32_t)v2 < 0) | (v1 <= v2)) != 0) {
        return;
    }
    v3 = (void *)a1->f0x50_64;
    v4 = ((struct s_144594c30_32 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v2 << 3))));
    v5 = v4->f0x0_32;
    v6 = v5 < 0;
    if (v6) {
        v7 = v4->f0x16_16;
        if (v5 > -1) {
            v8 = v4->f0x28_32;
            v9 = (uint16_t)((int16_t)v8 > 0 ? v8 : 0);
        } else {
            v10 = v4->f0x1d_8;
            v9 = v10 > 0 ? (uint32_t)(uint8_t)v10 : 0;
        }
    } else {
        v7 = v4->f0x18_32;
        if (v6) {
            v11 = v4->f0x1d_8;
            v9 = v11 > 0 ? (uint32_t)(uint8_t)v11 : 0;
        } else {
            v12 = v4->f0x28_32;
            v9 = (uint16_t)((int16_t)v12 > 0 ? v12 : 0);
        }
    }
    v13 = a1->f0x84_f32 - a1->f0x8c_f32 + (float)(int32_t)(v9 + v7 + v4->f0x10_32);
    v14 = v2;
    v15 = v2;
    v16 = v2;
    for (;;) {
        if (v13 > (float)*(int32_u *)(*(uint64_u *)(((char *)(v3)) + (v14 << 3)) + 16)) break;
        if (v14 < 1) {
            v16 = 0;
            break;
        }
        v16 = (uint32_t)v15;
        v14 = v14 - 1;
        if ((int32_t)v14 < 0) break;
        v15 = (uint32_t)v14;
        if (v1 <= v15) break;
    }
    sub_14458ad40(((struct s_140285030_32 *)(a1)), v16); return;
}

void *sub_144594cf0(struct class_146632c30 *a1)
{
    struct s_144594cf0_32 *v1;
    struct class_14663bde0 *v2;
    uint32_t local_14;

    v1 = (struct s_144594cf0_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_14 = 74;
        v1 = (struct s_144594cf0_32 *)v2->vt->vf14__purecall(v2, a1, 72, &local_14);
        if (v1 != NULL) {
            sub_140d0a760(v1);
            v1->f0x38_64 = 0xbf800000bf800000;
            v1->f0x40_16 = 0;
        }
        a1->f0x28_64 = (uint64_t)v1;
    }
    return (void *)v1;
}

void sub_144594d60(struct s_144594d60_0 *a1, struct s_144594d60_1 *a2)
{
    void *v1, *v8, *v9, *v11;
    uint64_t v2, v5, v6, v7;
    uint32_t v3, v4;
    v256_t v10;

    a1->f0x30_16 = 0;
    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    v3 = a1->f0x18_32;
    for (;;) {
        v4 = v3 + 1;
        a1->f0x18_32 = v4;
        if (sub_140d0a890(v1, v2, v4) != 0) {
            v3 = v4;
        } else {
            break;
        }
    }
    a2->f0x28_32 = v4;
    v5 = sub_140d0a8d0(((void *)(a1->f0x0_64)), v2, v4);
    sub_140d0aaf0(a1, v2 + 1);
    v6 = a1->f0x8_64 - 1;
    v7 = v6 - v5;
    if (__builtin_expect(!!(v6 > v5), 0)) {
        v8 = (void *)(a1->f0x0_64 + (v5 << 6));
        memmove(((char *)(v8)) + 64, v8, v7 << 6);
    }
    v9 = (void *)a1->f0x0_64;
    if (v9 != NULL) {
        v10 = *(v256_u *)a2;
        v11 = ((char *)(v9)) + (v5 << 6);
        *(v256_u *)(((char *)(v11)) + 12) = *(v256_u *)(((char *)((void *)a2)) + 12);
        *(v256_u *)v11 = v10;
        *(uint32_u *)(((char *)(v11)) + 44) = a2->f0x2c_32;
        *(uint32_u *)(((char *)(v11)) + 48) = a2->f0x30_32;
        *(uint32_u *)(((char *)(v11)) + 52) = a2->f0x34_32;
        *(uint8_t *)(((char *)(v11)) + 56) = a2->f0x38_8;
    }
    return;
}

void sub_144594e50(struct s_144594e50_0 *a1, uint32_t a2)
{
    struct s_144594e50_32 *v1;
    uint8_t v2;
    uint32_t v3;

    if ((a1->f0x153_8 & 0x40) != 0) {
        return;
    }
    v1 = (struct s_144594e50_32 *)sub_140d0a780(a1);
    v2 = v1->f0x38_8;
    if ((v2 & 8) == 0) {
        v3 = 0;
    } else {
        v3 = v1->f0x2c_32;
    }
    if (v3 != a2) {
        v1->f0x38_8 = v2 | 8;
        v1->f0x2c_32 = a2;
        *(uint16_u *)(a1->f0x28_64 + 48) = 0;
    }
    return;
}

void sub_144594ea0(struct s_144594ea0_0 *a1, uint32_t a2)
{
    struct s_144594ea0_32 *v1;
    uint8_t v2;
    uint32_t v3;

    if ((a1->f0x153_8 & 0x40) != 0) {
        return;
    }
    v1 = (struct s_144594ea0_32 *)sub_140d0a780(a1);
    v2 = v1->f0x38_8;
    if ((v2 & 0x10) == 0) {
        v3 = 0;
    } else {
        v3 = v1->f0x30_32;
    }
    if (v3 != a2) {
        v1->f0x38_8 = v2 | 0x10;
        v1->f0x30_32 = a2;
        *(uint16_u *)(a1->f0x28_64 + 48) = 0;
    }
    return;
}

void sub_144594ef0(struct class_146634590 *a1, struct s_144594ef0_1 *a2)
{
    struct s_144594ef0_1 *v1;
    uint32_t v2;
    struct class_14663bde0 *v3;

    if (a2 != NULL) {
        a2->f0x8_32 = a2->f0x8_32 + 1;
    }
    v1 = (struct s_144594ef0_1 *)a1->f0x30_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            sub_140eb2cc0(((struct s_140eb2cc0_0 *)(v1)));
            v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v3->vt->vf12__purecall(v3, v1);
        }
    }
    a1->f0x30_64 = (uint64_t)a2;
    return;
}

void sub_144594f40(struct class_146634590 *a1, struct s_144594f40_1 *a2)
{
    struct s_14503e5b0_0 *v1, *v2;
    struct s_144594f40_1 *v3;
    uint32_t v4;
    struct class_14663bde0 *v5;

    if (__builtin_expect(!!((a2->f0x4d_8 & 2) != 0), 0)) {
        v1 = (struct s_14503e5b0_0 *)a2->f0x30_64;
        if (v1 != NULL) {
            sub_14503e5b0(v1);
            v2 = (struct s_14503e5b0_0 *)a2->f0x30_64;
            if (v2 != NULL) {
                sub_14503e5c0(v2);
                sub_140ead6a0(((struct class_146632c50 *)(a1)), a2); return;
            }
        }
    }
    a2->f0x8_32 = a2->f0x8_32 + 1;
    v3 = (struct s_144594f40_1 *)a1->f0x38_64;
    if (v3 != NULL) {
        v4 = v3->f0x8_32;
        v3->f0x8_32 = v4 - 1;
        if (v4 == 1) {
            sub_140eaf320(((struct s_140eaf320_0 *)(v3)));
            v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v5->vt->vf12__purecall(v5, v3);
        }
    }
    a1->f0x38_64 = (uint64_t)a2;
    return;
}

void sub_144594fe0(struct class_146638da8 *a1, struct s_144594fe0_1 *a2)
{
    uint32_t v1, v4, v5, v6, v7, v8;
    float v2, v9, v10;
    bool v3;

    v1 = a2->f0x10_32;
    if (v1 == 0) {
        a1->f0x10_64 = a2->f0x20_64;
        a1->f0x18_32 = a2->f0x30_32;
    } else {
        if (v1 > 2) {
            return;
        }
        if (a1->f0x3c_32 != 0) {
            v2 = a1->f0x58_f32;
            v3 = f32_unordered(v2, 0.0f);
            if (f32_lessgreater(v2, 0.0f) || v3) {
                return;
            }
        }
        v4 = (a2->f0x18_32 << 1) & 0x20;
        a1->f0x50_32 = v4;
        if ((a2->f0x18_8 & 0x40) == 0) {
            v5 = v4;
        } else {
            v6 = v4 | 0x40;
            a1->f0x50_32 = v6;
            v5 = v6;
        }
        if (a2->f0x1c_32 != 0) {
            a1->f0x50_32 = v5 | 0x80;
        }
        a1->f0x20_32 = 0;
        a1->f0x28_64 = a2->f0x20_64;
        a1->f0x38_32 = a2->f0x30_32;
        v7 = a2->f0x34_32;
        a1->f0x3c_32 = v7;
        a1->f0x40_32 = a2->f0x38_32;
        a1->f0x5c_8 = (uint8_t)(v7 >> 24);
        v8 = a2->f0x4c_32;
        a1->f0x54_32 = v8;
        v9 = a2->f0x48_f32;
        a1->f0x58_f32 = v9;
        v10 = v9 * as_f32((uint32_t)as_u128(sinf(v8)));
        a1->f0x30_f32 = v9 * as_f32((uint32_t)as_u128(cosf(v8)));
        a1->f0x34_f32 = v10;
    }
    return;
}

void sub_1445950f0(uint64_t a1, struct s_144595100_0 *a2)
{
    sub_144595100(a2, a1); return;
}

struct s_144595100_0 *sub_144595100(struct s_144595100_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = a2;
    a1->f0x8_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0xffffffffffffffff, 0x0, 0xffffffffffffffff, 0x0);
    a1->f0x50_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    a1->f0x58_32 = 0xffffffff;
    sub_144595150(a1);
    return a1;
}

void sub_144595150(struct s_144595150_0 *a1)
{
    void *v1;
    struct s_144595150_32 *v2;
    uint32_t v3, v7, v15;
    uint64_t v4, v5, v6, v9, v10, v11, v12, v16, v17, v18, v19, v21, v22;
    uint8_t v8, v14;
    struct s_144595150_33 *v13;
    v256_t v20, v23;
    uint8_t local_88[72];

    *(uint64_u *)local_88 = 0xffffffffffffffff;
    *(uint64_u *)&local_88[8] = 0;
    *(uint64_u *)&local_88[16] = 0xffffffffffffffff;
    *(v256_u *)&local_88[24] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_88[56] = 0;
    v1 = ((char *)((void *)a1)) + 24;
    v2 = (struct s_144595150_32 *)a1->f0x0_64;
    v3 = a1->f0x58_32;
    *(ptr_u *)&local_88[64] = v2;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    do {
        v9 = v2->f0x8_64;
        if (v9 == 0) {
            v10 = 0xffffffffffffffff;
            v11 = 0;
        } else {
            v12 = a1->f0x8_64;
            v13 = (struct s_144595150_33 *)(v2->f0x0_64 + 44);
            v10 = 0xffffffffffffffff;
            do {
                v14 = v13->f0xc_8;
                v15 = v3 & v14;
                if (v15 == 0) {
                    v16 = v14;
                    goto continue_b17;
                }
                v17 = *(uint64_u *)(((char *)((void *)v13)) - 20);
                v18 = *(uint64_u *)(((char *)((void *)v13)) - 12);
                if (v18 == 0) {
                    v16 = v14;
                } else {
                    v19 = v18 + v17;
                    if (((v19 <= v12) | (v17 > v12)) != 0) {
                        v16 = v14;
                    } else if (*(uint64_u *)&local_88[8] == 0) {
                        v20 = *(v256_u *)(((char *)((void *)v13)) - 44);
                        *(v256_u *)&local_88[12] = *(v256_u *)(((char *)((void *)v13)) - 32);
                        *(v256_u *)local_88 = v20;
                        *(uint64_u *)&local_88[44] = v13->f0x0_64;
                        *(uint32_u *)&local_88[52] = v13->f0x8_32;
                        *(uint8_t *)&local_88[56] = v14;
                        v21 = *(uint64_u *)&local_88[24];
                        v16 = *(uint64_u *)&local_88[32];
                        v4 = v21 - v12 + v16;
                        *(uint64_u *)&local_88[32] = v4;
                        *(uint64_u *)&local_88[24] = v12;
                        if (v21 + v16 <= v10) {
                            v5 = v12;
                        } else {
                            v4 = v10 - v12;
                            v5 = v12;
                            *(uint64_u *)&local_88[32] = v4;
                        }
                    } else if (v15 == v3) {
                        v16 = v14;
                    } else {
                        sub_14458a990(((struct s_140133020_3 *)(&local_88[44])), v13);
                        v5 = *(uint64_u *)&local_88[24];
                        v22 = *(uint64_u *)&local_88[32] + v5;
                        v10 = v19 < v22 ? v19 : v22;
                        v4 = v10 - v5;
                        v16 = __clobbered_r8;
                        *(uint64_u *)&local_88[32] = v4;
                    }
                }
                if (v17 <= v12) goto continue_b17;
                v10 = v10 >= v17 ? v17 : v10;
                if (*(uint64_u *)&local_88[8] == 0) goto continue_b17;
                v16 = v4 + v5;
                if (v16 > v10) {
                    v4 = v10 - v5;
                    *(uint64_u *)&local_88[32] = v4;
                }
            continue_b17:
                v13 = ((struct s_14002aa30_0 *)(((char *)((void *)v13)) + 64));
                v9 = v9 - 1;
            } while (v9 != 0);
            v6 = *(uint64_u *)&local_88[44];
            v7 = *(uint32_u *)&local_88[52];
            v8 = *(uint8_t *)&local_88[56];
            v11 = *(uint64_u *)&local_88[8];
            v2 = ((struct s_140045f20_0 *)(*(ptr_u *)&local_88[64]));
        }
        v23 = *(v256_u *)local_88;
        *(v256_u *)(((char *)((void *)a1)) + 36) = *(v256_u *)&local_88[12];
        *(v256_u *)v1 = v23;
        a1->f0x44_64 = v6;
        a1->f0x4c_32 = v7;
        a1->f0x50_8 = v8;
        a1->f0x8_64 = v10;
    } while (v11 == 0 && v10 != -1);
    return;
}

void sub_144595350(struct s_144595350_0 *a1, struct s_144595350_1 *a2)
{
    uint64_t v1, v2, v6, v8, v9, v10, v12, v13, v14, v15, v16, v17;
    void *v3, *v5, *v7;
    uint8_t v4, v11;

    v1 = a1->f0x8_64;
    if (v1 == 0) {
        sub_144594d60(a1, ((struct s_140d0a9f0_1 *)(a2))); return;
    }
    v2 = a2->f0x8_64 + a2->f0x0_64;
    v3 = (void *)(a1->f0x0_64 + 32);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) - 32;
        v6 = *(uint64_u *)v5;
        v7 = ((char *)(v3)) - 24;
        v8 = *(uint64_u *)v7;
        v9 = a2->f0x0_64;
        v10 = v8 + v6;
        v11 = v6 > v9;
        if (((v9 > v10) | v11) == 0) {
            v12 = v2 - v10;
            if (v2 > v10) {
                v13 = v12 + v8;
                *(uint64_u *)v7 = v13;
                *(uint64_u *)v3 = v13;
                a1->f0x30_16 = 0;
                v4 = 1;
            }
        } else {
            v14 = v6 - v9;
            if (((v6 < v2) & v11) != 1) goto continue_b8;
            v15 = v14 + v8;
            v4 = 1;
            *(uint64_u *)v5 = v9;
            *(uint64_u *)(((char *)(v3)) - 8) = v9;
            v16 = v2 - v10;
            *(uint64_u *)v7 = v15;
            *(uint64_u *)v3 = v15;
            a1->f0x30_16 = 0;
            if (v2 >= v10) {
                v17 = v15 + v16;
                *(uint64_u *)v7 = v17;
                *(uint64_u *)v3 = v17;
            }
        }
    continue_b8:
        v3 = ((char *)(v3)) + 64;
        v1 = v1 - 1;
    } while (v1 != 0);
    if (__builtin_expect(!!((v4 & 1) != 0), 1)) {
        return;
    }
    sub_144594d60(a1, ((struct s_140d0a9f0_1 *)(a2))); return;
}

void sub_144595420(struct s_144595420_0 *a1, struct s_144595420_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v21, v23, v24, v25,
        v26, v29, v32;
    void *v6, *v8, *v18, *v30;
    uint128_t v20;
    uint8_t v22;
    struct class_14663bde0 *v27;
    struct class_14663bde0 *v28;
    struct s_144594d60_1 *v31;
    struct class_14663bde0 *v33;
    struct class_14663bde0 *v34;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_5c;

    v1 = a1->f0x8_64;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x8_64 + a2->f0x0_64;
    local_68 = 0;
    local_70 = 0;
    local_78 = (uint64_t)a2;
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = a2->f0x0_64;
        v6 = (void *)(a1->f0x0_64 + (v3 << 6));
        v7 = *(uint64_u *)v6;
        v8 = ((char *)(v6)) + 8;
        v9 = *(uint64_u *)v8;
        v10 = v5 - v7;
        v11 = v9 + v7;
        v12 = v5 - v11;
        if (!(((v5 < v11) & (v5 > v7)) != 1)) {
            v16 = v11 - v2;
            if (v11 <= v2) {
                v17 = v12 + v9;
                *(uint64_u *)v8 = v17;
                *(uint64_u *)(((char *)(v6)) + 32) = v17;
                v15 = v3;
                a2 = (struct s_144595420_1 *)local_78;
            } else {
                *(uint64_u *)v8 = v10;
                *(uint64_u *)(((char *)(v6)) + 32) = v10;
                v18 = (void *)local_68;
                v19 = v4 + 1;
                v20 = *(uint128_u *)(((char *)(v6)) + 40);
                v21 = *(uint64_u *)(((char *)(v6)) + 16);
                v22 = *(uint8_t *)(((char *)(v6)) + 56);
                if (v4 != -1) {
                    v23 = local_70;
                    if (v23 < v19) {
                        v24 = (v19 >> 2) + v19;
                        if (v23 != v24) {
                            if (v24 == 0) break;
                            v25 = (v24 + 3) & 0xfffffffffffffffc;
                            local_70 = v25;
                            v26 = v25 << 6;
                            if (v18 == NULL) {
                                v27 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                local_5c = 2;
                                v18 = (void *)v27->vt->vf10__purecall(v27, v26, &local_5c, v10);
                            } else {
                                v28 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                v18 = (void *)v28->vt->vf11__purecall(v28, v18, v26, v10);
                            }
                        }
                    }
                } else {
                    v29 = local_70;
                    if (v29 >> 1 > v19) {
                        if (v29 != 0) break;
                        local_70 = 0;
                    }
                }
                local_68 = (uint64_t)v18;
                v30 = ((char *)(v18)) + (v19 << 6);
                *(uint64_u *)(((char *)(v30)) - 64) = v2;
                *(uint64_u *)(((char *)(v30)) - 56) = v16;
                *(uint64_u *)(((char *)(v30)) - 48) = v21;
                *(uint64_u *)(((char *)(v30)) - 40) = v2;
                *(uint64_u *)(((char *)(v30)) - 32) = v16;
                *(uint128_u *)(((char *)(v30)) - 24) = v20;
                *(uint8_t *)(((char *)(v30)) - 8) = v22;
                v15 = v3;
                a2 = (struct s_144595420_1 *)local_78;
                v4 = v19;
            }
        } else {
            v13 = v7 - v2;
            if (__builtin_expect(!!(((v7 < v2) & (v5 <= v7)) != 1), 0)) {
                a2 = (struct s_144595420_1 *)local_78;
                goto continue_b27;
            }
            if (v11 > v2) {
                v14 = v13 + v9;
                *(uint64_u *)v6 = v2;
                *(uint64_u *)(((char *)(v6)) + 24) = v2;
                *(uint64_u *)v8 = v14;
                *(uint64_u *)(((char *)(v6)) + 32) = v14;
                a2 = (struct s_144595420_1 *)local_78;
                v1 = a1->f0x8_64;
                a1->f0x30_16 = 0;
                goto continue_b27;
            }
            v15 = v3 - 1;
            if (v1 != 1) {
                memmove(v6, ((char *)(v6)) + 64, (v1 + ~v3) << 6);
                a1->f0x8_64 = a1->f0x8_64 - 1;
            } else {
                sub_140d0aaf0(a1, 0);
            }
            a2 = (struct s_144595420_1 *)local_78;
        }
        a1->f0x30_16 = 0;
        v3 = v15;
        v1 = a1->f0x8_64;
    continue_b27:
        v3 = v3 + 1;
        if (v3 >= v1) {
            v31 = (struct s_144594d60_1 *)local_68;
            while (v4 != 0) {
                sub_144594d60(a1, v31);
                v31 = ((struct s_140d0a9f0_1 *)(((char *)((void *)v31)) + 64));
                v4 = v4 - 1;
            }
            v32 = local_68;
            if (v32 == 0) {
                return;
            }
            v33 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v33->vt->vf12__purecall(v33, v32);
            return;
        }
    }
    v34 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v34->vt->vf12__purecall(v34, v18, v1, v10);
    __trap("bp");
}

void sub_1445956b0(struct s_1445956b0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x8_64;
    v2 = 44;
    while (v1 != 0) {
        *(uint32_u *)(a1->f0x0_64 + v2) = a2;
        v2 = v2 + 64;
        v1 = v1 - 1;
    }
    a1->f0x30_16 = 0;
    return;
}

int8_t sub_1445956e0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1;
    void *v2;
    uint64_t v3, v4;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = ((char *)(a1)) + 8;
        v3 = 1;
        v1 = 1;
        for (;;) {
            v4 = *(uint64_u *)(((char *)(v2)) - 8);
            if ((v4 <= a3 && *(uint64_u *)v2 + v4 > a3) || ((v4 >= a4) | (v4 < a3)) == 0) {
                return v1 & 1;
            }
            v1 = v3 < a2;
            if (v3 != a2) {
                v2 = ((char *)(v2)) + 64;
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    return v1 & 1;
}

void sub_144595750(struct s_144595750_0 *a1, struct s_144595750_1 *a2)
{
    v256_t v1;

    v1 = *(v256_u *)(((char *)((void *)a1)) + 24);
    *(v256_u *)(((char *)((void *)a2)) + 12) = *(v256_u *)(((char *)((void *)a1)) + 36);
    *(v256_u *)a2 = v1;
    a2->f0x2c_64 = a1->f0x44_64;
    a2->f0x34_32 = a1->f0x4c_32;
    a2->f0x38_8 = a1->f0x50_8;
    return;
}

void sub_144595780(struct s_144595150_0 *a1)
{
    if ((uint8_t)sub_1445957b0(a1) == 0) {
        sub_144595150(a1); return;
    }
    return;
}

int8_t sub_1445957b0(struct s_1445957b0_0 *a1)
{
    return (a1->f0x38_64 == 0) | (a1->f0x10_64 >= *(uint64_u *)(a1->f0x0_64 + 8));
}

void *sub_1445957d0(void *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = a3;
    if (v1 >= a2) {
        return NULL;
    }
    return *(ptr_u *)(((char *)(a1)) + (v1 << 3));
}

void sub_1445957e0(struct s_1445957e0_0 *a1, struct s_1445957e0_1 *a2, float a3, uint128_t a4)
{
    uint64_t v1, v3, v4, v5;
    void *v2;
    struct s_1445957e0_32 *v6;
    uint32_t v7, v9, v11;
    float v8;
    bool v10;
    uint32_t v12;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        v2 = (void *)a1->f0x0_64;
        v3 = sub_144593ed0(v2, v1, a4);
        v4 = v1 - 1;
        v5 = v3 - (v3 == v1);
        v6 = ((struct s_1445957e0_32 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)v5 << 3))));
        v7 = v6->f0x10_32;
        v8 = (float)v7;
        do {
            if (!(as_f32((uint32_t)a4) >= v8)) break;
            v9 = v6->f0x0_32;
            v10 = v9 < 0;
            if (!((float)(int32_t)((v10 ? (int32_t)(int8_t)v6->f0x1d_8 : (int32_t)(int16_t)v6->f0x28_16) + v7 + (v9 > -1 ? v6->f0x18_32 : (uint32_t)v6->f0x16_16)) > as_f32((uint32_t)a4))) break;
            v11 = v6->f0xc_32;
            if (a3 >= (float)v11) {
                if (v10) {
                    v12 = v6->f0x14_16;
                } else {
                    v12 = v6->f0x14_32;
                }
                if ((float)(int32_t)(v12 + v11) > a3) {
                    a2->f0x0_64 = (uint64_t)a1;
                    a2->f0x8_64 = 0;
                    a2->f0x10_32 = v5;
                    a2->f0x14_32 = 0;
                    a2->f0x18_8 = (a1->f0x44_8 >> 2) & 1;
                    return;
                }
            }
            if (v4 == v5) break;
            v5 = v5 + 1;
            v6 = ((struct s_1445957e0_32 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)v5 << 3))));
        } while (v6->f0x10_32 == (uint32_t)v7);
    }
    *(uint128_u *)(((char *)((void *)a2)) + 9) = 0;
    *(uint128_u *)a2 = 0;
    return;
}

void sub_144595900(struct class_146634590 *a1, struct s_144595900_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v5, v8, v11, v14, v15;
    struct s_144595900_32 *v2;
    int64_t v4, v9, v10, v16;
    struct s_144595900_33 *v6;
    void *v7, *v13;
    struct s_144595900_34 *v12;
    uint64_t local_50;
    uint8_t local_48[16];

    if (a4 == -1) {
        a4 = sub_140ebea30(((void *)(a1->f0x18_64)), a1->f0x20_64);
    }
    v1 = a4 - a3;
    sub_1445d9470(a2, v1 + 1);
    local_50 = 0;
    sub_140eaefb0(((struct class_146632c50 *)(a1)), ((struct s_140045f20_0 *)(local_48)), a3, &local_50);
    v2 = ((struct s_140163e40_32 *)(*(ptr_u *)local_48));
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v3 = 0;
        *(uint16_u *)(a2->f0x0_64 + (v3 << 1)) = 0;
        return;
    }
    v4 = *(uint64_u *)&local_48[8];
    if (v4 < 0) {
        v3 = 0;
        *(uint16_u *)(a2->f0x0_64 + (v3 << 1)) = 0;
        return;
    }
    if (((a4 == a3) | (v4 >= (int32_t)v2->f0x8_32)) != 0) {
        v3 = 0;
        *(uint16_u *)(a2->f0x0_64 + (v3 << 1)) = 0;
        return;
    }
    v5 = local_50;
    v6 = ((struct s_140045f20_0 *)(*(ptr_u *)(v2->f0x0_64 + (v4 << 3))));
    v7 = (void *)v6->f0x0_64;
    v8 = sub_140eb4a70(v7, v6->f0x8_64) - v5;
    v3 = v8 >= v1 ? v1 : v8;
    memcpy(((void *)(a2->f0x0_64)), ((char *)(v7)) + (v5 << 1), v3 << 1);
    local_50 = 0;
    v9 = v2->f0x8_64;
    v10 = (v4 < v9) + (uint64_t)v4;
    if (v10 >= (int32_t)v9) {
        *(uint16_u *)(a2->f0x0_64 + (v3 << 1)) = 0;
        return;
    }
    if (__builtin_expect(!!(v1 == v3), 1)) {
        *(uint16_u *)(a2->f0x0_64 + (v3 << 1)) = 0;
        return;
    }
    v11 = v1 - v3;
    for (;;) {
        v12 = ((struct s_140045f20_0 *)(*(ptr_u *)(v2->f0x0_64 + (v10 << 3))));
        v13 = (void *)v12->f0x0_64;
        v14 = sub_140eb4a70(v13, v12->f0x8_64);
        v15 = v14 >= v11 ? v11 : v14;
        memcpy(((void *)((v3 << 1) + a2->f0x0_64)), v13, v15 << 1);
        local_50 = 0;
        v3 = v3 + v15;
        v16 = v2->f0x8_64;
        v10 = (v10 < v16) + (uint64_t)v10;
        if (v10 >= (int32_t)v16) {
            *(uint16_u *)(a2->f0x0_64 + (v3 << 1)) = 0;
            return;
        }
        if (v11 != v15) {
            v11 = v11 - v15;
        } else {
            break;
        }
    }
    *(uint16_u *)(a2->f0x0_64 + (v3 << 1)) = 0;
    return;
}

struct class_146632c50 *sub_144595a70(struct class_146634590 *a1, uint64_t a2, uint64_t a3)
{
    struct s_144595a70_32 *v1;
    void *v2;
    struct class_146632c50 *v3, *v4;

    v1 = (struct s_144595a70_32 *)sub_145f19f80(((struct class_146632c50 *)(a1)));
    v2 = (void *)v1->f0x30_64;
    v3 = (struct class_146632c50 *)VCALL(v2, 10)(v2, 72, 0);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        ((struct class_146632c50 *)(v3))->ctor(v1);
        v4 = v3;
    }
    sub_144595ae0(((struct class_146632c50 *)(a1)), v4, a2, a3);
    return v3;
}

void sub_144595ae0(struct class_146632c50 *a1, struct class_146632c50 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v7, v8, v9, v11, v12, v15, v17, v18;
    struct s_144595ae0_32 *v2;
    int64_t v3, v4, v10, v14, v20;
    struct s_144595ae0_33 *v5;
    struct s_140eb2880_16 *v6;
    struct s_140eafd40_0 *v13;
    struct s_144595ae0_34 *v16;
    struct s_140eb2880_16 *v19;
    struct s_144595ae0_35 *v21;
    uint8_t local_60[16];
    uint8_t local_50[16];

    if (a4 == -1) {
        a4 = sub_140ebea30(((void *)(a1->f0x18_64)), a1->f0x20_64);
    }
    v1 = a4 - a3;
    *(uint64_u *)local_60 = 0;
    sub_140eb0e80(a2);
    a2->vt->vf1(a2, a3, v1, &g_14678d1bb);
    sub_140eaefb0(a1, ((struct s_140045f20_0 *)(local_50)), a3, local_60);
    v2 = ((struct s_140163e40_32 *)(*(ptr_u *)local_50));
    if (v2 != NULL) {
        v3 = *(uint64_u *)&local_50[8];
        if (v3 >= 0) {
            v4 = (int32_t)v2->f0x8_32;
            if (v3 < v4) {
                if (*(uint64_u *)local_60 != 0) {
                    v5 = ((struct s_141618700_33 *)(*(ptr_u *)(v2->f0x0_64 + (v3 << 3))));
                    v6 = (struct s_140eb2880_16 *)sub_140eb2880(a2, ((struct s_140eb2a30_32 *)(v5->f0x18_64)));
                    v7 = v5->f0x0_64;
                    v8 = v5->f0x8_64;
                    *(ptr_u *)&local_60[8] = v6;
                    v9 = sub_140eb4a70(((void *)(v7)), v8);
                    v10 = *(uint64_u *)local_60;
                    v11 = v9 - v10;
                    v12 = v11 >= v1 ? v1 : v11;
                    v13 = (struct s_140eafd40_0 *)sub_145f19f80(a2);
                    sub_14458d020(((struct s_140eb26d0_0 *)(*(uint64_u *)&local_60[8])), v13, v5, v10, 0, v12);
                    v14 = v2->f0x8_64;
                    v3 = v3 + (uint64_t)(v3 < v14);
                    v4 = (int32_t)v14;
                    v1 = v1 - v12;
                }
                if (v3 < v4 && v1 != 0) {
                    v15 = v1;
                    for (;;) {
                        v16 = ((struct s_144592a70_40 *)(*(ptr_u *)(v2->f0x0_64 + (v3 << 3))));
                        v17 = sub_140eb4a70(((void *)(v16->f0x0_64)), v16->f0x8_64);
                        v18 = v1 - v17;
                        if (v1 < v17) {
                            v19 = (struct s_140eb2880_16 *)sub_140eb2880(a2, ((struct s_140eb2a30_32 *)(v16->f0x18_64)));
                            sub_14458d020(((struct s_140eb26d0_0 *)(v19)), ((struct class_14663fa40 *)(sub_145f19f80(a2))), v16, 0, 0, v15);
                            break;
                        }
                        sub_1445931c0(a2, v16);
                        v20 = v2->f0x8_64;
                        v3 = v3 + (uint64_t)(v3 < v20);
                        if (v3 >= (int32_t)v20) break;
                        if (v1 == v17) break;
                        v1 = v18;
                        v15 = v18;
                    }
                }
            }
        }
    }
    v21 = (struct s_144595ae0_35 *)sub_140eb2570(((void *)(a2->f0x18_64)), a2->f0x20_64);
    if (v21 != NULL) {
        if ((uint8_t)sub_140ebeda0(v21->f0x0_64, v21->f0x8_64) != 0) {
            sub_140eb2880(a2, ((struct s_140eb2a30_32 *)(v21->f0x18_64)));
        }
    }
    sub_140ebed40(a2);
    if ((a1->f0x40_8 & 1) != 0) {
        a2->f0x40_8 = a2->f0x40_8 | 1;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14121e480.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/task/ai_140bccb60.h"
#include "americas/src/sub_story/game/task/ai_140bccbe0.h"
#include "americas/src/sub_story/game/text/text_140bcccd0.h"
#include "americas/src/sub_story/game/camera/camera_140dd2cf0.h"
#include "americas/src/sub_story/game/text/text_140ec2a50.h"
#include "americas/src/sub_story/game/network/network_14121e850.h"
#include "americas/src/sub_story/game/audio/audio_1412d1940.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/renderer/renderer_143345820.h"

uint64_t sub_14121e480(struct s_14121e480_0 *a1)
{
    struct s_14121e480_32 *v1;
    uint64_t v2;

    v1 = (struct s_14121e480_32 *)a1->f0x0_64;
    v2 = sub_14121e4b0(v1->f0x0_64, v1->f0x8_32, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = v2;
    return v2;
}

uint64_t sub_14121e4b0(uint64_t a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v10, *v20;
    struct s_14121e4b0_34 *v2;
    struct s_14121e4b0_37 *v3;
    uint64_t v4, v8, v9, v12, v14, v18, v19, v22;
    struct s_14121e4b0_35 *v5, *v7, *v15, *v17;
    uint32_t v6, v11, v16, v21;
    struct s_14121e4b0_38 *v13;

    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    v2 = (struct s_14121e4b0_34 *)VCALL(v1, 4)(v1);
    if (__builtin_expect(!!((int32_t)a2 < 0), 0)) {
        if ((a2 >> 30) & 1) {
            v3 = (struct s_14121e4b0_37 *)sub_1414a2270(a2);
        } else {
            v4 = a2 & 0x3fffffff;
            v3 = (void *)&g_14abc3cb0 + ((v4 << 7) + (v4 << 3));
        }
    } else {
        v5 = (struct s_14121e4b0_35 *)v2->f0x148_64;
        v6 = v2->f0x144_32;
        if (__builtin_expect(!!(v6 == 0), 0)) {
            v7 = v5;
        } else {
            v8 = v6;
            v7 = v5;
            do {
                v9 = v8 >> 1;
                v10 = (void *)v7 + ((v9 + (v8 & 0xfffffffffffffffe)) << 3);
                v11 = *(uint32_u *)(v10 + 20);
                v8 = v11 > a2 ? v9 : ~v9 + v8;
                v7 = (struct s_14121e4b0_35 *)(v11 <= a2 ? (uint64_t)v10 + 24 : (uint64_t)v7);
            } while ((int64_t)v8 > 0);
        }
        if ((uint64_t)v7 == (uint64_t)v5 + (uint64_t)v6 * 24) {
            v3 = NULL;
        } else {
            v12 = a2 - v7->f0x10_32;
            v3 = (struct s_14121e4b0_37 *)(*(uint64_u *)(v7->f0x0_64 + 48) + ((v12 << 7) + (v12 << 3)));
            if (__builtin_expect(!!((int32_t)v3->f0x6c_32 < 0), 0)) {
                v3 = *(ptr_u *)(sub_143345820(v3) + 8);
            }
        }
    }
    if (__builtin_expect(!!((int32_t)a3 < 0), 0)) {
        if ((a3 >> 30) & 1) {
            v13 = (struct s_14121e4b0_38 *)sub_1414a2270(a3);
        } else {
            v14 = a3 & 0x3fffffff;
            v13 = (void *)&g_14abc3cb0 + ((v14 << 7) + (v14 << 3));
        }
    } else {
        v15 = (struct s_14121e4b0_35 *)v2->f0x148_64;
        v16 = v2->f0x144_32;
        if (v16 == 0) {
            v17 = v15;
        } else {
            v18 = v16;
            v17 = v15;
            do {
                v19 = v18 >> 1;
                v20 = (void *)v17 + ((v19 + (v18 & 0xfffffffffffffffe)) << 3);
                v21 = *(uint32_u *)(v20 + 20);
                v18 = v21 > a3 ? v19 : ~v19 + v18;
                v17 = (struct s_14121e4b0_35 *)(v21 <= a3 ? (uint64_t)v20 + 24 : (uint64_t)v17);
            } while ((int64_t)v18 > 0);
        }
        if ((uint64_t)v17 == (uint64_t)v15 + (uint64_t)v16 * 24) {
            v13 = NULL;
        } else {
            v22 = a3 - v17->f0x10_32;
            v13 = (struct s_14121e4b0_38 *)(*(uint64_u *)(v17->f0x0_64 + 48) + ((v22 << 7) + (v22 << 3)));
            if ((int32_t)v13->f0x6c_32 <= -1) {
                v13 = *(ptr_u *)(sub_143345820(v13) + 8);
            }
        }
    }
    return sub_14121e6a0(v3, v13, a1);
}

uint64_t sub_14121e6a0(struct s_1412d1d40_0 *a1, struct s_14121e6a0_1 *a2, uint64_t a3)
{
    uint16_t v1;
    uint8_t v2, v14;
    struct s_140ec2a50_0 *v3;
    uint64_t v4, v6, v7, v8, v9, v11, v12, v15;
    struct s_14121e6a0_32 *v5, *v10, *v16;
    struct s_14121e6a0_33 *v13;
    uint8_t local_28[8];
    uint64_t local_20;

    v1 = a2->f0x70_16;
    if (__builtin_expect(!!(v1 <= 8), 1)) {
        v2 = a2->f0x6c_32;
        if (__builtin_expect(!!((v2 & 0x1c) == 0), 0)) {
            if (__builtin_expect(!!(*(uint64_u *)a3 == 0), 0)) {
                local_20 = 0;
                v3 = (struct s_140ec2a50_0 *)sub_140bccbe0(1);
                v4 = (uint64_t)&local_20;
                v5 = (struct s_14121e6a0_32 *)v3;
                sub_140bccb60(v3, v4, 8);
                return (uint64_t)v5;
            }
            v5 = (struct s_14121e6a0_32 *)sub_1412d1d40(a1, 0);
            goto L_b13;
        }
        if (__builtin_expect(!!((v2 & 1) != 0), 1)) {
            *(uint64_u *)local_28 = 0;
            if (__builtin_expect(!!(sub_14121e850(7) == (uint64_t)a2), 0)) {
                v6 = *(int8_t *)a3;
                *(uint64_u *)local_28 = v6;
            } else if (sub_14121e850(9) == (uint64_t)a2) {
                v7 = *(int16_u *)a3;
                *(uint64_u *)local_28 = v7;
            } else if (sub_14121e850(11) == (uint64_t)a2) {
                v8 = *(int32_u *)a3;
                *(uint64_u *)local_28 = v8;
            } else if (v1 != 1) {
                memcpy(local_28, a3, v1);
            } else {
                *(uint8_t *)local_28 = *(uint8_t *)a3;
            }
            v9 = *(uint64_u *)local_28;
            local_20 = v9;
            if (__builtin_expect(!!(v9 + 1 <= 10), 0)) {
                v3 = (struct s_140ec2a50_0 *)sub_140bccbe0((uint32_t)v9 + 1);
                v4 = (uint64_t)&local_20;
                v5 = (struct s_14121e6a0_32 *)v3;
                sub_140bccb60(v3, v4, 8);
                return (uint64_t)v5;
            }
            v10 = (struct s_14121e6a0_32 *)sub_1412d1d40(sub_140bcccd0(), 0);
            v11 = (uint64_t)&local_20;
            v12 = 8;
            v5 = v10;
            sub_140bccb60(v10, v11, v12);
            sub_140dd2cf0(v5, (__clobbered_rdx & 0xffffffffffffff00) | 5);
            return (uint64_t)v5;
        }
    }
    v5 = (struct s_14121e6a0_32 *)sub_1412d1d40(a1, 0);
    if (a3 == 0) {
        sub_140dd2cf0(v5, (__clobbered_rdx & 0xffffffffffffff00) | 5);
        return (uint64_t)v5;
    }
L_b13:
    v13 = (struct s_14121e6a0_33 *)v5->f0x0_64;
    v14 = v13->f0x72_8;
    v15 = (uint16_t)(v13->f0x70_32 - v13->f0x73_8) + ((uint32_t)((uint64_t)v5 + 24) - (uint32_t)((uint64_t)v5 + (v14 != 3 ? (uint32_t)(uint8_t)((uint64_t)1 << (v14 & 0x3f)) : 16) + 24));
    v16 = v5;
    sub_140bccb60(v5, a3, v15);
    v5 = v16;
    sub_140dd2cf0(v5, (__clobbered_rdx & 0xffffffffffffff00) | 5);
    return (uint64_t)v5;
}

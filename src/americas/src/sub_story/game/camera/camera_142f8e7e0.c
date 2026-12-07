#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f8e7e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/peds/peds_140fc9250.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/script/script_1419cdaf0.h"
#include "americas/src/sub_story/game/weapons/weapons_141b2a6e0.h"
#include "americas/src/sub_story/game/camera/camera_142f791f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/audio/audio_1458fc220.h"

void sub_142f8e7e0(struct class_1463b0070 *a1, struct s_142f8e7e0_1 *a2)
{
    uint64_t v1, v5;
    uint32_t v2, v4, v7, v8;
    void *v3, *v9;
    struct s_142f8e7e0_32 *v6;
    uint8_t local_58[64];

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    v1 = (uint64_t)a1 + 368;
    v2 = a1->f0x138_32 & 8;
    a2->f0x10_32 = (v2 >> 3) | (a2->f0x10_32 & 0xfffffffe);
    if (!(v2 != 0)) {
        sub_142f8e930(a2, v1);
        sub_145071840(local_58);
        sub_140fc9250(local_58, a1->f0x10_64);
        v1 = (uint64_t)local_58;
    } else {
        v3 = (void *)a2 + 40;
        sub_14546b690(v3, a1->f0x10_64);
    }
    sub_1419cdaf0(a2, v1, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    if ((uint8_t)sub_141b2a6e0(v1) != 0) {
        a2->f0x70_32 = a1->f0x21c_32;
    }
    v4 = a1->f0x358_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 != 0x1ffff) {
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 != NULL) {
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v7 >> 17) & 0x3ff) == v4 >> 22 && (v8 = v6->f0x30_32, (v7 & v8) == v8)) {
                v9 = (void *)v6->f0x0_64;
                if (v9 != NULL) {
                    sub_142f79d90(a2, v9 + (uint32_t)v5 * v6->f0x8_32);
                }
            }
        }
    }
    a2->f0x10_32 = ((a1->f0x138_32 >> 12) & 0x20) | (a2->f0x10_32 & 0xffffffdf);
    sub_1458fc220(a2, a1);
    return;
}

void sub_142f8e930(void *a1, struct s_142f8e930_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_142f8e930_32 *v3;
    struct s_14546b690_1 *v6;

    if ((uint8_t)sub_145311e80(a2) == 0) {
        return;
    }
    v1 = a2->f0x28_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
        v6 = (struct s_14546b690_1 *)sub_144fa4640(v1);
        if (v6 != NULL) {
            sub_14546b690(a1 + 40, v6); return;
        }
    }
    return;
}

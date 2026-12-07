#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f7f2a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e27b0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/scene/scene_141581510.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/camera/camera_142f791f0.h"
#include "americas/src/sub_story/game/camera/camera_142f7f620.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/network/network_1459400f0.h"

void sub_142f7f2a0(struct s_142f7f2a0_0 *a1, struct s_144d9e2f0_0 *a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_142f7f2a0_32 *v2;
    void *v6, *v7, *v12, *v15;
    struct s_142f7f520_0 *v8;
    uint64_t v9, v13;
    struct s_142f7f2a0_33 *v10;
    uint16_t v11, v14;
    uint8_t local_48[24];

    v1 = a1->f0x20_32;
    if (((v1 != 0x1ffff) & (uint8_t)sub_145940230(v1)) != 1) {
        return;
    }
    v2 = *(ptr_u *)&g_1499a9fe0;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6 + v3 * v2->f0x8_32;
    v8 = (struct s_142f7f520_0 *)sub_14134d000(v7);
    if (v8 == NULL) {
        return;
    }
    v9 = sub_1403c5cd0(a1);
    if (v9 == 0) {
        return;
    }
    sub_141581510(local_48);
    if ((uint8_t)sub_142f7f3f0(a2, local_48) == 0) {
        v10 = *(ptr_u *)(v7 + 8856);
        if (v10 == NULL) {
            return;
        }
        v11 = v10->f0x280_16;
        if (v11 == 0) {
            return;
        }
        v12 = (void *)(v9 + 216);
        v13 = 0;
        v14 = v11;
        do {
            v15 = *(ptr_u *)(v10->f0x278_64 + (v13 << 3));
            if (v15 == NULL) goto continue_b14;
            if ((uint8_t)sub_1404deaa0(v12, *(uint32_u *)v15) == 0) {
                sub_142f7f520(v8, v15, v12);
                v14 = v10->f0x280_16;
            }
        continue_b14:
            v13 = v13 + 1;
        } while (v13 < v14);
    } else {
        sub_142f7f520(v8, local_48, v9 + 216);
    }
    return;
}

int8_t sub_142f7f3f0(struct s_144d9e2f0_0 *a1, struct s_142f7f3f0_1 *a2)
{
    struct s_142f7f3f0_32 *v1;
    uint8_t v2;
    uint32_t v3;
    struct s_142f7f3f0_33 *v4;
    struct s_142f7f3f0_34 *v5;
    struct s_142f7f3f0_35 *v6;
    struct s_142f7f3f0_36 *v7;
    struct s_142f7f3f0_37 *v8;
    struct s_142f7f3f0_38 *v9;
    struct s_142f7f3f0_39 *v10;

    v1 = (struct s_142f7f3f0_32 *)sub_144d9e2f0(a1, 0x2446d2bf);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x8_32;
        if (v3 == 0x8451f94f || v3 == 0) {
            return 0;
        }
        a2->f0x0_32 = v3;
        v4 = (struct s_142f7f3f0_33 *)sub_144d9e2f0(a1, 0x8d66acb7);
        if (v4 != NULL) {
            a2->f0x4_32 = v4->f0x8_32;
        }
        v5 = (struct s_142f7f3f0_34 *)sub_144d9e2f0(a1, 0x67fcf4f5);
        if (v5 != NULL) {
            a2->f0x14_32 = (a2->f0x14_32 & 0xfffffffe) | v5->f0x8_8;
        }
        v6 = (struct s_142f7f3f0_35 *)sub_144d9e2f0(a1, 0x826deaa0);
        if (v6 != NULL) {
            a2->f0x14_32 = (a2->f0x14_32 & 0xfffffff7) | (-v6->f0x8_8 & 8);
        }
        v7 = (struct s_142f7f3f0_36 *)sub_144d9e2f0(a1, 0x8567b1eb);
        if (v7 != NULL) {
            a2->f0x14_32 = (a2->f0x14_32 & 0xffffffef) | (-v7->f0x8_8 & 0x10);
        }
        v8 = (struct s_142f7f3f0_37 *)sub_144d9e2f0(a1, 0x6f719ab);
        if (v8 != NULL) {
            a2->f0xc_32 = v8->f0x8_32;
        }
        v9 = (struct s_142f7f3f0_38 *)sub_144d9e2f0(a1, 0x88effab6);
        if (v9 != NULL) {
            a2->f0x8_32 = v9->f0x8_32;
        }
        v10 = (struct s_142f7f3f0_39 *)sub_144d9e2f0(a1, 0xca4b9b02);
        v2 = 1;
        if (v10 != NULL) {
            a2->f0x10_32 = v10->f0x8_32;
        }
    }
    return v2;
}

void sub_142f7f520(struct s_142f7f520_0 *a1, void *a2, struct s_142f7a330_0 *a3)
{
    struct s_1400746e0_0 *v1;
    uint8_t v2;
    struct s_142f7f520_32 *v3;
    uint32_t v4, v5;
    uint32_t local_54;
    uint8_t local_50[20];
    uint8_t local_38[32];

    if (a2 == NULL) {
        return;
    }
    if (*(uint32_u *)a2 == 0) {
        return;
    }
    sub_1406e2d90(a1, 0);
    v1 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1);
    if (v1 != NULL) {
        local_54 = 0;
        if ((uint8_t)sub_1400746e0(v1, *(uint32_u *)a2, &local_54) != 0) {
            v2 = a1->f0x30_8;
            v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
            v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_50 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
            v5 = local_54;
            *(ptr_u *)&local_50[8] = a2;
            *(ptr_u *)local_38 = local_50;
            *(ptr_u *)&local_38[8] = (void *)sub_142f7f620;
            *(ptr_u *)&local_38[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            *(uint32_u *)&local_50[16] = v5;
            sub_1402e5b80(4, local_38);
            if (a3 != NULL) {
                sub_142f7a330(a3, *(uint32_u *)a2);
            }
        }
    }
    return;
}

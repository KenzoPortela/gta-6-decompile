#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145857530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1402fe8f0.h"
#include "americas/src/sub_story/game/network/network_1406864e0.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/scene/scene_14132fc50.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b41b50.h"
#include "americas/src/sub_story/game/stats/stats_141ba8f50.h"
#include "americas/src/sub_story/game/audio/audio_142040ce0.h"
#include "americas/src/sub_story/game/camera/camera_144a61b70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"

void sub_145857530(struct class_1466cd260 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1 + 48;
    v2 = sub_1458575a0(a1);
    sub_141b41b50(v1, (uint8_t)v2);
    a1->f0xc8_64 = 0;
    a1->f0xb0_32 = 0;
    a1->f0xbd_8 = 0;
    sub_145857580(a1->f0x18_32, a1->f0x20_64); return;
}

void sub_145857580(uint32_t a1, struct s_144dc2c90_1 *a2)
{
    struct s_1402f1ec0_0 *v1;

    v1 = (struct s_1402f1ec0_0 *)sub_144dc2c90(a1, a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1402f1ec0(v1); return;
    }
    return;
}

int8_t sub_1458575a0(struct class_1466cd260 *a1)
{
    struct s_1458575a0_32 *v1;
    struct s_1458575a0_33 *v2;
    uint32_t v3, v5, v6;
    struct s_1458575a0_34 *v4;
    void *v7;
    struct s_140686650_0 *v8;
    uint8_t local_c9;
    uint8_t local_c8[56];

    v1 = (struct s_1458575a0_32 *)sub_141ba8f50(a1->f0x30_32, a1->f0x38_64);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_1458575a0_33 *)sub_1406864e0(v1->f0x106_8);
    if (v2 == NULL) {
        return sub_144a61b70(a1->f0x88_8, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xa8_8);
    }
    if (v2->f0x1c_8 != 1) {
        return 0;
    }
    v3 = a1->f0x30_32;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = *(ptr_u *)&g_14abbe2e8;
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return 0;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return 0;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 != NULL) {
        v8 = (struct s_140686650_0 *)sub_144fbbe70(*(uint32_u *)(v7 + v5 * v4->f0x8_32 + 156));
        if (v8 != NULL) {
            *(v256_u *)local_c8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_c8[10] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_c8[48] = 16;
            sub_140686650(v8, local_c8);
            if (*(uint32_u *)&local_c8[52] != 0) {
                *(uint8_t *)&local_c8[41] = 1;
                VCALL(v2, 1)(v2, &local_c9, local_c8);
                return local_c9;
            }
        }
    }
    return 0;
}

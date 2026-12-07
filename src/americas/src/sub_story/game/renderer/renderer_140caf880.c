#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140caf880.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/scene/scene_1400efff0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/control/control_1408cf400.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abbee0.h"
#include "americas/src/sub_story/game/scene/scene_144f828d0.h"
#include "americas/src/sub_story/game/task/ai_14524b350.h"
#include "americas/src/sub_story/game/task/ai_14524b9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456cffc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456dee10.h"

void sub_140caf880(void *a1)
{
    struct s_140caf880_32 *v1;
    uint64_t v2, v4, v5, v7, v8;
    struct s_140caf880_33 *v3;
    struct s_140caf880_34 *v6;
    uint64_t local_10;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_140caf880_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v2 = *(uint64_u *)&g_14abce178;
            v3 = (struct s_140caf880_33 *)local_10;
        }
    }
    v6 = (struct s_140caf880_34 *)v1->f0x10_64;
    local_8 = (uint64_t)v6;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v6) & (v2 <= (uint64_t)v6)) == 1), 0)) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_8 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_8 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v6 = (struct s_140caf880_34 *)local_8;
        }
    }
    sub_140caf970(v3->f0x10_64, v1->f0x8_64, v6->f0x10_64);
    return;
}

void sub_140caf970(void *a1, uint64_t a2, struct s_14524ba40_1 *a3)
{
    sub_140caf980(a1 + 168, a2, a3); return;
}

void sub_140caf980(struct s_140caf980_0 *a1, uint64_t a2, struct s_14524ba40_1 *a3)
{
    struct s_14524b9a0_1 *v1;
    uint32_t v2;
    uint8_t local_48[16];
    uint8_t local_38[16];

    if (a3 == NULL) {
        return;
    }
    sub_1400fd6e0(a1);
    v1 = (struct s_14524b9a0_1 *)sub_1456cffc0(a1->f0x28_32, a1->f0x30_64, a2, 0);
    if (v1 == NULL) {
        v2 = (uint32_t)sub_144f828d0((void *)a1 + 56, 1);
        *(uint8_t *)(a1->f0x48_64 + v2) = 0;
        *(uint64_u *)local_48 = a2;
        *(uint64_u *)&local_48[8] = (uint64_t)(v2 & 0x3ffffff) | 0xc3fffc0000000000;
        sub_1456dee10((void *)a1 + 40, local_38, local_48);
        v1 = (struct s_14524b9a0_1 *)(((uint64_t)*(uint32_u *)&local_38[12] << 4) + *(uint64_u *)local_38);
    }
    sub_14524b9a0((void *)a1 + 40, v1, a3);
    sub_140522430(a1); return;
}

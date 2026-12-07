#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_144341c60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/scene/scene_14132fa10.h"
#include "americas/src/sub_story/game/renderer/renderer_141806390.h"
#include "americas/src/sub_story/game/streaming/streaming_1424048c0.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"
#include "americas/src/sub_story/game/task/ai_1442b4450.h"
#include "americas/src/sub_story/game/vfx/vfx_144341690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"

void sub_144341c60(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_1443417b0_0 *v1;
    uint64_t v2, v3, v4;
    struct class_1465d24b0 *v5;
    struct class_1465d24b0 *v6;
    struct s_145071840_0 *v7;
    struct s_144341c60_32 *v8;
    uint128_t v9;
    uint128_t local_38;

    v1 = *(ptr_u *)&g_14aa553a0;
    if (v1 != NULL) {
        sub_1443417b0(v1);
        v2 = *(uint64_u *)&g_14aa553a0;
        if (v2 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 72);
        }
        *(uint64_u *)&g_14aa553a0 = 0;
    }
    v3 = *(uint64_u *)&g_14aa55398;
    if (v3 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 64);
    }
    *(uint64_u *)&g_14aa55398 = 0;
    v4 = sub_142f6a010(a1);
    v5 = *(ptr_u *)&g_14aa55390;
    if (v4 == 0) {
        if (v5 != NULL) {
            v5->vt->vf0_deleting_dtor(v5, 1);
        }
        *(uint64_u *)&g_14aa55390 = 0;
        return;
    }
    if (v5 == NULL) {
        v6 = (struct class_1465d24b0 *)sub_144f97130(32);
        *(ptr_u *)&g_14aa55390 = v6;
        *(v256_u *)v6 = v256(0, 0, 0, 0);
        v6->vt = (void *)&g_1465d24b0;
        v6->f0x8_32 = 0x1857a152;
    }
    v7 = (struct s_145071840_0 *)sub_144f97130(64);
    sub_145071840(v7);
    *(ptr_u *)&g_14aa55398 = v7;
    local_38 = *(uint128_t *)a4;
    sub_145338810(v7, &local_38);
    v8 = (struct s_144341c60_32 *)sub_144f97130(72);
    v9 = *(uint128_u *)&g_14aa55390;
    v8->f0x0_32 = a1;
    v8->f0x4_32 = a2;
    v8->f0x8_32 = 0xd8d02503;
    v8->f0xc_32 = a3;
    v8->f0x10_32 = 0x49386918;
    *(ptr_u *)&g_14aa553a0 = v8;
    *(uint128_u *)((void *)v8 + 24) = v_shuffle32x4(v9, v9, 2, 3, 0, 1);
    v8->f0x28_64 = 0;
    v8->f0x30_32 = 0x1ffff;
    *(uint128_u *)((void *)v8 + 52) = 0;
    sub_1443417e0(v8); return;
}

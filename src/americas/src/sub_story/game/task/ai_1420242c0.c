#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420242c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/scene/scene_140b7da00.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"

int32_t sub_1420242c0(struct s_1420242c0_0 *a1)
{
    struct s_1420242c0_32 *v1;
    struct s_1420242c0_33 *v2;
    struct s_140d4a050_1 *v3;
    uint64_t v4, v5, v13, v14, v15, v16;
    uint128_t v6, v7, v8, v9, v10;
    struct s_1407e7cc0_0 *v11;
    uint32_t v12;
    uint8_t local_c8[72];
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint64_t local_68;
    uint128_t local_48;
    uint128_t local_38;

    if ((a1->f0x378_8 & 1) == 0) {
        return 0;
    }
    v1 = (struct s_1420242c0_32 *)sub_144f200a0(a1->f0x328_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420242c0_33 *)sub_144ef65c0(v1->f0x20_64, v1->f0x9c_32, 0, 0, 1);
    if (v2 == NULL) {
        return 0;
    }
    if ((*(uint32_u *)(v2->f0x10_64 + 840) & 0x8f0010) == 0) {
        return 0;
    }
    v3 = (struct s_140d4a050_1 *)a1->f0x10_64;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v3, 0)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_140b7dc00(v3, 1, -1.0f) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140b7dc00(v1, 1, -1.0f) != 0) {
        return 0;
    }
    v4 = sub_140d4a050(a1, v3, __noarg);
    v5 = (uint32_t)v4;
    local_48 = *(uint128_t *)((void *)v3 + 112);
    sub_144dc3790(&local_48, &local_78);
    if ((uint8_t)v4 == 0) {
        v6 = v_fsub32x4(local_78, *(uint128_u *)((void *)a1 + 848));
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 2500.0f) {
            return 0;
        }
        v9 = 0x41c80000;
    } else {
        v9 = 0x41a00000;
    }
    v10 = local_78;
    v11 = *(ptr_u *)&g_14ab72e08;
    local_7c = 592;
    local_80 = 16;
    local_38 = v10;
    v12 = (uint32_t)sub_1453e2820(v11, &local_38, v9, &local_68, 3, &local_7c, &local_80, 0);
    if (v12 == 0) {
        return (v5 & 0xffffffffffffff00) | 1;
    }
    v13 = *(uint64_u *)(local_68 - 32) & 0xfffffffffffffff0;
    if ((((uint64_t)v3 != v13) & ((uint64_t)v1 != v13)) != 0) {
        return 0;
    }
    v14 = (uint64_t)v12 - 1;
    v15 = 0;
    for (;;) {
        if (v14 == v15) {
            v15 = v12;
            break;
        }
        v16 = *(uint64_u *)(*(uint64_u *)(local_c8 + (v15 << 3) + 104) - 32) & 0xfffffffffffffff0;
        v15 = v15 + 1;
        if ((((uint64_t)v1 == v16) | ((uint64_t)v3 == v16)) == 0) break;
    }
    return (v5 & 0xffffffffffffff00) | (uint8_t)(v15 >= v12);
}

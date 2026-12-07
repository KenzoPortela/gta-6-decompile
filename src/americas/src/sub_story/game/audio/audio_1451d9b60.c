#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451d9b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_14031fd40.h"
#include "americas/src/sub_story/game/network/network_141472500.h"
#include "americas/src/sub_story/game/audio/audio_141d02bb0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_1451d3a70.h"
#include "americas/src/sub_story/game/script/script_1451d3cb0.h"

int32_t sub_1451d9b60(void *a1)
{
    uint128_t v1;
    float v2;
    int32_t v3;
    struct s_1451d9c00_0 *v4;
    uint64_t v5, v6;
    uint128_t local_38;
    uint8_t local_28[16];

    local_38 = *(uint128_t *)(a1 + 112);
    sub_144dc3790(&local_38, local_28);
    v1 = sub_14031fd40(local_28);
    v2 = *(float_u *)(g_149e8dc58 + ((uint64_t)*(uint8_t *)&g_149e8dc64 << 2));
    if (!(as_f32((uint32_t)v1) > v2 * v2)) {
        return 0;
    }
    v3 = *(uint32_u *)&g_14a9efe80;
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_1451d9c00_0 *)&g_14a9ee800;
    v5 = (int64_t)v3 * 192 - 192;
    do {
        v6 = sub_1451d9c00(v4, a1);
        if ((uint8_t)v6 != 0) {
            return v6;
        }
        v4 = (void *)v4 + 192;
        v5 = v5 - 192;
    } while (v5 != -192);
    return v6;
}

int8_t sub_1451d9c00(struct s_1451d9c00_0 *a1, void *a2)
{
    struct s_1451d9c00_32 *v1;
    struct s_1451d9c00_33 *v2, *v3;
    uint32_t v4, v7, v10, v11;
    void *v5;
    uint64_t v6, v8, v12;
    struct s_1451d9c00_34 *v9;

    v1 = (struct s_1451d9c00_32 *)a1->f0x10_64;
    if (v1 != NULL && v1->f0x14_8 == 0) {
        return 0;
    }
    v2 = (struct s_1451d9c00_33 *)a1->f0x0_64;
    if (((v2 != NULL) & (uint8_t)sub_1451d3cb0(v2, a1->f0x8_64)) != 1) {
        return 0;
    }
    if ((uint8_t)sub_1451d3a70(v2) == 0) {
        return 0;
    }
    v3 = (struct s_1451d9c00_33 *)a1->f0x0_64;
    v4 = v3->f0xc_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)v3->f0x10_64;
    v6 = 0;
    do {
        v7 = *(uint32_u *)(v5 + (v6 << 2));
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 == 0x1ffff) goto continue_1451d9c91;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v9 == NULL) goto continue_1451d9c91;
        v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
        if (((v10 >> 17) & 0x3ff) != v7 >> 22 || (v11 = v9->f0x30_32, (v10 & v11) != v11)) goto continue_1451d9c91;
        v12 = (uint32_t)v8 * v9->f0x8_32 + v9->f0x0_64;
        if (v12 == (uint64_t)a2) {
            return 1;
        }
    continue_1451d9c91:
        v6 = v6 + 1;
    } while (v4 != v6);
    return 0;
}

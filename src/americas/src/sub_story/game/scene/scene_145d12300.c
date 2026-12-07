#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145d12300.h"
#include "americas/src/sub_story/game/network/network_1402895e0.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/renderer/renderer_145479a00.h"
#include "americas/src/sub_story/game/scene/scene_145d12220.h"
#include "americas/src/sub_story/game/scene/scene_145eccbc0.h"

void sub_145d12300(struct s_145d12300_0 *a1)
{
    uint32_t v1, v2, v4, v11, v16;
    struct s_145479a00_0 *v3;
    void *v5, *v7, *v12;
    float v6;
    uint64_t v8, v9, v10, v17;
    int32_t v13, v14;
    bool v15;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    if ((int32_t)(v1 - 1) < 0) {
        return;
    }
    v2 = a1->f0x18_32;
    v3 = (struct s_145479a00_0 *)a1->f0x107e8_64;
    v4 = a1->f0x10_32;
    v5 = (void *)a1 + 32;
    v6 = *(float_u *)&g_14a01e4fc * 0.5f;
    v7 = (void *)v3 + 16;
    v8 = v2 - 1;
    v9 = v1;
    v10 = 0xffffffff;
    do {
        v11 = v8 + v9;
        v12 = v5 + (uint64_t)(v11 - (v11 < v4 ? 0 : v4)) * 3376;
        if (v6 > *(float_u *)(v12 + 160)) break;
        v13 = (uint32_t)v9 - 1;
        if (*(uint8_t *)(v12 + 226) != 0) goto continue_b7;
        v14 = (uint32_t)sub_145479a00(v3, *(uint32_u *)(v12 + 188), 0, 0);
        if (v14 != -1) {
            v10 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(v7 + (int64_t)v14 * 160 + 32), *(uint128_u *)(v12 + 16))) & 7) != 0 ? (uint32_t)v13 : (uint32_t)v10;
        }
    continue_b7:
        v9 = (uint32_t)v13;
    } while (v13 > 0);
    v15 = (uint32_t)v10 == 0;
    if (v15) {
        sub_145d12220((void *)a1 + 16); return;
    }
    if (v15 | ((v10 >> 31) & 1)) {
        return;
    }
    v16 = v10 + v2 - 1;
    for (;;) {
        if ((int32_t)v10 < 1) {
            v17 = 0;
            break;
        }
        if (*(uint8_t *)(v5 + (uint64_t)(v16 - (v16 < v4 ? 0 : v4)) * 3376 + 226) == 0) {
            v17 = (uint32_t)v10;
            break;
        }
        v10 = (uint32_t)v10 - 1;
        v16 = v16 - 1;
    }
    sub_145eccbc0((void *)a1 + 16, v17); return;
}

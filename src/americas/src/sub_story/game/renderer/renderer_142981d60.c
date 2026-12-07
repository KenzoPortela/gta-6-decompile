#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142981d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/animation/animation_141d5d7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8a310.h"

void sub_142981d60(uint32_t a1)
{
    if (a1 != 1) {
        return;
    }
    *(uint64_u *)&g_147bba0c0 = 0;
    sub_1415f2450(&g_147bba0c8);
    sub_142981da0(0xc9ad40b69506190); return;
}

void sub_142981da0(uint64_t a1)
{
    uint32_t v1, v3, v5, v6, v7, v8, v11;
    void *v2, *v4, *v10;
    int32_t v9;
    uint64_t v12, v13;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((a1 % *(uint32_u *)&g_14ab42f20) << 2));
    if (v1 == -1) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab42f08;
    v3 = v1;
    for (;;) {
        v4 = v2 + ((uint64_t)v3 << 4);
        if (*(uint64_u *)v4 == a1) break;
        v5 = *(uint32_u *)(v4 + 12);
        if (v5 == -1) {
            return;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(v4 + 8);
    if (v6 == -1) {
        return;
    }
    v7 = v6 & 0x3fffff;
    if (v7 == 0x3fffff) {
        return;
    }
    v8 = *(uint32_u *)&g_14ab42e94;
    sub_1451d0a60(&local_30, ((v8 & 0x3f) << 22) | v7, v8);
    v9 = (uint32_t)sub_145a8a380(local_30);
    if (v9 < 0) {
        return;
    }
    v10 = (void *)&g_147bba0d0 + ((uint64_t)(uint32_t)v9 << 2);
    sub_144f16940(v10, &local_2c);
    if ((~local_2c & 0xfffffff) != 0) {
        sub_144fefc30(v10);
        v11 = *(uint32_u *)&g_147bba0cc - 1;
        if (v11 == (uint32_t)v9) {
            v12 = (uint32_t)v9;
            v13 = (uint32_t)v9;
        } else {
            sub_144fefc00(v10, (void *)&g_147bba0d0 + ((uint64_t)v11 << 2));
            v12 = *(uint32_u *)&g_147bba0cc - 1;
            v13 = v12;
        }
        *(uint32_u *)&g_147bba0cc = v12;
        sub_144fefc30((void *)&g_147bba0d0 + (v13 << 2)); return;
    }
    return;
}

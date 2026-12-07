#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b8c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"

int8_t sub_1412b8c30(void *a1)
{
    void *v1, *v7, *v9, *v12;
    uint32_t v2, v5, v8, v10, v11;
    uint128_t v3, v4;
    uint64_t v6;
    uint32_t local_18;
    uint32_t local_14;

    v1 = *(ptr_u *)&g_14ab42f18;
    v2 = *(uint32_u *)&g_14ab42e94;
    v3 = *(uint32_u *)&g_14ab42f20;
    v4 = 0xa4d7eb020703bd39 / v3;
    if ((uint128_t)(uint64_t)v4 != v4) __trap("de");
    v5 = *(uint32_u *)(v1 + ((uint64_t)(0xa4d7eb020703bd39 % v3) << 2));
    if (v5 == -1) {
        v6 = 0x3fffff;
    } else {
        v7 = *(ptr_u *)&g_14ab42f08;
        v8 = v5;
        for (;;) {
            v9 = v7 + ((uint64_t)v8 << 4);
            if (*(uint64_u *)v9 == 0xa4d7eb020703bd39) break;
            v10 = *(uint32_u *)(v9 + 12);
            if (v10 == -1) {
                v6 = 0x3fffff;
                goto L_b7;
            }
            v8 = v10;
        }
        v11 = *(uint32_u *)(v9 + 8);
        if (v11 == -1) {
            v6 = 0x3fffff;
        } else {
            v6 = ((v2 & 0x3f) << 22) | (v11 & 0x3fffff);
        }
    }
L_b7:
    v12 = a1 + 24;
    ((uint64_t (*)(FD_ANYARGS))sub_1451d0a60)(&local_18, v6, v2, 57);
    sub_144fefc40(v12, local_18, (__clobbered_r8 & 0xffffffffffff0000) | 38);
    sub_144f16940(v12, &local_14);
    return (~local_14 & 0xfffffff) != 0;
}

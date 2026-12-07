#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14516b5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/vfx/vfx_14041db90.h"
#include "americas/src/sub_story/game/renderer/renderer_142080860.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/system/system_1443c5080.h"
#include "americas/src/sub_story/game/system/system_1443c50a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22d0.h"
#include "americas/src/sub_story/game/animation/animation_14521d530.h"

struct s_14516b5d0_16 *sub_14516b5d0(struct s_14516b5d0_0 *a1, void *a2)
{
    struct s_14516b5d0_16 *v1;
    uint32_t v2, v8;
    uint64_t v3, v6, v7;
    uint16_t v4;
    uint8_t v5;
    uint32_t local_2c;

    v1 = *(ptr_u *)a2;
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        v2 = a1->f0x0_32;
        v3 = (uint64_t)(v2 & 0xfff) * 56;
        v4 = a1->f0x6_16;
        v5 = *(uint8_t *)(*(uint64_u *)&g_149c3e108 + ((uint32_t)v4 << 4) + 12);
        if (v5 == 0) {
            if ((*(uint8_t *)(g_149c3e1d7 + v3) & 7) == 0) goto L_b4;
        } else if (((uint32_t)*(uint8_t *)(g_149c3e1d7 + v3) & 7) < v5) goto L_b4;
        local_2c = 0;
        v6 = sub_1443c5080(v2, v4);
        v7 = sub_144fd2840((uint32_t)v6);
        sub_14521d530(a1, (uint32_t)v7, &local_2c);
        if ((uint16_t)v7 == 0) {
            v8 = -(uint32_t)v7;
        } else {
            v8 = local_2c;
        }
        if (v8 != 0) {
            sub_14221c130((int64_t)(int32_t)-v8);
            goto L_b5;
        L_b4:
            sub_14041db90(v1);
        }
    L_b5:;
    }
    *(uint64_u *)a2 = 0;
    sub_14516b6b0(a1);
    return v1;
}

void sub_14516b6b0(struct s_14516b6b0_0 *a1)
{
    uint64_t v1, v2, v3;
    bool v4;
    uint32_t v5;

    v1 = *(uint64_u *)&g_149c3e1b8;
    for (;;) {
        *(uint16_u *)(*(uint64_u *)&g_149c3e108 + ((uint32_t)a1->f0x6_16 << 4) + 10) = v1;
        v2 = ((v1 & 0xffffffff00000000) | a1->f0x6_16) + 0x100000000;
        v3 = atomic_cas64((uint64_t)&g_149c3e1b8, v1, v2);
        v4 = v1 == v3;
        if (v1 != v3) {
            v1 = v4 ? v1 : v3;
        } else {
            break;
        }
    }
    a1->f0x6_16 = 0;
    v5 = atomic_add32((uint64_t)&g_149c3e118, 0xffffffff);
    return;
}

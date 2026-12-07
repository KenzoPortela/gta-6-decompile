#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af170.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_14062b950.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"

void sub_1402af170(struct s_1402af170_0 *a1, uint64_t a2, uint32_t a3)
{
    uint8_t v1;
    uint32_t v2, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v18, v19;
    void *v3, *v5, *v15, *v17;
    uint32_t local_38;
    uint32_t local_34;

    a1->f0x58_32 = 0x3fffff;
    v1 = a1->f0x84_8 & 0xf8;
    a1->f0x84_8 = v1;
    if (a2 == 0x3adb3357) {
        return;
    }
    v2 = *(uint32_u *)(*(uint64_u *)&g_14a92e860 + ((a2 % *(uint32_u *)&g_14a92e868) << 2));
    if (v2 == -1) {
        return;
    }
    v3 = *(ptr_u *)&g_14a92e850;
    v4 = v2;
    for (;;) {
        v5 = v3 + ((uint64_t)v4 << 4);
        if (*(uint64_u *)v5 == a2) break;
        v6 = *(uint32_u *)(v5 + 12);
        if (v6 == -1) {
            return;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(v5 + 8);
    if (v7 == -1) {
        return;
    }
    v8 = v7 & 0x3fffff;
    if (v8 == 0x3fffff) {
        return;
    }
    v9 = *(uint32_u *)&g_14a92e7dc;
    v10 = a3 & 0x3fffff;
    a1->f0x84_8 = v1 | 2;
    v11 = ((v9 & 0x3f) << 22) | v8;
    a1->f0x58_32 = v11;
    if (v10 != 0x3fffff) {
        sub_144d9edb0(*(uint32_u *)&g_14a92e7d8, &local_34, v11);
        if ((uint8_t)sub_144e51f40(local_34) == 0) {
            sub_1423d57d0(v11, a3);
        } else {
            sub_14062b950(&local_38, v11);
            v12 = local_38 & 0x3fffff;
            if (((v10 != v12) | (v12 == 0x3fffff)) != 0) {
                return;
            }
        }
    }
    v13 = *(uint32_u *)(*(uint64_u *)&g_148420950 + ((a2 % *(uint32_u *)&g_148420958) << 2));
    if (v13 == -1) {
        v14 = 0x3fffff;
        a1->f0x78_32 = v14;
        return;
    }
    v15 = *(ptr_u *)&g_148420940;
    v16 = v13;
    for (;;) {
        v17 = v15 + ((uint64_t)v16 << 4);
        if (*(uint64_u *)v17 == a2) break;
        v18 = *(uint32_u *)(v17 + 12);
        if (v18 == -1) {
            v14 = 0x3fffff;
            a1->f0x78_32 = v14;
            return;
        }
        v16 = v18;
    }
    v19 = *(uint32_u *)(v17 + 8);
    if (v19 == -1) {
        v14 = 0x3fffff;
    } else {
        v14 = ((*(uint32_u *)&g_1484208cc & 0x3f) << 22) | (v19 & 0x3fffff);
    }
    a1->f0x78_32 = v14;
    return;
}

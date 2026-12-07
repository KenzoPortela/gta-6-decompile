#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141909d70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/task/ai_140873750.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454a5030.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f8050.h"

void sub_141909d70(struct class_1461fd2b0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v7;
    uint64_t v4, v10;
    struct s_141909d70_32 *v5;
    struct s_141909d70_33 *v6;
    struct s_141909d70_34 *v8;
    struct s_141909d70_35 *v9;

    v1 = a2 & 0x1ff;
    v2 = a2 >> 9;
    v3 = a2 & 0xfffffe00;
    v4 = v1 + (uint64_t)v3;
    v5 = (struct s_141909d70_32 *)sub_144f0ebb0(a1, ((v1 - 1) | v2) > 511 ? 0xffffffff : (uint32_t)(v4 - 1));
    v6 = (struct s_141909d70_33 *)sub_144f0ebb0(a1, ((v1 + 1) | v2) > 511 ? 0xffffffff : (uint32_t)(v4 + 1));
    v7 = v2 - 1;
    v8 = (struct s_141909d70_34 *)sub_144f0ebb0(a1, v7 > 511 ? 0xffffffff : (v7 << 9) | v1);
    v9 = (struct s_141909d70_35 *)sub_144f0ebb0(a1, a2 > 0x3fdff ? 0xffffffff : (v3 | v1) + 512);
    v10 = sub_140873750(0, 0xffffffff);
    if (v5 != NULL) {
        sub_141909ec0(v5, a2);
        *(uint32_u *)(v5->f0xe0_64 + 32) = v10;
        v10 = (uint32_t)v10;
    }
    if (v6 != NULL) {
        sub_141909ec0(v6, a2);
        *(uint32_u *)(v6->f0xe0_64 + 28) = v10;
        v10 = (uint32_t)v10;
    }
    if (v8 != NULL) {
        sub_141909ec0(v8, a2);
        *(uint32_u *)(v8->f0xe0_64 + 40) = v10;
        v10 = (uint32_t)v10;
    }
    if (v9 != NULL) {
        sub_141909ec0(v9, a2);
        *(uint32_u *)(v9->f0xe0_64 + 36) = v10;
    }
    return;
}

void sub_141909ec0(struct s_141909ec0_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v3, v4, v7;
    void *v8;

    sub_140004b40(&g_1476499a8);
    if (*(uint16_u *)&g_147649992 == 0) {
        sub_1456f8050(&g_147649988, 512, *(uint16_u *)&g_147649990);
    }
    if (*(uint16_u *)&g_1476499a2 == 0) {
        sub_1456f8050(&g_147649998, 512, *(uint16_u *)&g_1476499a0);
    }
    *(uint16_u *)&g_147649990 = 0;
    *(uint16_u *)&g_1476499a0 = 0;
    v1 = a1->f0xc8_32;
    if (v1 + 1 == a2) {
        v2 = 1;
    } else if (v1 - 1 == a2) {
        v2 = 0;
    } else if (v1 + 512 == a2) {
        v2 = 3;
    } else {
        if (v1 - 512 != a2) {
            sub_144d9dab0(&g_1476499a8); return;
        }
        v2 = 2;
    }
    sub_1454a5430(a1, v2, &g_147649988);
    if (*(uint16_u *)&g_147649990 == 0) {
        sub_144d9dab0(&g_1476499a8); return;
    }
    v3 = 0;
    v4 = 0;
    for (;;) {
        v3 = v3 + 1;
        v5 = (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_147649988 + v4) + 4) >> 4) & 0xfffff;
        v6 = mulhi_u32(v5, 0x300301);
        v7 = *(uint64_u *)(*(uint64_u *)(a1->f0x88_64 + 16) + (v6 << 4)) + (uint64_t)(v6 * 0xfffffaab + v5) * 12;
        *(uint32_u *)v7 = 0xffffffff;
        v8 = (void *)(v7 + 4);
        *(uint32_u *)v8 = *(uint32_u *)v8 | 0xffff;
        if (v3 >= *(uint16_u *)&g_147649990) {
            sub_144d9dab0(&g_1476499a8); return;
        }
        v4 = v4 + 64;
    }
}

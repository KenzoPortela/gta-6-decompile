#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142defd70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/system/system_1414a6cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd8ab0.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

void sub_142defd70(struct s_142defd70_0 *a1, struct s_142defd70_1 *a2)
{
    struct s_142defd70_32 *v1;
    struct s_142defd70_33 *v2, *v9, *v14, *v16;
    uint16_t v3;
    void *v4, *v12, *v15;
    uint64_t v5, v6, v13;
    struct s_142defd70_34 *v7;
    uint32_t v8, v10, v11;

    v1 = (struct s_142defd70_32 *)sub_1406e5ea0(a1->f0xf0_64, a1->f0xf8_16, a2, 0);
    if (v1 == NULL) {
        return;
    }
    v1->f0x20_8 = v1->f0x20_8 | 2;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1406e5f20)(v1, 0, 1, 0)   != 0) {
        v2 = (struct s_142defd70_33 *)sub_144f3aef0(a2->f0x9c_32);
        if (v2 != NULL) {
            sub_1414a6cf0((void *)v2 + 1232, 87, *(uint32_u *)&g_14abbef40, 0, 0xffffffff);
        }
    }
    v3 = a1->f0xf8_16;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a1->f0xf0_64;
    v5 = (uint32_t)v3 << 3;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v4 + v6);
        if ((((void *)v7 == v1) | (v7 == NULL)) != 0) goto continue_b16;
        v8 = v7->f0x10_32;
        if (v8 == 0x1ffff) goto continue_b16;
        v9 = *(ptr_u *)&g_14abb6918;
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) != 0) goto continue_b16;
        if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) goto continue_b16;
        v12 = (void *)v9->f0x0_64;
        if (v12 == NULL) goto continue_b16;
        v13 = v10 * v9->f0x8_32;
        v14 = (struct s_142defd70_33 *)sub_145226dc0(a2->f0x9c_32);
        if (v14 == NULL) goto continue_b16;
        v15 = v12 + v13;
        if ((uint8_t)sub_1439a4d80(v14->f0x8_64, v14->f0x680_32, v15) == 0) goto continue_b16;
        v7->f0x20_8 = v7->f0x20_8 | 2;
        if ((uint8_t)sub_1406e5f20(v7, 0, 1) == 0) goto continue_b16;
        v16 = (struct s_142defd70_33 *)sub_144f3aef0(*(uint32_u *)(v15 + 156));
        if (v16 != NULL) {
            sub_1414a6cf0((void *)v16 + 1232, 87, *(uint32_u *)&g_14abbef40, 0, 0xffffffff);
        }
    continue_b16:
        v6 = v6 + 8;
    } while (v5 != v6);
    return;
}

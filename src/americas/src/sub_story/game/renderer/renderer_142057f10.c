#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142057f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/scene/scene_1410853e0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"

int32_t sub_142057f10(struct s_142057f10_0 *a1, uint32_t a2)
{
    struct s_142057f10_32 *v1;
    uint32_t v2, v4, v10, v13, v14;
    int32_t v3, v9, v17;
    void *v5, *v6, *v7, *v15, *v16;
    uint64_t v8, v11;
    struct s_142057f10_33 *v12;

    v1 = (struct s_142057f10_32 *)sub_144da10f0(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (uint32_t)sub_144e92640((void *)v1 + 288, 139);
    if (v2 == -1) {
        return 0;
    }
    v3 = v1->f0x1a4_32;
    if (v3 < 1) {
        return 0;
    }
    v4 = v2 & 0xffff0000;
    v5 = (void *)v1 + 424;
    v6 = (void *)v1 + 428;
    v7 = v6;
    v8 = 0;
    for (;;) {
        if ((*(uint32_u *)(v7 - 4) ^ v4) >= 256) goto continue_142057f7b;
        v9 = *(uint32_u *)v7;
        if (((uint32_t)v9 & 0x7fffffff) != 0x4210d548) goto continue_142057f7b;
        if (v9 < 0) {
            return 0;
        }
    L_b11:
        v10 = *(uint32_u *)(v5 + (v8 << 4) + 8);
        v11 = (uint64_t)v10 & 0x1ffff;
        if (v11 == 0x1ffff) {
            return 0;
        }
        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
        if (v12 == NULL) {
            return 0;
        }
        v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
        if (((v13 >> 17) & 0x3ff) != v10 >> 22) {
            return 0;
        }
        v14 = v12->f0x30_32;
        if ((v13 & v14) != v14) {
            return 0;
        }
        v15 = (void *)v12->f0x0_64;
        if (v15 == NULL) {
            return 0;
        }
        v16 = v15 + (uint32_t)v11 * v12->f0x8_32;
        if (*(uint8_t *)(v16 + 48) != 3 || v16 != a1) {
            return 0;
        }
        if ((uint8_t)sub_141085910(a1->f0x9c_32) == 0) {
            return 0;
        }
        return (__clobbered_rcx & 0xffffffffffffff00) | 1;
    continue_142057f7b:
        v8 = v8 + 1;
        if ((uint64_t)v3 == v8) {
            v8 = 0;
            do {
                if ((*(uint32_u *)(v6 - 4) ^ v4) > 255) goto continue_142058081;
                v17 = *(uint32_u *)v6;
                if (((uint32_t)v17 & 0x7fffffff) == 0x6f175677) {
                    if (v17 > -1) goto L_b11;
                    return 0;
                }
            continue_142058081:
                v8 = v8 + 1;
                v6 = v6 + 16;
            } while ((uint64_t)v3 != v8);
            return 0;
        }
        v7 = v7 + 16;
    }
}

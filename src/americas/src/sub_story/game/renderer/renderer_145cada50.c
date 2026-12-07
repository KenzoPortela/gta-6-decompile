#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cada50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/task/ai_140300400.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/peds/peds_141319560.h"
#include "americas/src/sub_story/game/streaming/streaming_14149f0f0.h"
#include "americas/src/sub_story/game/system/system_141f7ca20.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"

int32_t sub_145cada50(struct class_1461f5dd0 *a1)
{
    struct s_145cada50_32 *v1;
    struct s_140300400_0 *v2;
    struct s_145cada50_33 *v3;
    struct s_141319640_1 *v4;
    uint32_t v5, v6, v8, v9;
    struct s_145cada50_34 *v7;
    uint64_t v10, v11;
    uint8_t local_31;

    v1 = (struct s_145cada50_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140300400_0 *)sub_14058bf40(a1);
    v3 = (struct s_145cada50_33 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        local_31 = 0;
        v5 = v3->f0x2d8_32;
        if ((uint8_t)sub_141319700(v1, &local_31, v5) == 0) {
            if ((uint8_t)sub_141f7ca20(v1, &local_31, v5) == 0) goto L_b4;
        }
        if (local_31 != 1) {
            return 0;
        }
    L_b4:
        if ((uint8_t)sub_14149f390(v3, 1, 0) == 0) {
            return 0;
        }
        v4 = (struct s_141319640_1 *)sub_145440e00(v3->f0x1e0_64, v3->f0x3f0_64);
    }
    v6 = a1->f0x48_32;
    if (v6 != 0x1ffff) {
        v7 = *(ptr_u *)&g_14abbe2e8;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v10 = 0;
        } else if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v10 = 0;
        } else {
            v10 = v8 * v7->f0x8_32 + v7->f0x0_64;
        }
    } else {
        v10 = 0;
    }
    v11 = sub_141319640(v1, v4, v2, a1->f0xc0_32, a1->f0xbc_32, v10);
    return v11;
}

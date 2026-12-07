#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142dcc3b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_1414a6cf0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

void sub_142dcc3b0(struct s_142dcc3b0_0 *a1)
{
    uint32_t v1, v3, v5, v6, v8, v10, v13, v14;
    struct s_142dcc3b0_32 *v2;
    void *v4, *v7, *v11;
    uint64_t v9;
    struct s_1414a6cf0_3 *v12;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = (void *)v2->f0x28_64;
    v5 = v2->f0x30_32;
    v6 = *(uint32_u *)(v4 + ((uint64_t)v3 << 2));
    if ((~v6 & v5) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = v2->f0x8_32;
    v9 = sub_144f3aef0(*(uint32_u *)(v7 + v3 * v8 + 156));
    if (v9 == 0) {
        return;
    }
    v10 = a1->f0x4_32;
    v11 = (void *)(v9 + 1232);
    if (v10 == 0x1ffff) {
        v12 = NULL;
    } else {
        v13 = v10 & 0x1ffff;
        v14 = *(uint32_u *)(v4 + ((uint64_t)v13 << 2));
        if ((~v14 & v5) != 0) {
            v12 = NULL;
        } else if ((v14 & 0x7fe0000) != (v10 & 0xfffe0000)) {
            v12 = NULL;
        } else {
            v12 = v7 + v8 * v13;
        }
    }
    sub_1414a6cf0(v11, 116, *(uint32_u *)&g_14abbef40, v12, 0xffffffff);
    return;
}

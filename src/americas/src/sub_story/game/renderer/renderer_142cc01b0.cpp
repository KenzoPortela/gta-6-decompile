#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142cc01b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fac20.h"
#include "americas/src/sub_story/game/peds/peds_142cc0150.h"
#include "americas/src/sub_story/game/peds/peds_142cc0310.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"

void class_146367f10::vf19(struct s_14055b390_1 *a2)
{
    void *v1;
    uint32_t v2, v5, v6;
    struct s_142cc0310_1 *v3;
    struct s_142cc01b0_32 *v4;
    struct s_142cc01b0_33 *v7;
    struct s_142cc01b0_34 *v8, *v9, *v10, *v11, *v12;
    bool v13;
    uint64_t v14;
    struct s_14532e230_0 *v15;

    v1 = (void *)a2->f0x108_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_142cc0310_1 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = (struct s_142cc01b0_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0xc_32);
    v8 = (struct s_142cc01b0_34 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x8_32);
    if (v7 == NULL) {
        v9 = NULL;
    } else {
        v10 = (struct s_142cc01b0_34 *)sub_144f013e0(v7->f0x9c_32);
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v11 = (struct s_142cc01b0_34 *)sub_14532e230(((struct s_1402112f0_0 *)(v10)));
            if (v11 == NULL) {
                v9 = NULL;
            } else {
                v12 = (struct s_142cc01b0_34 *)sub_144f200a0(v11->f0x68_32);
                v8 = v8 == NULL ? v12 : v8;
                v9 = v12 == v8 ? v11 : NULL;
            }
        }
    }
    v13 = v8 == NULL;
    if ((v13 | (v9 != NULL)) == 0) {
        v14 = ((uint64_t)(sub_1413fc6d0(v8, v7)));
        if (v14 == 0) {
            return;
        }
        v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)v14));
        if (v7 == NULL) {
            return;
        }
        v15 = (struct s_14532e230_0 *)sub_144f013e0(v7->f0x9c_32);
        if (v15 == NULL) {
            return;
        }
        v9 = (struct s_142cc01b0_34 *)sub_14532e230(v15);
    }
    if (!v13 && v9 != NULL && v3 != NULL && v7 != NULL) {
        if ((uint8_t)sub_142cc0310(v7, v3, v8) != 0) {
            sub_142cc06d0(((struct s_1402112f0_0 *)(v9)), v3, this->f0x10_8, 0, 13);
        }
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fd2e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

void class_14635da00::vf19(struct s_14055b390_1 *a2)
{
    void *v1, *v6;
    uint32_t v2, v4, v5, v13;
    struct s_141fd2e20_32 *v3;
    uint64_t v7;
    struct s_141fd2e20_33 *v8;
    int8_t v9, v10, v11;
    uint8_t v12;

    v1 = (void *)a2->f0x108_64;
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v4 * v3->f0x8_32;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)(v1)) + 64))) == 0) {
        return;
    }
    v8 = (struct s_141fd2e20_33 *)sub_144f013e0(*(uint32_u *)(((char *)(v6)) + v7 + 156));
    if (v8 == NULL) {
        return;
    }
    v9 = this->f0x8_8;
    if (v9 > -1) {
        v8->f0x384_8 = v9;
    } else {
        v10 = this->f0x9_8;
        if (v10 > -1) {
            v8->f0x384_8 = v8->f0x384_8 + v10;
        } else {
            v11 = this->f0xa_8;
            if (v11 > -1) {
                v8->f0x384_8 = v8->f0x384_8 - v11;
            } else {
                v12 = this->f0xb_8;
                if ((int8_t)v12 >= 0) {
                    v13 = v8->f0x384_32;
                    v8->f0x384_8 = (uint8_t)v13 > v12 ? v13 : (uint32_t)v12;
                }
            }
        }
    }
    return;
}

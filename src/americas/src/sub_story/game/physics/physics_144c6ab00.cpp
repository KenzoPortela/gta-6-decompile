#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c6ab00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/physics/physics_144c6a740.h"
#include "americas/src/sub_story/game/physics/physics_144c6ac80.h"
#include "americas/src/sub_story/game/physics/physics_144c6ace0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

void class_1467051f0::vf42(uint64_t a2, uint32_t a3)
{
    struct s_144c6ab00_32 *v1;
    struct s_144c6ab00_33 *v2;
    uint64_t v3, v5, v11, v14, v15, v16, v18, v20;
    uint32_t v4, v6, v7, v17, v21;
    void *v8, *v9, *v10, *v12, *v13, *v19;
    uint8_t local_99[89];

    if (a3 != 4) {
        return;
    }
    v1 = (struct s_144c6ab00_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144c6ab00_33 *)sub_140e408b0(((struct s_1407d12a0_32 *)(sub_144f12500(v1->f0x9c_32))));
    v3 = (uint64_t)local_99 & 0xfffffffffffffff0;
    if (v3 != 0) {
        *(ptr_u *)v3 = (void *)sub_144c6ac80;
        *(ptr_u *)(v3 + 16) = this;
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1403b4dc0;
    *(ptr_u *)&local_99[73] = (void *)sub_144c6ace0;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    v4 = v2->f0x34_32;
    if (v4 == 0) {
        v5 = (uint64_t)sub_140004380;
        ((fn_t)v5)(v3);
        return;
    }
    v6 = 0;
    v7 = v4;
    do {
        v8 = (void *)v2->f0x38_64;
        v9 = ((char *)(v8)) + (uint64_t)v6 * 112;
        if (*(uint64_u *)v9 != (uint64_t)this) goto continue_b18;
        v10 = ((char *)(v9)) + 112;
        v11 = (uint64_t)v7 * 112 + (uint64_t)v8;
        if ((uint64_t)v10 != v11) {
            v12 = ((char *)(v9)) + 135;
            do {
                v13 = ((char *)(v10)) - 8;
                v14 = *(uint64_u *)v13;
                *(uint64_u *)(((char *)(v10)) - 112) = *(uint64_u *)v10;
                if (v14 != 0) {
                    ((fn_t)v14)(((uint64_t)v12 - 112) & 0xfffffffffffffff0);
                }
                v15 = *(uint64_u *)(((char *)(v10)) + 96);
                if (v15 != 0) {
                    ((fn_t)v15)(((uint64_t)v12 - 112) & 0xfffffffffffffff0, (uint64_t)v12 & 0xfffffffffffffff0);
                }
                v16 = *(uint64_u *)(((char *)(v10)) + 104);
                *(uint64_u *)(((char *)(v10)) - 24) = *(uint64_u *)(((char *)(v10)) + 88);
                *(uint64_u *)(((char *)(v10)) - 16) = v15;
                *(uint64_u *)v13 = v16;
                v10 = ((char *)(v10)) + 112;
                v12 = ((char *)(v12)) + 112;
            } while ((uint64_t)v10 != v11);
            v7 = v2->f0x34_32;
            v8 = (void *)v2->f0x38_64;
        }
        v17 = v7 - 1;
        v18 = (uint64_t)v17 * 112;
        v2->f0x34_32 = v17;
        v19 = ((char *)(v8)) + v18;
        v20 = *(uint64_u *)(((char *)(v19)) + 104);
        if (v20 == 0) {
            v7 = v17;
        } else {
            ((fn_t)v20)(((uint64_t)v19 + 23) & 0xfffffffffffffff0, v20, v18);
            v7 = v2->f0x34_32;
        }
        v6 = v6 - 1;
    continue_b18:
        v21 = v6 + 1;
        v6 = v21;
    } while (v6 < v7);
    v5 = *(uint64_u *)&local_99[81];
    if (v5 == 0) {
        return;
    }
    ((fn_t)v5)(v3);
    return;
}

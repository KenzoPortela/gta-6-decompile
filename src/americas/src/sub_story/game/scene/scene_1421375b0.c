#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1421375b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e8aac0.h"

void sub_1421375b0(struct class_1466ca950 *a1)
{
    struct s_1421375b0_32 *v1;
    struct s_1421375b0_33 *v2;
    uint32_t v3, v5, v6;
    struct s_1421375b0_34 *v4;
    void *v7;

    v1 = (struct s_1421375b0_32 *)sub_144f200a0(a1->f0x588_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1421375b0_33 *)sub_144f03110(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x50_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = *(ptr_u *)&g_14abb6918;
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) == 0) {
        if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
            v7 = (void *)v4->f0x0_64;
            if (v7 != NULL) {
                sub_145e8aac0(a1, v7 + v5 * v4->f0x8_32); return;
            }
        }
    }
    return;
}

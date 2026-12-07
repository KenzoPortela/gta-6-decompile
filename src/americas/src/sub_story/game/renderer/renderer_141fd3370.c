#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/task/ai_142cf41d0.h"

void sub_141fd3370(struct s_141fd3370_0 *a1)
{
    uint32_t v1, v4, v5;
    struct s_140af88f0_0 *v2;
    struct s_141fd3370_32 *v3;
    struct s_140a51600_1 *v6;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_140af88f0_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    if ((uint8_t)sub_140af8830(v2) != 0) {
        v6 = (struct s_140a51600_1 *)sub_142cf6090(v2);
        if (v6 != NULL) {
            sub_142cf60c0(a1, v6); return;
        }
    }
    return;
}

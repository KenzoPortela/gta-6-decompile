#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vfx/vfx_142048e80.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

void *sub_144efb210(uint32_t a1)
{
    struct s_144efb210_32 *v1;
    void *v2;
    struct s_144efb210_33 *v3;

    v1 = (struct s_144efb210_32 *)sub_144efb270(a1);
    if (v1 != NULL) {
        v2 = (void *)sub_144efb2c0(v1->f0x13c_32);
        if (v2 == NULL) {
            return sub_144efb2c0(v1->f0x158_32);
        }
    } else {
        v3 = (struct s_144efb210_33 *)sub_144fe0500(a1);
        if (v3 != NULL) {
            return sub_140083360(v3->f0x20_32);
        }
        v2 = NULL;
    }
    return v2;
}

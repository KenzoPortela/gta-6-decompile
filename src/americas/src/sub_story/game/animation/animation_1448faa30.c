#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1448faa30.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/physics/physics_14010f240.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/script/script_140fedfb0.h"

void sub_1448faa30(struct s_1448faa30_0 *a1, struct s_1448faa30_1 *a2, uint32_t a3)
{
    struct s_1448faa30_32 *v1;
    uint64_t local_20;

    v1 = (struct s_1448faa30_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_140198500(v1->f0x100_64, &local_20);
    sub_140fedfb0(a1->f0x10_64, a3, local_20); return;
}

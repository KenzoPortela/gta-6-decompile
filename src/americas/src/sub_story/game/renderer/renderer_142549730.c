#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142549730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/system/system_1407833d0.h"
#include "americas/src/sub_story/game/peds/peds_1409b16a0.h"

void sub_142549730(struct class_1462e68f0 *a1)
{
    uint64_t v1;
    struct s_142549730_32 *v2;
    uint64_t local_10;

    sub_140347fd0(&local_10, &g_1476454b8);
    v1 = 0;
    do {
        v2 = *(ptr_u *)(g_147645500 + v1);
        if (v2 != NULL && v2->f0x10_64 == (uint64_t)a1) {
            v2->f0x1128_8 = 1;
        }
        v1 = v1 + 8;
    } while (v1 != 256);
    sub_1402c59f0(local_10);
    return;
}

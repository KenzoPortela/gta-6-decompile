#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145047910.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/script/script_140193010.h"
#include "americas/src/sub_story/game/scene/scene_144f02710.h"

void sub_145047910(uint32_t a1, void *a2)
{
    uint64_t v1, v3;
    struct s_145047910_32 *v2;
    struct s_140193010_1 *v4;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a2 + (v1 << 3));
        if ((v2->f0xe9_8 & 2) != 0) goto continue_b6;
        v3 = *(uint64_u *)(v2->f0x0_64 + 760);
        if (v3 != (uint64_t)class_1461f7650__vf95) {
            v4 = (struct s_140193010_1 *)((fn_t)v3)(v2, 0);
        } else {
            v4 = (struct s_140193010_1 *)class_1461f7650__vf95((struct class_1461f7650 *)v2);
        }
        sub_140193010(v2, v4);
    continue_b6:
        v1 = v1 + 1;
    } while (a1 != v1);
    return;
}

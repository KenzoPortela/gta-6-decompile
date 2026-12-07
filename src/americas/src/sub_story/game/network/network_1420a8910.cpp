#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a8910.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/script/script_140193010.h"
#include "americas/src/sub_story/game/scene/scene_144f03160.h"

void sub_1420a8910(uint32_t a1, void *a2)
{
    uint64_t v1;
    struct s_1420a8910_32 *v2;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = ((struct class_1462e6510 *)(*(ptr_u *)(((char *)(a2)) + (v1 << 3))));
        if ((v2->f0xe9_8 & 2) == 0) {
            sub_140193010(v2, ((struct s_140193010_1 *)(((struct class_1462e6510 *)((struct class_1462e6510 *)v2))->class_14633e180__vf95_off1())));
        }
        v1 = v1 + 1;
    } while (a1 != v1);
    return;
}

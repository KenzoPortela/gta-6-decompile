#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1415a3910.h"
#include "americas/src/sub_story/game/peds/peds_1404332f0.h"
#include "americas/src/sub_story/game/system/system_1415345a0.h"
#include "americas/src/sub_story/game/audio/audio_1415a3970.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d8f70.h"

void sub_1415a3910(struct s_1415a3910_0 *a1)
{
    void *v1;
    struct s_1415a3910_32 *v2;
    uint32_t v3;

    v1 = (void *)a1 + 40;
    sub_1404333d0(a1->f0x48_64);
    a1->f0x20_8 = 1;
    a1->f0x21_8 = 0;
    sub_1415a3970(a1->f0x50_64);
    v2 = (struct s_1415a3910_32 *)a1->f0x10_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)v2, 1);
        sub_1404333e0(v1);
        sub_1445d91f0(v2);
        sub_1445d8f80(v2); return;
    }
    sub_1404333e0(v1); return;
}

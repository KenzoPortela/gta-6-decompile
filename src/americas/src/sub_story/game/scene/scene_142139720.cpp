#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142139720.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"

void *class_1466cd020::vf4()
{
    void *v1;

    this->f0x30_8 = 0;
    this->f0x50_32 = 0x1ffff;
    v1 = (void *)sub_144eb3550(*(uint32_u *)(this->f0x8_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((void *)(sub_14505a970(((char *)(v1)) + 128, 2, 0)));
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fa7c0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/vfx/vfx_1405f2360.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"

uint64_t class_14662c150::vf31()
{
    void *v1, *v2;
    uint64_t v3;

    v1 = ((char *)((void *)this)) + 432;
    if (sub_144da31b0(((struct s_140837590_37 *)(v1))) != 0 && this->f0xad9_8 == 1) {
        sub_1405f2360(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v1))))));
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v1)), 0);
    }
    v2 = ((char *)((void *)this)) + 440;
    v3 = sub_144da31b0(((struct s_140837590_37 *)(v2)));
    if (v3 != 0 && this->f0xad9_8 == 1) {
        sub_1405f2360(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v2))))));
        v3 = sub_14513ccb0(((struct s_1409d8bb0_32 *)(v2)), 0);
    }
    this->f0xad9_8 = 0;
    return v3;
}

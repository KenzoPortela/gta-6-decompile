#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe0690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"

int32_t sub_141fe0690(uint32_t a1)
{
    void *v1;
    uint64_t v2;
    struct s_141fe0690_32 *v3;

    v1 = (void *)sub_144eb3780(a1);
    if (v1 == NULL) {
        v2 = (uint64_t)v1;
    } else {
        v3 = (struct s_141fe0690_32 *)sub_14503f360(v1 + 64);
        if (v3 != NULL) {
            v2 = sub_144e238f0(v3->f0x9c_32);
        } else {
            v2 = 0;
        }
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)v2);
}

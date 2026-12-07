#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14031bf10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_141284f30.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

uint64_t sub_14031bf10(struct s_144ec2f60_0 *a1, uint64_t a2)
{
    struct s_14031bf10_32 *v1;
    uint64_t v2;

    v1 = (struct s_14031bf10_32 *)sub_144ec2f60(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x28_64;
    }
    return v2;
}

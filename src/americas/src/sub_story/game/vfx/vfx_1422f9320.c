#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1422f9320.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/vfx/vfx_145c38900.h"

void sub_1422f9320(struct s_1422f9320_0 *a1, void *a2)
{
    struct s_14530dc70_0 *v1;
    void *v2;
    uint64_t local_10;

    v1 = (struct s_14530dc70_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = (void *)(sub_14530dc70(v1) + 40);
        local_10 = *(uint64_u *)a2;
        sub_145c38900(v2, &local_10);
    }
    return;
}

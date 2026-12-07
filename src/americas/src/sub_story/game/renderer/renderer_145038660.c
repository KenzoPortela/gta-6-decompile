#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145038660.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_145038660(struct s_145038660_0 *a1)
{
    uint32_t v1;
    void *v2;

    if (a1->f0xc_32 == 0) {
        v1 = 0;
    } else {
        v2 = (void *)a1 + 152;
        sub_140004b40(v2);
        v1 = a1->f0xd9_8;
        sub_144d9dab0(v2);
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c16ad0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

uint64_t sub_141c16ad0(struct s_141c16ad0_0 *a1, void *a2)
{
    struct s_145100600_0 *v1;
    uint64_t v2;
    uint64_t local_18;

    if (a1->f0x118_8 != 1 || a1->f0x11c_32 != 2) {
        v1 = (void *)a1 + 80;
    } else {
        v1 = (void *)a1 + 208;
    }
    sub_145227d00(v1, &local_18);
    v2 = local_18;
    *(uint64_u *)a2 = v2;
    return v2;
}

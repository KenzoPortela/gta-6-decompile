#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a3b0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"

int32_t sub_14036a3b0(struct s_14036a3b0_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint32_t v2;
    uint64_t local_20;

    sub_140347fd0(&local_20, &g_147bc8d00);
    *(uint32_u *)a2 = 0xffffffff;
    *(uint32_u *)a3 = 0xffffffff;
    v1 = (void *)a1->f0x1c8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 12))(v1, a2, a3);
    }
    sub_1402c59f0(local_20);
    return v2;
}

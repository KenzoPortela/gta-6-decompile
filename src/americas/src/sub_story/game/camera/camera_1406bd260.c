#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1406bd260.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1401684c0.h"

int32_t sub_1406bd260(struct s_1406bd260_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = sub_1406bd290(a1);
    v2 = (void *)a1->f0x50_64;
    if (v2 != NULL) {
        v1 = (uint32_t)v1 + ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 4))(v2);
    }
    return v1;
}

int32_t sub_1406bd290(struct s_1406bd290_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = sub_1401684c0(a1);
    v2 = (void *)a1->f0x40_64;
    if (v2 != NULL) {
        v1 = (uint32_t)v1 + ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 4))(v2);
    }
    return v1;
}

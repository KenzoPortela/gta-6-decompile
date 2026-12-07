#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14578f630.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/camera/camera_140b98260.h"

struct class_1465e2860 *sub_14578f630(struct s_140b98260_0 *a1, uint32_t a2)
{
    struct class_1465e2860 *v1;

    v1 = (struct class_1465e2860 *)sub_1407f2880(304);
    if (v1 != NULL) {
        ((struct class_1465e2860 *)(v1))->ctor(a2);
    }
    sub_140b98260(a1, ((struct class_1465e2540 *)(v1)));
    return v1;
}

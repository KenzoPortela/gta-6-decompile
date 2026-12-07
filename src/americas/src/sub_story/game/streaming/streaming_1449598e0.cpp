#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1449598e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/camera/camera_140b98260.h"
#include "americas/src/sub_story/game/renderer/renderer_1443652e0.h"

struct class_1465e2540 *sub_1449598e0(struct s_140b98260_0 *a1, uint32_t a2)
{
    struct class_1465e2540 *v1;

    v1 = (struct class_1465e2540 *)sub_1407f2880(48);
    if (v1 != NULL) {
        ((struct class_1465e2540 *)(v1))->ctor_2(a2);
    }
    sub_140b98260(a1, v1);
    return v1;
}

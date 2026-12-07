#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411b2910.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/camera/camera_140b98260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

struct class_1465e2ae0 *sub_1411b2910(struct s_140b98260_0 *a1, uint32_t a2, struct s_140004b40_0 *a3)
{
    struct class_1465e2ae0 *v1;

    v1 = (struct class_1465e2ae0 *)sub_1407f2880(680);
    if (v1 != NULL) {
        ((struct class_1465e2ae0 *)(v1))->ctor(a2);
    }
    if (a3 != NULL) {
        sub_140004b40(a3);
        sub_140b98260(a1, ((struct class_1465e2540 *)(v1)));
        sub_144d9dab0(a3);
    } else {
        sub_140b98260(a1, ((struct class_1465e2540 *)(v1)));
    }
    return v1;
}

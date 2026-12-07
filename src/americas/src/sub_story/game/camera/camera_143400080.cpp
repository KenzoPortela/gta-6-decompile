#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143400080.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1408a9ba0.h"
#include "americas/src/sub_story/game/control/control_141217c20.h"
#include "americas/src/sub_story/game/control/control_141217c70.h"

struct class_146401d60 *sub_143400080(uint16_t a1, uint16_t a2, uint16_t a3, uint16_t a4)
{
    struct class_146401d60 *v1;

    v1 = (struct class_146401d60 *)sub_1408a9f50(24);
    if (v1 != NULL) {
        ((struct class_146401d60 *)(v1))->ctor(a1, a2, a3, a4);
    }
    return v1;
}

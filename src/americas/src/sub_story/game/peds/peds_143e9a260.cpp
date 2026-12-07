#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e9a260.h"
#include "americas/src/sub_story/game/animation/animation_1407cd5b0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/network/network_1429ea3c0.h"

void sub_143e9a260(int32_t a1)
{
    void *v1;
    uint8_t local_48[56];

    if ((uint8_t)sub_1407cd910((uint32_t)a1) != 0) {
        ((struct class_146309d00 *)((struct class_146309d00 *)local_48))->ctor((uint32_t)a1);
        v1 = (void *)sub_140a54d90();
        VCALL(v1, 19)(v1, local_48, 0);
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1444872c0.h"
#include "americas/src/sub_story/game/script/script_14074a2d0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"

void sub_1444872c0(void *a1)
{
    void *v1;
    uint128_t local_18;

    if ((uint8_t)sub_14074a2d0(*(uint64_u *)a1) != 0) {
        v1 = (void *)sub_140a54d90();
        local_18 = *(uint128_u *)a1;
        VCALL(v1, 20)(v1, 41, &local_18, 0, 1);
    }
    return;
}

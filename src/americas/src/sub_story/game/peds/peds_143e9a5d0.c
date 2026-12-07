#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e9a5d0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"

uint64_t sub_143e9a5d0(void)
{
    void *v1, *v2;
    uint8_t local_4[4];

    v1 = (void *)sub_140a54d90();
    v2 = (void *)VCALL(v1, 5)(v1);
    return VCALL(v2, 3)(v2, local_4);
}

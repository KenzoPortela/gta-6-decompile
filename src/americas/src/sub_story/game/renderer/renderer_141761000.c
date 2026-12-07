#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141761000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/streaming/streaming_14369aa20.h"

void sub_141761000(uint32_t a1)
{
    sub_141761010(a1); return;
}

void sub_141761010(uint32_t a1)
{
    uint32_t local_24;
    uint8_t local_20[32];

    local_24 = a1;
    *(ptr_u *)local_20 = &local_24;
    *(ptr_u *)&local_20[8] = (void *)sub_14369aca0;
    *(ptr_u *)&local_20[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_20);
    return;
}

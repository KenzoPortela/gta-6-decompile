#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114a470.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/audio/audio_1433ec150.h"

void sub_14114a470(void *a1, void *a2, uint16_t a3)
{
    uint8_t local_38[18];
    uint8_t local_20[32];

    *(ptr_u *)local_38 = a1;
    *(ptr_u *)&local_38[8] = a2;
    *(uint16_u *)&local_38[16] = a3;
    *(ptr_u *)local_20 = local_38;
    *(ptr_u *)&local_20[8] = (void *)sub_1433ec8d0;
    *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(17, local_20);
    return;
}

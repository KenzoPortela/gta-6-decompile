#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419afef0.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"

void sub_1419afef0(float a1, float a2, float a3, void *a4, uint64_t a5)
{
    void *v1;
    uint8_t local_18[12];

    v1 = (void *)a5;
    *(float_u *)local_18 = a1;
    *(float_u *)&local_18[4] = a2;
    *(float_u *)&local_18[8] = a3;
    sub_140039840(local_18, a4, v1, 0.0, 4);
    return;
}

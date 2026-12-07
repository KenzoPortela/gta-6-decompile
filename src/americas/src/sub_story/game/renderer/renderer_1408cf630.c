#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1408cf630.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"

uint64_t sub_1408cf630(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;
    uint8_t local_50[64];
    uint64_t local_10;
    uint64_t local_8;

    local_8 = (uint64_t)a1;
    local_10 = (uint64_t)a1;
    *(ptr_u *)local_50 = &local_8;
    *(ptr_u *)&local_50[8] = (void *)sub_142495870;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_50[32] = &local_10;
    *(ptr_u *)&local_50[40] = (void *)sub_142495950;
    *(ptr_u *)&local_50[48] = (void *)sub_1401167b0;
    *(ptr_u *)&local_50[56] = (void *)sub_140004380;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = ((fn_t)a3)(a2, local_50, a3, sub_1401167b0);
    } else {
        v1 = ((fn_t)a3)(local_50, a2, a3, sub_1401167b0);
    }
    return v1;
}

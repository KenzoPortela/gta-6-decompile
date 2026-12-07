#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf49c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf4a70.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf4b20.h"

void sub_142bf49c0(void *a1, void *a2)
{
    struct s_142bf49c0_32 *v1;
    uint64_t v2, v3, v4;
    uint8_t local_48[24];
    uint8_t local_30[16];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_142bf49c0_32 *)sub_140b961d0(*(uint32_u *)a1);
    if (v1 == NULL || !(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        *(ptr_u *)local_30 = local_48;
        *(ptr_u *)local_48 = a2;
        *(ptr_u *)&local_30[8] = (void *)sub_142bf4b20;
        v2 = (uint64_t)sub_1401167b0;
        v3 = (uint64_t)local_30;
        v4 = (uint64_t)sub_140004380;
    } else {
        *(ptr_u *)local_48 = a2;
        *(ptr_u *)&local_48[8] = v1;
        *(ptr_u *)local_30 = local_48;
        *(ptr_u *)&local_48[16] = a1;
        *(ptr_u *)&local_30[8] = (void *)sub_142bf4a70;
        v2 = (uint64_t)sub_141b7b630;
        v3 = (uint64_t)local_30;
        v4 = (uint64_t)sub_140004380;
    }
    *(uint64_u *)(v3 + 16) = v2;
    *(uint64_u *)(v3 + 24) = v4;
    sub_1402e5b80(4, v3);
    return;
}

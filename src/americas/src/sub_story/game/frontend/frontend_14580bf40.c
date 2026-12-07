#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14580bf40.h"
#include "__w/1/s/Source/Services/Multiplayer/multiplayer_serializers.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/frontend/frontend_141a34a00.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a9cc0.h"

void sub_14580bf40(void *a1, uint32_t a2)
{
    struct s_14580bf40_32 *v1;
    uint8_t local_38[12];
    uint8_t local_28[32];

    *(ptr_u *)local_38 = a1;
    *(uint32_u *)&local_38[8] = a2;
    *(ptr_u *)local_28 = local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_1456c9910;
    *(ptr_u *)&local_28[16] = (void *)sub_1459aa0d0;
    *(ptr_u *)&local_28[24] = (void *)sub_145955790;
    v1 = (struct s_14580bf40_32 *)sub_141a34a00(a1 + 8, local_28);
    if (v1 != NULL) {
        v1->f0x48_32 = a2;
    }
    return;
}

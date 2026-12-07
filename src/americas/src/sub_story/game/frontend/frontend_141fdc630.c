#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141fdc630.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a760.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/script/script_141b45050.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"

void sub_141fdc630(struct s_141fdc630_0 *a1)
{
    uint32_t v1;
    struct s_141fdc630_32 *v2;
    uint8_t local_48[24];
    uint8_t local_30[32];

    v1 = a1->f0x47c_32;
    if (v1 != 0) {
        v2 = (struct s_141fdc630_32 *)sub_140698610(a1->f0x294_32);
        if (v2 != NULL && v2->f0x174_32 != 0) {
            *(ptr_u *)local_48 = v2;
            *(uint32_u *)&local_48[8] = v1;
            *(ptr_u *)&local_48[16] = a1;
            *(ptr_u *)local_30 = local_48;
            *(ptr_u *)&local_30[8] = (void *)sub_142dd7240;
            *(ptr_u *)&local_30[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_141b45050(local_30);
        }
    }
    return;
}

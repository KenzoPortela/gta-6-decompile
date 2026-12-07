#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141db0ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/scene/scene_140d19740.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109b1e0.h"
#include "americas/src/sub_story/game/peds/peds_141312040.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/system/system_145ba7ee0.h"

void sub_141db0ed0(struct class_14665a4f0 *a1)
{
    uint64_t v1;
    struct s_14109b1e0_0 *v2;
    uint32_t local_c;

    if ((a1->f0x9f9_8 & 0x20) == 0) {
        return;
    }
    if ((uint8_t)sub_140d19740(a1->f0x10_64, 1, 0) != 0) {
        return;
    }
    v1 = sub_14526f780(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != 0) {
        v2 = (struct s_14109b1e0_0 *)sub_145451dc0(v1);
        sub_14109b1c0(v2, 54, 0, *(uint32_u *)&g_14a950b54, 5);
    }
    if ((uint8_t)sub_145ba7ee0(a1) == 0) {
        return;
    }
    do {
        a1 = (struct class_14665a4f0 *)a1->f0x18_64;
        if (a1 == NULL) {
            return;
        }
    } while ((a1->f0xd0_32 & 0x7ff) != 402);
    local_c = 0;
    sub_141312040(a1, &local_c, 0, 0);
    return;
}

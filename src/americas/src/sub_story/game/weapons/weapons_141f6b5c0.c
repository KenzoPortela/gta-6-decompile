#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6b5c0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_140059e60.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"

void *class_1461a9300__vf7(uint64_t a1, void *a2)
{
    struct s_141f6b5c0_32 *v1;
    void *v2;
    struct s_141f6b5c0_33 *v3;
    struct s_1405932b0_0 *v4;
    uint8_t local_18[16];

    v1 = (struct s_141f6b5c0_32 *)sub_140592bf0(a2);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14999aba0;
        sub_140593210(v3->f0x8_32, v3->f0x10_64, local_18, v1->f0x18_64, v1->f0x20_64);
        v4 = *(ptr_u *)&local_18[8];
        if (v4 == NULL) {
            v2 = (void *)v4;
        } else {
            v2 = *(ptr_u *)local_18;
        }
        sub_1405932b0(v4);
    }
    return v2;
}

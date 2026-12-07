#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e68240.h"
#include "americas/src/sub_story/game/network/network_145229720.h"

void sub_1400f0220(struct s_1400f0220_0 *a1, void *a2)
{
    struct s_144e68240_0 *v1;
    uint32_t v2;
    void *v3;
    uint8_t local_58[40];

    v1 = (struct s_144e68240_0 *)sub_144e68150(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_58))->ctor_100();
        if ((uint8_t)sub_144e68240(v1, ((struct s_144e68240_1 *)(local_58))) != 0) {
            sub_14038a9b0(((void *)(*(uint64_u *)&local_58[32])), a2);
            return;
        }
    }
    v2 = a1->f0x258_32;
    if (v2 == 0) {
        v3 = (void *)a1->f0x20_64;
        VCALL(v3, 11)(v3, a2, a1);
        return;
    }
    *(uint32_u *)a2 = v2;
    return;
}

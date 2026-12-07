#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d12eb0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca8610.h"
#include "americas/src/sub_story/game/task/ai_1435302a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_145b4bc70.h"

void sub_141d12eb0(struct class_146399310 *a1)
{
    uint64_t v1, v3;
    uint32_t v2;

    sub_140004b40(&g_148766360);
    v1 = a1->vt->vf48(a1);
    v2 = a1->f0x2b50_32;
    if (((v2 != 0) & (v1 == 0)) == 1) {
        v3 = sub_1435314d0(v2, 4);
        if (v3 != 0) {
            sub_145b4bc70(a1, v3);
        }
    }
    sub_144d9dab0(&g_148766360); return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1429e8d70.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_1417fca80.h"
#include "americas/src/sub_story/game/network/network_1417fcb10.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed60.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"

void class_146309860::vf5()
{
    uint32_t v1, v2;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint8_t local_14[4];

    ((struct class_1463094e0 *)(this))->sub_1417fcb10(&local_1c);
    sub_144d9edb0(*(uint32_u *)&g_14ab42e90, &local_18, local_1c);
    v1 = local_18 & 0xfffffff;
    sub_144da2320(((uint64_t)(v1 != 0xfffffff ? v1 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_14);
    if ((uint8_t)sub_144da2360(local_14) != 0) {
        ((struct class_1463094e0 *)(this))->sub_1417fcb10(&local_20);
        v2 = local_20;
        if ((~v2 & 0x3fffff) != 0) {
            sub_144d9ed60(*(uint32_u *)&g_14ab42e90, v2);
        }
    }
    ((struct class_1463094e0 *)((struct class_1463094e0 *)this))->vf5(); return;
}

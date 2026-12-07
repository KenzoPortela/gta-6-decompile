#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1429ea5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113960.h"
#include "americas/src/sub_story/game/audio/audio_1409b2fc0.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/audio/audio_1412d1ed0.h"
#include "americas/src/sub_story/game/task/ai_143c60840.h"

struct class_146309d60 *class_146309d60::ctor(uint32_t a2)
{
    struct s_1429ea5c0_32 *v1;
    uint8_t v2;

    ((struct class_146309480 *)((struct class_146309480 *)this))->ctor(23, 0);
    this->vt = ((struct class_146309d60_vtbl *)((void *)&g_146309d60));
    v1 = (struct s_1429ea5c0_32 *)sub_140113960(a2);
    if (v1 == NULL) {
        v1 = (struct s_1429ea5c0_32 *)sub_143c60d80(a2);
        if (v1 == NULL) {
            return this;
        }
        v1->f0x148_8 = v1->f0x148_8 | 0x21;
    } else {
        v2 = v1->f0x148_8;
        if ((v2 & 2) != 0 && (v2 & 1) != 0) {
            sub_143c60d30(v1);
        }
    }
    this->f0x10_32 = v1->f0x10_32;
    return this;
}

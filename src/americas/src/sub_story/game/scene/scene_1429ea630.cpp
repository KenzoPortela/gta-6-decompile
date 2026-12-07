#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1429ea630.h"
#include "americas/src/sub_story/game/renderer/renderer_140113960.h"
#include "americas/src/sub_story/game/scene/scene_140a811e0.h"
#include "americas/src/sub_story/game/audio/audio_1412d1ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_1429ea5c0.h"
#include "americas/src/sub_story/game/task/ai_143c60840.h"
#include "americas/src/sub_story/game/network/network_145efc290.h"

struct s_1412d1f00_0 *class_146309d60::vf5()
{
    struct s_1429ea630_16 *v1;

    v1 = (struct s_1429ea630_16 *)sub_140113960(this->f0x10_32);
    if (v1 == NULL) {
        return v1;
    }
    if ((v1->f0x148_8 & 1) != 0) {
        if ((uint8_t)sub_140a813b0(((struct s_140032130_34 *)(v1))) != 0) {
            return ((struct s_1412d1f00_0 *)(sub_145efc290(v1, 1)));
        }
        return ((struct s_1412d1f00_0 *)(sub_143c61640(v1)));
    }
    return v1;
}

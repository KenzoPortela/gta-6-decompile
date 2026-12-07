#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c05e40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/camera/camera_1417ebe90.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf2130.h"
#include "americas/src/sub_story/game/network/network_141df8350.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void class_1465f6400::sub_145c05e40()
{
    void *v1;
    struct s_141df8350_0 *v2;
    uint64_t local_2c;

    v1 = ((char *)((void *)this)) + 32;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_141df8350_0 *)sub_1417ebf80(*(uint32_u *)&g_14a9516a8, ((void *)(*(uint64_u *)&g_14a9516b0)), this->f0x14c_32);
    if (v2 != NULL) {
        this->f0x150_32 = this->f0x19b_8 | (*(uint32_u *)this->f0x88_64 << 8);
        sub_14055fef0(((struct s_14002aae0_0 *)(&local_2c)));
        local_2c = 0xa8b518591f02ebd2;
        sub_141df8350(v2, ((struct s_14005d3e0_0 *)(&local_2c)), ((char *)((void *)this)) + 336, 2);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return;
}

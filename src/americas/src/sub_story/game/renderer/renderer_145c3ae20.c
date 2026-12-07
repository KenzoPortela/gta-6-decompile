#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3ae20.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/network/network_140bc5c60.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/task/ai_141e28660.h"

int32_t sub_145c3ae20(struct s_141e28660_1 *a1, void *a2, void *a3)
{
    uint64_t rbx;
    struct s_141897a70_0 *v1;
    uint32_t v2;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    local_18 = (uint64_t)a3;
    local_20 = (uint64_t)a2;
    sub_141e28660(&local_28, a1, &local_20, &local_18);
    v1 = (struct s_141897a70_0 *)local_28;
    v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1 != NULL);
    sub_141897a40(v1);
    return v2;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145091b90.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/network/network_145091c20.h"
#include "americas/src/sub_story/game/network/network_145091c60.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"

uint64_t sub_145091b90(struct s_14529f360_0 *a1, struct s_145091b90_1 *a2)
{
    struct s_145091c60_0 *v1;

    v1 = (struct s_145091c60_0 *)sub_14529f360(a1, a2->f0x88_8 & 1);
    return sub_145091c20(v1, a2);
}

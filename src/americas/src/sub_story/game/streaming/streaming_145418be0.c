#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145418be0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/system/system_145418c10.h"
#include "americas/src/sub_story/game/streaming/streaming_145418c80.h"

uint64_t sub_145418be0(struct s_14529f360_0 *a1, struct s_145418be0_1 *a2)
{
    struct s_145418c80_0 *v1;

    v1 = (struct s_145418c80_0 *)sub_145418c10(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_145418c80(v1, a2->f0x58_32, a2->f0x70_32);
}

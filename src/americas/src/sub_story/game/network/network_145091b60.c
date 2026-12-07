#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145091b60.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_145091b90.h"
#include "americas/src/sub_story/game/network/network_145091bc0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"

uint64_t sub_145091b60(struct s_14529f360_0 *a1, struct s_145091b60_1 *a2)
{
    struct s_145091bc0_0 *v1;

    v1 = (struct s_145091bc0_0 *)sub_145091b90(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_145091bc0(v1, a2->f0x58_32, a2->f0x70_32);
}

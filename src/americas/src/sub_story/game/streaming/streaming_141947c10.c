#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141947c10.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

struct s_1409519a0_0 *sub_141947c10(void *a1)
{
    struct s_1409519a0_0 *v1;
    struct s_1409519a0_0 *v2;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(a1 + 16);
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(a1 + 24);
    if (v2 != NULL) {
        return sub_1409519a0(v2, 1, 0x7585d45d);
    }
    return v2;
}

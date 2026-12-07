#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e8cc10.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/peds/peds_14143d110.h"
#include "americas/src/sub_story/game/system/system_143eebe20.h"
#include "americas/src/sub_story/game/system/system_145dce400.h"

struct s_1412879e0_0 *sub_141e8cc10(struct s_140c275f0_0 *a1)
{
    struct s_1412879e0_0 *v1;

    v1 = (struct s_1412879e0_0 *)sub_14143d9f0(a1, 0x435f4c51a9642335);
    if (v1 != NULL) {
        sub_143eebe20(v1);
        return sub_145dce400(v1);
    }
    return v1;
}

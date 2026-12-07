#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e869e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/peds/peds_14143d110.h"
#include "americas/src/sub_story/game/system/system_143194990.h"
#include "americas/src/sub_story/game/system/system_145d396a0.h"

struct s_1412879e0_0 *sub_141e869e0(struct s_140c275f0_0 *a1)
{
    struct s_1412879e0_0 *v1;

    v1 = (struct s_1412879e0_0 *)sub_14143d9f0(a1, 0x44c91da6b4197d9f);
    if (v1 != NULL) {
        sub_143194990(v1);
        return sub_145d396a0(v1);
    }
    return v1;
}

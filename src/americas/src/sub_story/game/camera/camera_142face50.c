#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142face50.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/camera/camera_1440cbe50.h"

struct s_1440cbe50_0 *sub_142face50(uint32_t a1)
{
    struct s_1440cbe50_0 *v1;

    v1 = (struct s_1440cbe50_0 *)sub_140a0aa60(a1);
    if (v1 == NULL) {
        return v1;
    }
    return sub_1440cbe50(v1, 0, 0);
}

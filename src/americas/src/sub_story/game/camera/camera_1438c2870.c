#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438c2870.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/audio/audio_140632170.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/text/text_1456e7df0.h"
#include "americas/src/sub_story/game/system/system_145d985d0.h"

struct s_1452dfc40_1 *sub_1438c2870(struct s_145d985d0_0 *a1, void *a2, struct s_1456e8a50_1 *a3)
{
    struct s_1452dfc40_1 *v1;

    v1 = (struct s_1452dfc40_1 *)sub_1456e8a50(a2 + 1664, a3, 1);
    if (v1 != NULL) {
        return sub_145d985d0(a1, v1);
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1404c8360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_14074ba60.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"

uint64_t sub_1404c8360(struct s_1404c8360_0 *a1)
{
    struct s_1404c8360_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1404c8360_32 *)sub_14074ba60(a1->f0x9c_32);
        if (v1 != NULL) {
            return sub_140c83120(v1, v1->f0x54_32);
        }
    }
    return 0;
}

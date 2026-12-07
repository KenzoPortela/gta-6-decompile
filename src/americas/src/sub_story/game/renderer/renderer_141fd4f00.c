#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd4f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/peds/peds_1450ade90.h"

int8_t sub_141fd4f00(struct s_141fd4f00_0 *a1)
{
    struct s_141fd4f00_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_141fd4f00_32 *)sub_1450ade90(a1->f0x9c_32);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            return v1->f0x30_64 != 0;
        }
    }
    return 0;
}

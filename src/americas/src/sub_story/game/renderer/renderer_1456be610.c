#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be610.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"

void sub_1456be610(void *a1, uint64_t a2)
{
    void *v1;
    struct s_140d07710_0 *v2;
    struct s_140d07710_0 *v3;
    uint64_t v4;

    if (a2 == 0) {
        return;
    }
    v1 = a1 + (a2 << 4) - 8;
    for (;;) {
        v2 = *(ptr_u *)v1;
        if (v2 != NULL) {
            sub_140d07710(v2);
        }
        v3 = *(ptr_u *)(v1 - 8);
        if (v3 != NULL) {
            sub_140d07710(v3);
        }
        v1 = v1 - 16;
        v4 = a2 - 1;
        if (a2 == 1) break;
        a2 = v4;
    }
    return;
}

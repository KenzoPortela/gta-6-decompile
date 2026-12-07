#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c3760.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/peds/peds_1404b24e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140999a20.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"

void sub_1456c3760(struct s_1456c3760_0 *a1)
{
    void *v1, *v2;

    if (a1->f0xfc_8 != 0) {
        v1 = (void *)a1 + 248;
        sub_140999a20(v1);
        sub_1409a1160(v1, 0, 0);
        v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if (v2 != NULL) {
            ((void (*)(FD_ANYARGS))sub_140433af0)(v1, v2, 0); return;
        }
    }
    return;
}

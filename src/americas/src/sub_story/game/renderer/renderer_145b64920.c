#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b64920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_145b64920(void *a1, uint64_t a2, struct s_145b64920_2 *a3)
{
    if (a1 == NULL) {
        return;
    }
    if (a3 == NULL || a3->f0x30_8 != 3) {
        a3 = NULL;
    }
    VCALL(a1, 30)(a1, a3, a2); return;
}

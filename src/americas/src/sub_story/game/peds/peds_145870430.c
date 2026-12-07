#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145870430.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145436af0.h"

void sub_145870430(struct class_146660a50 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = sub_144d9f7c0(a2);
    if (v1 != 0) {
        v2 = (void *)(v1 + 8144);
        sub_140a00ca0(v2);
        sub_140bd3520(v2);
    }
    if (a1->f0x354_32 == 1) {
        sub_145436af0((void *)a1 + 832);
    }
    if (a1->f0x36c_32 != 1) {
        return;
    }
    sub_145436af0((void *)a1 + 856); return;
}

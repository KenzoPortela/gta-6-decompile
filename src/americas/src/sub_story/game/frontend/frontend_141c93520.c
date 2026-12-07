#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141c93520.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/frontend/frontend_14263c940.h"

void sub_141c93520(struct s_141c93520_0 *a1, uint64_t a2)
{
    if (a1->f0x50_64 != a2) {
        sub_14263c940();
        a1->f0x50_64 = a2;
    }
    return;
}

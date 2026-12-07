#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140c8c550.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_141740300.h"
#include "americas/src/sub_story/game/script/script_1430fdb30.h"

void sub_140c8c550(struct s_140c8c550_0 *a1)
{
    struct s_141740310_0 *v1;

    v1 = (struct s_141740310_0 *)a1->f0x110_64;
    if (v1 != NULL) {
        sub_141740300(v1);
        sub_1430fdb30(a1->f0x110_64);
        a1->f0x110_64 = 0;
    }
    return;
}

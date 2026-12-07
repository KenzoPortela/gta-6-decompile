#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141564b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/frontend/frontend_14263c940.h"

void sub_141564b80(uint32_t a1)
{
    sub_141564b90(a1); return;
}

void sub_141564b90(uint32_t a1)
{
    void *v1;

    v1 = *(ptr_u *)&g_149e24d98;
    if (v1 == NULL) {
        return;
    }
    sub_141564bb0(v1 + 296, a1); return;
}

void sub_141564bb0(struct s_141564bb0_0 *a1, uint32_t a2)
{
    if (a1->f0x98_32 != a2) {
        sub_14263c940();
        a1->f0x98_32 = a2;
    }
    return;
}

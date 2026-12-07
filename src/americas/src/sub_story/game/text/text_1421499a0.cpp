#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1421499a0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/text/text_1418a2790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14670c880 *sub_1421499a0(struct class_14670c880 *a1, uint32_t a2)
{
    a1->vt = ((struct class_14670c880_vtbl *)((void *)&g_14670c880));
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)a1)) + 152)));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 200);
    }
    return a1;
}

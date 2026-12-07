#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1430658f0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145b93570.h"
#include "americas/src/sub_story/game/task/ai_145c1bad0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d28d50.h"

void sub_1430658f0(void)
{
    struct s_1430658f0_32 *v1;

    ((struct class_1463c0030 *)(*(uint64_u *)&g_148efed98))->sub_145d28d50();
    v1 = ((struct s_1430658f0_32 *)(*(ptr_u *)&g_148efed98));
    if (v1 != NULL) {
        sub_145b93570(((void *)(v1->f0xb0_64)), v1->f0xba_16);
        ((struct class_1463c0030 *)((struct class_1463c0030 *)v1))->dtor();
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 192);
    }
    *(uint64_u *)&g_148efed98 = 0;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144615a10.h"
#include "americas/src/sub_story/game/frontend/frontend_144615470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

struct class_1466482d8 *sub_144615a10(void)
{
    struct class_1466482d8 *v1;

    v1 = (struct class_1466482d8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146641dc8 *)((struct class_146641dc8 *)v1))->ctor();
        v1->vt = ((struct class_1466482d8_vtbl *)((void *)&g_1466482d8));
    }
    return v1;
}

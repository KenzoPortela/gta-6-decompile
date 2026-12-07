#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1446157e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144615470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

struct class_146648da8 *sub_1446157e0(void)
{
    struct class_146648da8 *v1;

    v1 = (struct class_146648da8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146641dc8 *)((struct class_146641dc8 *)v1))->ctor();
        v1->vt = ((struct class_146648da8_vtbl *)((void *)&g_146648da8));
    }
    return v1;
}

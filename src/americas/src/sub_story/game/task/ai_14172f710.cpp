#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14172f710.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/task/ai_14172f750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146340920 *sub_14172f710(void)
{
    struct class_146340920 *v1;

    v1 = (struct class_146340920 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14633fa80 *)((struct class_14633fa80 *)v1))->ctor();
        v1->vt = ((struct class_146340920_vtbl *)((void *)&g_146340920));
    }
    return v1;
}

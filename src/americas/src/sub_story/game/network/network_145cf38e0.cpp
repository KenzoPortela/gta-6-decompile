#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145cf38e0.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/network/network_142be8280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145810630.h"

struct class_146340980 *sub_145cf38e0(void)
{
    struct class_146340980 *v1;

    v1 = (struct class_146340980 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14633fb00 *)((struct class_14633fb00 *)v1))->ctor();
        v1->vt = ((struct class_146340980_vtbl *)((void *)&g_146340980));
    }
    return v1;
}

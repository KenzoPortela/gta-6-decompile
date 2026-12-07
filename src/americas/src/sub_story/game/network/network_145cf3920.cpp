#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145cf3920.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/network/network_142be82c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145810630.h"

struct class_146340960 *sub_145cf3920(void)
{
    struct class_146340960 *v1;

    v1 = (struct class_146340960 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14633fb00 *)((struct class_14633fb00 *)v1))->ctor();
        v1->vt = ((struct class_146340960_vtbl *)((void *)&g_146340960));
    }
    return v1;
}

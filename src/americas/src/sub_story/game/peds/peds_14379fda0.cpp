#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14379fda0.h"
#include "americas/src/sub_story/game/frontend/frontend_14129ae30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145983450.h"

struct class_146506400 *sub_14379fda0(void)
{
    struct class_146506400 *v1;

    v1 = (struct class_146506400 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146506400 *)(v1))->ctor();
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144616e30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f13c0.h"

struct class_146641910 *sub_144616e30(void)
{
    struct class_146641910 *v1;

    v1 = (struct class_146641910 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_146641910 *)(v1))->ctor();
    }
    return v1;
}

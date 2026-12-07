#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142f1c5e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145af43f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145af4400.h"
#include "americas/src/sub_story/game/frontend/frontend_145af4420.h"

void *sub_142f1c5e0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145af43f0(v1);
        sub_145af4400(v1 + 8);
        sub_145af4420(v1 + 16);
    }
    return v1;
}

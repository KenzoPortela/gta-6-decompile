#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423377b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/control/control_14232c610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/network/network_14587b740.h"

struct class_1461a9ca0 *sub_1423377b0(struct s_1423377b0_0 *a1, uint32_t a2)
{
    void *v1;
    struct class_1461a9ca0 *v2;

    v1 = (void *)a1->f0x68_64;
    v2 = (void *)a1 - 24;
    if (v1 != NULL) {
        sub_14587b740(v1, a1->f0x60_16);
    }
    a1->f0x68_64 = 0;
    a1->f0x48_64 = (uint64_t)&g_146317150;
    sub_144fb0750(a1->f0x58_64);
    sub_14232d3e0(v2);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 136);
    }
    return v2;
}

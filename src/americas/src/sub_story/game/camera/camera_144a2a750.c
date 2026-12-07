#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a2a750.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_14123ece0.h"

int8_t sub_144a2a750(struct s_144a2a750_0 *a1)
{
    if (a1->f0x28_64 == 0) {
        return sub_14123ece0((void *)a1 + 16);
    }
    return 1;
}

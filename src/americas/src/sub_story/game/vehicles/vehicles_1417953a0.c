#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417953a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3f380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417953f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463cd7e0 *sub_1417953a0(void)
{
    struct class_1463cd7e0 *v1;

    v1 = (struct class_1463cd7e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_140c3f6a0((void *)v1 + 8);
        v1->vt = (void *)&g_1463cd7e0;
        sub_1417953f0((void *)v1 + 16);
    }
    return v1;
}

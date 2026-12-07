#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144095c00.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/vfx/vfx_144090350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465a3880 *sub_144095c00(void)
{
    struct class_1465a3880 *v1;

    v1 = (struct class_1465a3880 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465a3800;
        sub_1401bd1f0((void *)v1 + 8, 0, 0);
        v1->vt = (void *)&g_1465a3880;
    }
    return v1;
}

void sub_144095c50(uint64_t a1, struct class_1465a3880 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1465a3800;
        sub_1401bd1f0((void *)a2 + 8, 0, 0);
        a2->vt = (void *)&g_1465a3880;
    }
    return;
}

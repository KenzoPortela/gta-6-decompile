#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144350080.h"
#include "americas/src/sub_story/game/camera/camera_1417894b0.h"
#include "americas/src/sub_story/game/camera/camera_141789500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e9200 *sub_144350080(void)
{
    struct class_1465e9200 *v1;

    v1 = (struct class_1465e9200 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        ((struct class_1465e7a20 *)((struct class_1465e7a20 *)v1))->ctor();
        v1->vt = ((struct class_1465e9200_vtbl *)((void *)&g_1465e9200));
    }
    return v1;
}

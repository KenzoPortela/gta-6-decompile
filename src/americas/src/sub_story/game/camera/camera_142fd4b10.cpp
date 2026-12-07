#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fd4b10.h"
#include "americas/src/sub_story/game/streaming/streaming_140c757a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c757e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b6740 *sub_142fd4b10(void)
{
    struct class_1463b6740 *v1;

    v1 = (struct class_1463b6740 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_1463b0720 *)((struct class_1463b0720 *)v1))->ctor();
        v1->vt = ((struct class_1463b6740_vtbl *)((void *)&g_1463b6740));
        v1->f0x58_32 = 0;
    }
    return v1;
}

void sub_142fd4b50(uint64_t a1, struct class_1463b6740 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463b0720 *)((struct class_1463b0720 *)a2))->ctor();
        a2->vt = ((struct class_1463b6740_vtbl *)((void *)&g_1463b6740));
        a2->f0x58_32 = 0;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c757a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c757e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b66a0 *sub_140c757a0(void)
{
    struct class_1463b66a0 *v1;

    v1 = (struct class_1463b66a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_1463b0720 *)((struct class_1463b0720 *)v1))->ctor();
        v1->vt = ((struct class_1463b66a0_vtbl *)((void *)&g_1463b66a0));
        v1->f0x58_64 = 0;
    }
    return v1;
}

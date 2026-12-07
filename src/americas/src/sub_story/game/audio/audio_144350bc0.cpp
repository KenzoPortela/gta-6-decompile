#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144350bc0.h"
#include "americas/src/sub_story/game/network/network_1416e9a40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e9180 *sub_144350bc0(void)
{
    struct class_1465e9180 *v1;

    v1 = (struct class_1465e9180 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_1465e7900 *)((struct class_1465e7900 *)v1))->ctor();
        v1->vt = ((struct class_1465e9180_vtbl *)((void *)&g_1465e9180));
    }
    return v1;
}

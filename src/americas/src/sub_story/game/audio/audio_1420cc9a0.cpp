#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cc9a0.h"
#include "americas/src/sub_story/game/network/network_141223280.h"
#include "americas/src/sub_story/game/network/network_141223310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465efcb0 *sub_1420cc9a0(void)
{
    struct class_1465efcb0 *v1;

    v1 = (struct class_1465efcb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(208, 16);
    if (v1 != NULL) {
        ((struct class_1465ec940 *)((struct class_1465ec940 *)v1))->ctor();
        v1->vt = ((struct class_1465efcb0_vtbl *)((void *)&g_1465efcb0));
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e12540.h"
#include "americas/src/sub_story/game/network/network_141223280.h"
#include "americas/src/sub_story/game/network/network_141223310.h"
#include "americas/src/sub_story/game/audio/audio_144396d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465efce0 *sub_145e12540(void)
{
    struct class_1465efce0 *v1;

    v1 = (struct class_1465efce0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(224, 16);
    if (v1 != NULL) {
        ((struct class_1465ec940 *)((struct class_1465ec940 *)v1))->ctor();
        v1->vt = ((struct class_1465efce0_vtbl *)((void *)&g_1465efce0));
        v1->f0xd4_32 = 0;
    }
    return v1;
}

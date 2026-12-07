#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e12500.h"
#include "americas/src/sub_story/game/network/network_141223280.h"
#include "americas/src/sub_story/game/network/network_141223310.h"
#include "americas/src/sub_story/game/audio/audio_144396ce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465efd10 *sub_145e12500(void)
{
    struct class_1465efd10 *v1;

    v1 = (struct class_1465efd10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(208, 16);
    if (v1 != NULL) {
        ((struct class_1465ec940 *)((struct class_1465ec940 *)v1))->ctor();
        v1->vt = ((struct class_1465efd10_vtbl *)((void *)&g_1465efd10));
    }
    return v1;
}

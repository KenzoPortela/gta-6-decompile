#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14434de70.h"
#include "americas/src/sub_story/game/system/system_14434dee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e9460 *sub_14434de70(void)
{
    struct class_1465e9460 *v1;

    v1 = (struct class_1465e9460 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465e7cc0 *)((struct class_1465e7cc0 *)v1))->ctor();
        v1->vt = ((struct class_1465e9460_vtbl *)((void *)&g_1465e9460));
    }
    return v1;
}

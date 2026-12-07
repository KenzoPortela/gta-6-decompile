#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14434d820.h"
#include "americas/src/sub_story/game/system/system_14434d890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e9400 *sub_14434d820(void)
{
    struct class_1465e9400 *v1;

    v1 = (struct class_1465e9400 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465e7d00 *)((struct class_1465e7d00 *)v1))->ctor();
        v1->vt = ((struct class_1465e9400_vtbl *)((void *)&g_1465e9400));
    }
    return v1;
}

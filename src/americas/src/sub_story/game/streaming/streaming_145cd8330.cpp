#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8330.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/network/network_141909c90.h"
#include "americas/src/sub_story/game/network/network_141909cd0.h"
#include "americas/src/sub_story/game/audio/audio_142960610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146306460 *sub_145cd8330(void)
{
    struct class_146306460 *v1;

    v1 = (struct class_146306460 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1463057f0 *)((struct class_1463057f0 *)v1))->ctor();
        v1->vt = ((struct class_146306460_vtbl *)((void *)&g_146306460));
        sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)v1)) + 40)));
        v1->f0x34_32 = 0;
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143641b50.h"
#include "americas/src/sub_story/game/system/system_141d00160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146483f30 *sub_143641b50(void)
{
    struct class_146483f30 *v1;

    v1 = (struct class_146483f30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_14647e1f0 *)((struct class_14647e1f0 *)v1))->ctor();
        v1->vt = ((struct class_146483f30_vtbl *)((void *)&g_146483f30));
        v1->f0x20_32 = 0;
    }
    return v1;
}

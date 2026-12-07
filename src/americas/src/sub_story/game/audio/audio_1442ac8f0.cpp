#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442ac8f0.h"
#include "americas/src/sub_story/game/audio/audio_1442ac870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458207d0.h"

struct class_1465d9760 *sub_1442ac8f0(void)
{
    struct class_1465d9760 *v1;

    v1 = (struct class_1465d9760 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465d10c0 *)((struct class_1465d10c0 *)v1))->ctor();
        v1->vt = ((struct class_1465d9760_vtbl *)((void *)&g_1465d9760));
    }
    return v1;
}

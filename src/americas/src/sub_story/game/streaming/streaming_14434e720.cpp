#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14434e720.h"
#include "americas/src/sub_story/game/streaming/streaming_14434e590.h"
#include "americas/src/sub_story/game/system/system_14434e600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e92c0 *sub_14434e720(void)
{
    struct class_1465e92c0 *v1;

    v1 = (struct class_1465e92c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465e7c80 *)((struct class_1465e7c80 *)v1))->ctor();
        v1->vt = ((struct class_1465e92c0_vtbl *)((void *)&g_1465e92c0));
    }
    return v1;
}

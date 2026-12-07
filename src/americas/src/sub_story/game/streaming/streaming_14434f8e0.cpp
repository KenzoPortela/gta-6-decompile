#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14434f8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417893d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141789410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e9260 *sub_14434f8e0(void)
{
    struct class_1465e9260 *v1;

    v1 = (struct class_1465e9260 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1465e7ae0 *)((struct class_1465e7ae0 *)v1))->ctor();
        v1->vt = ((struct class_1465e9260_vtbl *)((void *)&g_1465e9260));
    }
    return v1;
}

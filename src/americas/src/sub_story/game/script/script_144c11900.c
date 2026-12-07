#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c11900.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d0410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144c11900(void *a1)
{
    struct class_1466fdcb0 *v1;

    v1 = (struct class_1466fdcb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1466fdcb0;
    }
    *(ptr_u *)a1 = v1;
    return;
}

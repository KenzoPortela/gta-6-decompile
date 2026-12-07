#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144d93450.h"
#include "americas/src/sub_story/game/script/script_144c11250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144d93450(void *a1)
{
    struct class_14674b0a0 *v1;

    v1 = (struct class_14674b0a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14674b0a0;
    }
    *(ptr_u *)a1 = v1;
    return;
}

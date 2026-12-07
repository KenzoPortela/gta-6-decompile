#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144d93d00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14674b430 *sub_144d93d00(void)
{
    struct class_14674b430 *v1;

    v1 = (struct class_14674b430 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14674b430;
        v1->f0x8_64 = 0;
    }
    return v1;
}

void sub_144d93d30(uint64_t a1, struct class_14674b430 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14674b430;
        a2->f0x8_64 = 0;
    }
    return;
}

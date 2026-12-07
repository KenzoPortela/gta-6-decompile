#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14432b220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d2be0 *sub_14432b220(void)
{
    struct class_1465d2be0 *v1;

    v1 = (struct class_1465d2be0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1465d2be0;
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141196030.h"
#include "americas/src/sub_story/game/network/network_141196090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463bbf48 *sub_141196030(void)
{
    struct class_1463bbf48 *v1;
    uint64_t v2;

    v1 = (struct class_1463bbf48 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1280, 16);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1463bbf48;
        v2 = 16;
        do {
            sub_141196090((void *)v1 + v2);
            v2 = v2 + 208;
        } while (v2 != 1264);
        v1->f0x4f0_32 = 0;
    }
    return v1;
}

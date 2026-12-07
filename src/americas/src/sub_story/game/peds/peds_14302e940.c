#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302e940.h"
#include "americas/src/sub_story/game/network/network_141196030.h"
#include "americas/src/sub_story/game/network/network_141196090.h"

void sub_14302e940(uint64_t a1, struct class_1463bbf48 *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_1463bbf48;
        v1 = 16;
        do {
            sub_141196090((void *)a2 + v1);
            v1 = v1 + 208;
        } while (v1 != 1264);
        a2->f0x4f0_32 = 0;
    }
    return;
}

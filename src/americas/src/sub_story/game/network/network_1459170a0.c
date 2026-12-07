#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459170a0.h"
#include "americas/src/sub_story/game/peds/peds_14302b2a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145917100.h"

struct class_1463ba050 *sub_1459170a0(void)
{
    struct class_1463ba050 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct class_1463ba050 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v2 = (void *)v1 + 16;
        v1->vt = (void *)&g_1463ba050;
        v3 = 0;
        do {
            sub_145917100(v2 + v3);
            v3 = v3 + 8;
        } while (v3 != 24);
    }
    return v1;
}

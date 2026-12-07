#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142ac6900.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/text/text_140acd510.h"

void sub_142ac6900(uint64_t a1, struct s_142ac6900_1 *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        v1 = 0;
        do {
            sub_140acd510((void *)a2 + v1);
            v1 = v1 + 12;
        } while (v1 != 48);
        a2->f0x30_32 = 0;
    }
    return;
}

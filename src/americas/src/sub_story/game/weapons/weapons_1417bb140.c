#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bb140.h"

int8_t sub_1417bb140(struct s_1417bb140_0 *a1)
{
    uint32_t v1;
    uint8_t v2;

    if (a1 != NULL) {
        v1 = a1->f0x10c9c_32;
        v2 = 1;
        if (v1 == 0x94f4c132 || v1 == 0x166204f7 || v1 == 0x74512a05) {
            return v2;
        }
    }
    return 0;
}

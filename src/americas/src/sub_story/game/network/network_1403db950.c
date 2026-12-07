#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1403db950.h"
#include "americas/src/sub_story/game/network/network_1403db980.h"

int8_t sub_1403db950(struct s_1403db950_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_1403db980(a1->f0x30_64);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}

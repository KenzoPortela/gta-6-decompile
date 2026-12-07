#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_140437210.h"

uint64_t sub_140d35050(struct s_1404372d0_0 *a1)
{
    void *v1;

    v1 = (void *)sub_1404372d0(a1);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xf820aaa9)   != 0) {
            return (uint64_t)v1;
        }
    }
    return 0;
}

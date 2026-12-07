#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b51230.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/peds/peds_1404b6850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_145b51230(void *a1, void *a2)
{
    struct s_145b51230_32 *v1, *v2;

    v1 = *(ptr_u *)a1;
    v2 = *(ptr_u *)a2;
    if (v1 != v2) {
        *(uint64_u *)a2 = 0;
        *(ptr_u *)a1 = v2;
        if (v1 != NULL) {
            v1->f0x1608_64 = 123;
            sub_1404b6840(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
        }
    }
    return a1;
}

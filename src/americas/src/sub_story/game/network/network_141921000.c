#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141921000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_141921040.h"

int8_t sub_141921000(uint32_t a1, void *a2)
{
    struct s_141921000_32 *v1;
    struct s_141921000_33 *v2;

    v1 = (struct s_141921000_32 *)sub_141921040(a1);
    *(ptr_u *)a2 = v1;
    if (v1 != NULL) {
        v2 = (struct s_141921000_33 *)v1->f0x30_64;
        if (v2 != NULL) {
            return v2->f0x28_32 == 0x87b92255;
        }
    }
    return 0;
}

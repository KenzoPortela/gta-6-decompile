#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430481b0.h"
#include "americas/src/sub_story/game/peds/peds_14302e3c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1430481b0(void *a1)
{
    struct s_1430481b0_32 *v1;
    uint64_t v2, v3;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x2a_16 != 0) {
        v2 = v1->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (v1->f0xa_16 != 0) {
        v3 = v1->f0x0_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
    *(uint64_u *)a1 = 0;
    return;
}

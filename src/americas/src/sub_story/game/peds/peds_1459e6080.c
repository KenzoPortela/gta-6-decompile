#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e6080.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459e60c0.h"

void sub_1459e6080(void *a1)
{
    struct s_1459e6080_32 *v1;

    if (a1 != NULL) {
        v1 = *(ptr_u *)a1;
        if (v1 != NULL) {
            sub_1459e60c0(v1->f0x8_64, v1->f0x12_16);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24); return;
        }
    }
    return;
}

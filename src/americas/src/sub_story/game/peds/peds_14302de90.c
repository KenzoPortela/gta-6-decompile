#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302de90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14302de90(void *a1)
{
    struct s_14302de90_32 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_140164010(v1->f0x8_64);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
        *(uint64_u *)a1 = 0;
    }
    return;
}

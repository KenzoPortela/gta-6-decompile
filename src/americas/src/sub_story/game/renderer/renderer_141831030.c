#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141831030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_141831030(struct s_141831030_0 *a1)
{
    uint16_t v1;
    void *v2;

    v1 = a1->f0xa2_16;
    a1->f0xa2_16 = v1 - 1;
    v2 = (void *)a1->f0x68_64;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        if (v2 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 104);
        }
        a1->f0x68_64 = 0;
        v2 = NULL;
    }
    return v2;
}

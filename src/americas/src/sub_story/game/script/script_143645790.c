#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143645790.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143645790(void *a1)
{
    struct s_143645790_32 *v1;
    uint32_t v2;

    if (a1 == NULL) {
        return;
    }
    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 8); return;
}

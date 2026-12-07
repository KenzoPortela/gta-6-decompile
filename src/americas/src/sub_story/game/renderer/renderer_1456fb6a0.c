#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fb6a0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

void sub_1456fb6a0(void *a1, void *a2)
{
    struct s_1456fb6a0_32 *v1;
    uint32_t v2;

    if (a2 == NULL) {
        return;
    }
    v1 = *(ptr_u *)a1;
    v2 = v1->f0x4_32;
    if (v2 != v1->f0x0_32 && *(uint8_t *)(a2 + 220) == 1 && *(uint8_t *)(a2 + 26) != 0) {
        v1->f0x4_32 = v2 + 1;
        *(ptr_u *)((void *)v1 + ((uint64_t)v2 << 3) + 8) = a2;
    }
    return;
}

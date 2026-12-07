#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1423a53f0.h"

struct s_1423a53f0_16 *sub_1423a53f0(void *a1, uint32_t a2)
{
    struct s_1423a53f0_16 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x74_32;
    if (v1->f0x68_32 == a2) {
        v1->f0x6c_32 = v2;
    }
    v1->f0x74_32 = v2 + 1;
    return v1;
}

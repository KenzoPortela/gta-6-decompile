#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140090860.h"

int32_t sub_140090860(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_140090860_32 *v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(a2 + v2);
        if (v3 != NULL && v3->f0x24_32 == a3) break;
        v2 = v2 + 8;
        if (v1 == v2) {
            return 0;
        }
    }
    return v3->f0x1c_32;
}

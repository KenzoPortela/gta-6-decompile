#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1455c9210.h"

uint32_t sub_1455c9210(struct s_1455c9210_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    if (__builtin_expect(!!((a1->f0x1e_8 & 8) != 0), 1)) {
        return a2 < a1->f0x1c_16 ? a2 : 0xffffffff;
    }
    v1 = a1->f0x1c_16;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = (void *)(a1->f0x0_64 + 4);
    v3 = 0;
    while (a2 != *(uint32_u *)v2) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0xffffffff;
        }
        v2 = v2 + 12;
    }
    return v3;
}

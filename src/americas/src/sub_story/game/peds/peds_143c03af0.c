#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c03af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"

int8_t sub_143c03af0(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    struct s_143c03af0_32 *v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a2 + v2);
        if (v3 == NULL) goto continue_143c03b0f;
        if (v3->f0x84_8 != 1) {
            return 1;
        }
    continue_143c03b0f:
        v2 = v2 + 8;
    } while (v1 != v2);
    return 0;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143909240.h"

void *sub_143909240(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_143909240_32 *v2;

    if (a2 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a1 + (v1 << 3));
            if (v2->f0xbd0c8_32 == a3) {
                return (void *)v2;
            }
            v1 = v1 + 1;
        } while (a2 != v1);
    }
    return NULL;
}

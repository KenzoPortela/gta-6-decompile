#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143d6a920.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"

void *sub_143d6a920(struct s_143d6a920_0 *a1)
{
    int64_t v1;
    void *v2;

    if ((int32_t)a1->f0xc4_32 < 1) {
        return NULL;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)((void *)a1 + (v1 << 3) + 88);
        if (v2 == NULL) goto continue_b5;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2)   == 9) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 28))(v2)   == 1) {
                return v2;
            }
        }
    continue_b5:
        v1 = v1 + 1;
    } while (v1 < (int32_t)a1->f0xc4_32);
    return NULL;
}

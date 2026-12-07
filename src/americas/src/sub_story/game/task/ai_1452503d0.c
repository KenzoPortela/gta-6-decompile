#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452503d0.h"

void *sub_1452503d0(struct s_1452503d0_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x290_32;
    if ((int32_t)v1 >= 0 && a1->f0x68_32 > v1) {
        v2 = *(ptr_u *)((void *)a1 + ((int64_t)(int32_t)v1 << 3) + 32);
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0xf7f56ee4)   != 0) {
                return v2;
            }
        }
    }
    return NULL;
}

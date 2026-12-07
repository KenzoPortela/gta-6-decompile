#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14405d420.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

void *sub_14405d420(struct s_14405d420_0 *a1, int32_t a2)
{
    uint8_t v1;

    v1 = a1->f0x0_8;
    if (__builtin_expect(!!((v1 & 4) == 0), 0)) {
        return NULL;
    }
    return *(ptr_u *)((void *)a1 + ((uint64_t)a1->f0x1_16 << 1) + ((uint64_t)((uint32_t)v1 & 2) << 2) + ((int64_t)a2 << 3) + 11);
}

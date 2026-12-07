#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ed6ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140976e30.h"

void *sub_143ed6ec0(struct s_143ed6ec0_0 *a1)
{
    struct s_143ed6ec0_32 *v1;
    void *v2;
    uint64_t local_18;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x972f65b47fa3c102;
    }
    v1 = (struct s_143ed6ec0_32 *)a1->f0x0_64;
    ((void (*)(FD_ANYARGS))sub_140976e30)(&local_18, v1->f0x0_64, v1->f0x8_64);
    v2 = (void *)a1->f0x8_64;
    *(uint64_u *)v2 = local_18;
    return v2;
}

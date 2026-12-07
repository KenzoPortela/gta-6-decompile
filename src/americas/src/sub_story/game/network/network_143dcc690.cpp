#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dcc690.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_143dcbe90.h"

void class_14654dae0::vf12()
{
    struct class_14654dae0 *self = this;
    uint32_t v1;

    if (self->f0x120_32 != 2) {
        self->f0x128_32 = 0xffffffff;
        v1 = atomic_cas32((uint64_t)&self->f0x124_32, 1, 4);
        return;
    }
    sub_143da14e0(((char *)((void *)self)) + 292); return;
}

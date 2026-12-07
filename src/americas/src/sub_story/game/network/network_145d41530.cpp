#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d41530.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_14180fee0.h"
#include "americas/src/sub_story/game/network/network_141810000.h"
#include "americas/src/sub_story/game/renderer/renderer_143240200.h"

int32_t sub_145d41530(struct s_145d41530_0 *a1)
{
    uint32_t v1, v3;
    void *v2;

    v1 = a1->f0x30_32;
    if (v1 != -1) {
        sub_143ec9470(v1);
        a1->f0x30_32 = 0xffffffff;
    }
    v2 = ((char *)((void *)a1)) + 64;
    sub_14180fee0(((struct s_14003ac60_0 *)(v2)));
    ((struct class_1463a01e0 *)((struct class_1463a01e0 *)v2))->vf30();
    if (a1->f0x38_32 == 1) {
        v3 = atomic_cas32((uint64_t)&a1->f0x38_32, 1, 4);
    }
    a1->f0x3c_32 = 0;
    return atomic_xchg32((uint64_t)&a1->f0x38_32, 0);
}

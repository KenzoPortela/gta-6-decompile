#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d414d0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/physics/physics_141288090.h"
#include "americas/src/sub_story/game/network/network_1432402b0.h"

void sub_145d414d0(struct s_145d414d0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x68_32 == 1), 0)) {
        sub_143da14e0((void *)a1 + 104);
    }
    sub_141288090((void *)a1 + 112);
    a1->f0x6c_32 = 0;
    a1->f0x68_32 = 0;
    a1->f0x88_64 = 0;
    a1->f0x94_32 = 0;
    a1->f0x9c_16 = 0xffff;
    a1->f0x9e_8 = 0;
    return;
}

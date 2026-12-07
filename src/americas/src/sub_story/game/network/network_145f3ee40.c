#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f3ee40.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"

uint64_t sub_145f3ee40(uint64_t a1, struct s_145f3ee40_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a2->f0x28_32 & 1;
    if (v1 == 0) {
        v2 = v1;
    } else {
        a2->f0x28_32 = a2->f0x28_32 & 0xfffffffe;
        v2 = sub_145633080(a2->f0x88_64);
    }
    return v2;
}

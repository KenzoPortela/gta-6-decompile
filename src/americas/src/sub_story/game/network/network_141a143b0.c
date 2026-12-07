#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a143b0.h"
#include "americas/src/sub_story/game/script/script_144f62380.h"

void *sub_141a143b0(void *a1)
{
    void *v1;

    v1 = (void *)sub_144f62380(*(uint64_u *)(*(uint64_u *)a1 + 40));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return VCALL(v1, 11)(v1, a1 + 8);
}

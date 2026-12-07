#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145db1f40.h"

uint64_t sub_145db1f40(void *a1, uint64_t a2)
{
    if (__builtin_expect(!!((uint32_t)a2 > 3), 0)) {
        return 0;
    }
    return VCALL(a1, 10)(a1, a2);
}

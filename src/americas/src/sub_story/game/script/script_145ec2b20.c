#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145ec2b20.h"

int32_t sub_145ec2b20(void *a1)
{
    uint32_t v1;

    if (a1 == NULL) {
        return 0xffffffff;
    }
    v1 = *(uint32_u *)a1;
    return v1 != 0xf0a5dc8b ? (uint32_t)(((uint64_t)(v1 == 0x59b1ee51) << 1) - 1) : 0;
}

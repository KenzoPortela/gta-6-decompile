#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14299f950.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"

uint64_t sub_14299f950(void *a1, uint64_t a2)
{
    void *v1;
    uint64_t local_28;
    uint8_t local_20[16];

    local_28 = a2;
    sub_140c27880(a1 + 72, local_20, &local_28);
    v1 = *(ptr_u *)(*(uint64_u *)local_20 + ((uint64_t)*(uint32_u *)&local_20[12] << 4) + 8);
    return VCALL(v1, 3)(v1);
}

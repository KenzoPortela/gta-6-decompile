#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ac9ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_142aca100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_142ac9ff0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0;
        sub_142aca100(v1 + 8);
        *(uint128_u *)(v1 + 40) = 0;
    }
    return v1;
}

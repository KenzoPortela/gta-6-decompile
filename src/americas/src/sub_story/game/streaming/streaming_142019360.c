#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142019360.h"
#include "americas/src/sub_story/game/network/network_140302820.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"

int32_t sub_142019360(struct s_142019360_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint32_t local_14;

    a1->f0x50_64 = a2;
    sub_140302820(&local_14, a2);
    v1 = local_14;
    a1->f0x58_32 = v1;
    return v1;
}

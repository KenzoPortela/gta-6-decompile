#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143d9a150.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1452d5b70.h"

void *sub_143d9a150(void *a1, int32_t a2)
{
    void *v1, *v2, *v3;

    v1 = a1 + 48;
    sub_140004b40(v1);
    v2 = a1 + (int64_t)a2 * 40;
    v3 = (void *)sub_1452d5b70(*(uint64_u *)(v2 + 104), *(uint32_u *)(v2 + 132));
    sub_144d9dab0(v1);
    return v3;
}

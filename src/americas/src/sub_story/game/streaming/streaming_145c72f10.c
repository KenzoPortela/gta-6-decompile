#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c72f10.h"
#include "americas/src/sub_story/game/peds/peds_141c3a1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"

uint64_t sub_145c72f10(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    uint64_t local_60;
    uint128_t local_58;
    uint8_t local_40[40];

    local_58 = *(uint128_u *)a1;
    sub_145335670(&local_58, &local_60);
    v1 = local_60;
    *(uint64_u *)local_40 = 0;
    v2 = (a2 ^ 0x651e95c4d06fbfb1) * 0x9ddfea08eb382d69;
    *(uint64_u *)&local_40[8] = v1;
    *(uint32_u *)&local_40[24] = 0;
    *(uint64_u *)&local_40[32] = a2;
    v3 = ((v2 >> 47) ^ (a2 ^ v2)) * 0x9ddfea08eb382d69;
    v4 = ((((v3 >> 47) ^ v3) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v1) * 0x9ddfea08eb382d69;
    v5 = ((v4 >> 47) ^ (v1 ^ v4)) * 0x9ddfea08eb382d69;
    v6 = ((v5 >> 47) ^ v5) * 0x9ddfea08eb382d69;
    *(uint64_u *)&local_40[16] = v6;
    sub_141c3a280(local_40);
    sub_141ebb070(a1, a2);
    return v6;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9f890.h"
#include "americas/src/sub_story/game/network/network_1401291e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/streaming/streaming_14333a3f0.h"

int32_t sub_143e9f890(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_143e9f890_32 *v1;
    uint64_t v2;

    v1 = (struct s_143e9f890_32 *)sub_140b1ed80(*(uint64_u *)&g_14abb75a0, a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_14333a3f0(&g_14abb6920, v1->f0x0_64, v1->f0xc_32, a2, a3);
    }
    return v2;
}

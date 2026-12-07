#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145aafc30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/task/ai_14275b420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_145aafc30(void)
{
    sub_145aafc40();
    return 1;
}

void sub_145aafc40(void)
{
    struct s_145aafc40_32 *v1;

    v1 = (struct s_145aafc40_32 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
    }
    *(ptr_u *)&g_14a9ec930 = v1;
    sub_141b37510(45, &g_147c26590, 3); return;
}

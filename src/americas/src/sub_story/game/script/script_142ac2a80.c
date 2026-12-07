#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ac2a80.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37530.h"
#include "americas/src/sub_story/game/script/script_141c9b520.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc1410.h"
#include "americas/src/sub_story/game/script/script_1420f4640.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cc430.h"
#include "americas/src/sub_story/game/script/script_142ac2b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142ac2a80(void)
{
    uint64_t v1;
    struct s_141c9b520_0 *v2;

    sub_142ac2b40(&g_149e24d68);
    v1 = *(uint64_u *)&g_149e24d70;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149e24d70 = 0;
    if (*(uint8_t *)&g_149e24d60 == 1) {
        *(uint8_t *)&g_149e24d60 = 0;
    }
    if (*(uint64_u *)&g_149e24cd8 != 0) {
        v2 = *(ptr_u *)&g_149e58218;
        if (v2 != NULL) {
            sub_141c9b520(v2, 0xe0130e35a9d83442);
            sub_1428cc790(*(uint64_u *)&g_149e58218, 0xe0130e35a9d83442);
        }
    }
    *(uint64_u *)&g_149e24cd8 = 0;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd3f50.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_14141d8a0.h"
#include "americas/src/sub_story/game/script/script_1428c2010.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_145cd3f50(void *a1)
{
    sub_140004b40(&g_1479f6d80);
    if (a1 != NULL) {
        *(ptr_u *)&g_1479f6d78 = a1;
        *(uint64_u *)&g_1479f6d70 = VCALL(a1, 66)(a1, 4096, 0, 2, 0);
    }
    sub_144d9dab0(&g_1479f6d80); return;
}

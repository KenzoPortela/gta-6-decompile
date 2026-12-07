#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145db1d80.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/system/system_141b0bc20.h"
#include "americas/src/sub_story/game/network/XGameUiShowTextEntryAsync.h"

int8_t class_14654d350__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1498c10b0;
    *(uint8_t *)&g_1498c10a0 = 1;
    if (v1 == 0) {
        *(uint64_u *)&g_1498c10a8 = 0;
        *(ptr_u *)&g_1498c10b0 = (void *)sub_143daf4d0;
        sub_141b0bc20(&g_1498c10a8);
    }
    return 1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425bef30.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"

void sub_1425bef30(void)
{
    uint8_t local_18[24];

    *(uint64_u *)&local_18[16] = 0;
    *(ptr_u *)&local_18[8] = "bad cast";
    *(ptr_u *)local_18 = (void *)&g_146623640;
    _CxxThrowException(local_18, &g_1467a4110);
}

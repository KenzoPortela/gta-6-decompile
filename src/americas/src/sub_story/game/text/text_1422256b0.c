#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1422256b0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_1406891d0.h"

void sub_1422256b0(void *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    struct s_1422256b0_32 *v2;
    uint8_t local_28[32];

    v1 = *(uint64_u *)&g_1474464c0;
    if (v1 != 0) {
        *(v256_u *)local_28 = *(v256_u *)a1;
        v2 = *(ptr_u *)&g_147453de8;
        ((fn_t)v2->f0xa0_64)(v1, local_28, a2, 1);
    }
    return;
}

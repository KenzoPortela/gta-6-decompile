#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b827b0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_14587ca00.h"

void sub_141b827b0(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)&g_149a62328;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14587ca00(v1);
        sub_140093420(*(uint64_u *)&g_149a62328, a1); return;
    }
    sub_1457d1ec0(&g_146cb4938, 1, 72, 0x372c5d9a); return;
}

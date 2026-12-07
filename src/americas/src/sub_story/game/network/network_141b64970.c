#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b64970.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dab90.h"

void sub_141b64970(void *a1)
{
    void *v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return;
    }
    v1 = *(ptr_u *)&g_1498f86c0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1457dab90(v1);
        sub_140093420(*(uint64_u *)&g_1498f86c0, a1); return;
    }
    sub_1457d1ec0(&g_146c69a10, 1, 241, 0x372c5d9a); return;
}

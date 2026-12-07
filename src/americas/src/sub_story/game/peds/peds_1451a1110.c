#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451a1110.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"

void sub_1451a1110(void *a1)
{
    uint64_t v1;
    uint32_t local_14;

    *(uint32_u *)a1 = 0xfffcffff;
    sub_144e3af40(a1);
    v1 = *(uint64_u *)&g_149f148d8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_145051b80(&local_14, v1, *(uint32_u *)&g_149e5813c);
        *(uint32_u *)a1 = local_14;
    }
    return;
}

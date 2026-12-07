#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/audio/audio_1451e2f90.h"

void sub_1400b1f50(uint32_t a1, void *a2, void *a3, void *a4)
{
    uint64_t v1;

    v1 = sub_1451e2f90(a1, a2, a4);
    *(uint32_u *)a3 = *(uint32_u *)(v1 != 0 ? v1 + 4 : *(uint64_u *)&g_14abb6910 + 248);
    return;
}

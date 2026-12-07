#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145bfdb70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b41a60.h"
#include "americas/src/sub_story/game/audio/audio_141b9d980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145bfdb70(uint32_t a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_14aa26940;
    v2 = (void *)sub_144d9c140(16, (uint64_t)a1 << 3);
    memcpy(v2, v1, (uint64_t)a2 << 3);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_14aa2694a = a1;
    *(ptr_u *)&g_14aa26940 = v2;
    return;
}

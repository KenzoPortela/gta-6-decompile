#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140093630.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"

void sub_140093630(uint64_t a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)&g_149c3a8f0;
    if (__builtin_expect(!!(v1 != (uint32_t)a1), 0)) {
        v2 = *(uint64_u *)&g_149c3a8c8;
        if (v2 != 0) {
            ((fn_t)v2)(a1, v1);
            a1 = (uint32_t)a1;
        }
        *(uint32_u *)&g_149c3a8f0 = a1;
    }
    return;
}

void sub_140093660(void)
{
    struct s_1450f6bb0_0 *v1;

    sub_140093630(0xffffffff);
    *(uint32_u *)&g_149c3a900 = 1025;
    *(uint64_u *)&g_149c3a8e0 = 0;
    SetEvent(*(uint64_u *)&g_149c3a888);
    v1 = *(ptr_u *)&g_149c3a890;
    if (v1 != NULL) {
        sub_1450f6bb0(v1);
        *(uint64_u *)&g_149c3a890 = 0;
    }
    return;
}

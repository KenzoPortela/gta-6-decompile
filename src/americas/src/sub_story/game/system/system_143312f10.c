#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143312f10.h"
#include "americas/src/sub_story/game/audio/audio_14160a7b0.h"

void sub_143312f10(struct s_143312f20_0 *a1, void *a2)
{
    sub_143312f20(a1, a2, a2 + 2); return;
}

void sub_143312f20(struct s_143312f20_0 *a1, void *a2, void *a3)
{
    int32_t v1;
    void *v2, *v3, *v4, *v5;

    if (a2 == a3) {
        return;
    }
    v1 = a1->f0xc_32;
    v2 = (void *)a1 + ((int64_t)v1 << 1);
    v3 = a3;
    v4 = a2;
    while (v3 != v2) {
        v5 = v3 + 2;
        *(uint16_u *)v4 = *(uint16_u *)v3;
        v3 = v5;
        v4 = v4 + 2;
    }
    a1->f0xc_32 = v1 - (uint32_t)(((uint64_t)a3 - (uint64_t)a2) >> 1);
    return;
}

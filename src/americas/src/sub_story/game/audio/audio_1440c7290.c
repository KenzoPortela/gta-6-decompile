#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440c7290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"

void sub_1440c7290(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_1440c7290_32 *v1;
    uint32_t v2;
    void *v3;

    if (a2 != NULL) {
        v1 = *(ptr_u *)&g_1499a9fe0;
        v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        v3 = a1 + ((uint64_t)a3 << 2);
        *(uint32_u *)(v3 + 4092) = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
        *(uint32_u *)(v3 + 4120) = a4;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c4c80.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/peds/peds_143097360.h"

void sub_1430c4c80(struct s_1430c4c80_0 *a1, struct s_140665a50_0 *a2)
{
    void *v1, *v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return;
    }
    v1 = (void *)a1->f0x418_64;
    if ((*(uint8_t *)(v1 + 123) & 2) != 0) {
        v2 = (void *)&g_14665e1b4;
    } else if (a1->f0xb8_16 != 0 || (*(uint8_t *)(v1 + 124) & 0x40) != 0) {
        v2 = (void *)&g_14665e1b0;
    } else {
        v2 = (void *)&g_14665e1b4;
    }
    sub_140665a50(a2, v2);
    sub_140665a50(a2, &g_14665e1b8);
    sub_140665a50(a2, &g_14665e1bc); return;
}

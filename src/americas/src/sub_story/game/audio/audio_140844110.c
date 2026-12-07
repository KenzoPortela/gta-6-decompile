#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140844110.h"
#include "americas/src/sub_story/game/renderer/renderer_140314900.h"

uint64_t sub_140844110(struct s_140844120_0 *a1)
{
    if (a1 != NULL) {
        return sub_140844120(a1);
    }
    return 0;
}

void *sub_140844120(struct s_140844120_0 *a1)
{
    struct s_140844120_32 *v1;

    if (a1->f0x8_32 == 2) {
        v1 = (struct s_140844120_32 *)a1->f0x128_64;
        if (v1 != NULL) {
            return (void *)(((uint64_t)a1->f0x138_32 << 6) + v1->f0x50_64);
        }
    }
    return NULL;
}

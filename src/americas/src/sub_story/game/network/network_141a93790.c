#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a93790.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/audio/audio_1409381e0.h"

void sub_141a93790(void *a1, uint32_t a2)
{
    struct s_141a93790_32 *v1;
    uint32_t v2;

    v1 = (struct s_141a93790_32 *)sub_1409381e0(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x134_32;
    }
    *(uint32_u *)a1 = v2;
    return;
}

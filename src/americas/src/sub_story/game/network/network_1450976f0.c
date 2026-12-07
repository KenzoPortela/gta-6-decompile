#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1450976f0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"

void *sub_1450976f0(struct s_1450976f0_0 *a1, struct s_1450976f0_0 *a2)
{
    struct s_1450976f0_0 *v1;

    v1 = a1 != NULL ? a1 : a2;
    if (v1 == NULL) {
        return NULL;
    }
    return (void *)v1->f0x28_64;
}

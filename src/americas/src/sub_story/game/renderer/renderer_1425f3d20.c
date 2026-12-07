#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"

void *sub_1425f3d20(void)
{
    struct s_1425f3d20_32 *v1;

    v1 = *(ptr_u *)&g_14765a670;
    if (v1 == NULL) {
        return NULL;
    }
    return (void *)v1->f0x8_64;
}

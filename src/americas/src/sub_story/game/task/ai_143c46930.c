#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c46930.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1431419e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143c46930(void)
{
    struct s_143c46930_32 *v1;
    void *v2;

    v1 = *(ptr_u *)&g_14ab6cc10;
    if (v1 != NULL) {
        v1->f0x24_32 = 0;
        v2 = (void *)v1->f0x28_64;
        if (((v2 == NULL) | ((uint64_t)v1 + 48 == (uint64_t)v2)) == 0) {
            sub_144d9c130(v2);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 72);
    }
    *(uint64_u *)&g_14ab6cc10 = 0;
    return;
}

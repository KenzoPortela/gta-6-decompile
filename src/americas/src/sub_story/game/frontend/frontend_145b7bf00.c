#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7bf00.h"
#include "americas/src/sub_story/game/audio/audio_1400087f0.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/task/ai_140c40b10.h"
#include "americas/src/sub_story/game/weapons/weapons_141d90190.h"

void sub_145b7bf00(void)
{
    struct s_145b7bf00_32 *v1;

    if (*(uint64_u *)&g_149e50650 != 0) {
        v1 = (struct s_145b7bf00_32 *)sub_145b7bf30();
        if (v1 != NULL) {
            sub_141d90190(v1->f0x7d0_32); return;
        }
    }
    return;
}

void *sub_145b7bf30(void)
{
    struct s_145b7bf30_32 *v1;

    v1 = *(ptr_u *)&g_14a924088;
    if (v1->f0x14_32 == 0) {
        return NULL;
    }
    return (void *)v1->f0x18_64;
}

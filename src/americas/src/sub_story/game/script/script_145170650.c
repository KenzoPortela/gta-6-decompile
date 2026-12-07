#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145170650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417f30.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

void *sub_145170650(void *a1)
{
    struct s_145170650_32 *v1;
    struct s_145170650_33 *v2;

    if (a1 != NULL) {
        v1 = *(ptr_u *)a1;
        if (v1 != NULL) goto L_b4;
        v1 = *(ptr_u *)&g_14ab56e38;
        *(ptr_u *)a1 = v1;
    } else {
        v1 = *(ptr_u *)&g_14ab56e38;
    }
    if (v1 == NULL) {
        return NULL;
    }
L_b4:
    v2 = (struct s_145170650_33 *)sub_1450bd950(v1->f0x9c_32);
    if (v2 == NULL) {
        return NULL;
    }
    return (void *)v2->f0x2148_64;
}

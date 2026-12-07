#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142074c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417f30.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

void *sub_142074c40(void *a1)
{
    struct s_142074c40_32 *v1;
    struct s_142074c40_33 *v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = *(ptr_u *)&g_14ab56e38;
    } else {
        v1 = *(ptr_u *)a1;
        if (v1 != NULL) goto L_b4;
        v1 = *(ptr_u *)&g_14ab56e38;
        *(ptr_u *)a1 = v1;
    }
    if (v1 == NULL) {
        return NULL;
    }
L_b4:
    v2 = (struct s_142074c40_33 *)sub_1450bd950(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return NULL;
    }
    return (void *)v2->f0x2148_64;
}

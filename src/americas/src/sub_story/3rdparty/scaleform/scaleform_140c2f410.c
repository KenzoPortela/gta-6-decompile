#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2f410.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

void sub_140c2f410(void *a1, uint32_t a2)
{
    struct s_140c2f410_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_140c2f410_32 *)sub_144e59150(a2);
    if (v1 != NULL) {
        v2 = v1->f0x120_32;
        if (v2 != 0) {
            v3 = v2;
            *(uint32_u *)a1 = v3;
            return;
        }
    }
    v3 = 0x6f0783f5;
    *(uint32_u *)a1 = v3;
    return;
}

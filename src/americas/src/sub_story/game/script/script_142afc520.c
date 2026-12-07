#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142afc520.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/script/script_142ace170.h"

void sub_142afc520(void *a1, uint32_t a2)
{
    struct s_142afc520_32 *v1;
    uint32_t v2;

    v1 = (struct s_142afc520_32 *)sub_142ace170(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xc_32;
    }
    *(uint32_u *)a1 = v2;
    return;
}

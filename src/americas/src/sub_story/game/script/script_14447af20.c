#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14447af20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_141545c40.h"

int8_t sub_14447af20(uint32_t a1, uint32_t a2)
{
    struct s_14447af20_32 *v1;

    if (a1 != 0) {
        v1 = (struct s_14447af20_32 *)sub_141545c40(a1);
        if (v1 != NULL) {
            v1->f0xc30_32 = 0;
            v1->f0xc34_16 = 0;
            v1->f0xc30_8 = 1;
            v1->f0xc3c_32 = *(uint32_u *)&g_14abbef40;
            v1->f0xc38_32 = a2;
            v1->f0xc32_8 = 1;
            return 1;
        }
    }
    return 0;
}

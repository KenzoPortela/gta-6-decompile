#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140076c70.h"
#include "americas/src/sub_story/game/script/script_14074c180.h"
#include "americas/src/sub_story/game/peds/peds_1453b4300.h"

void sub_140076c70(struct s_140076c70_0 *a1)
{
    struct s_1453b4300_0 *v1;

    if ((a1->f0x1c_8 & 8) == 0) {
        v1 = (struct s_1453b4300_0 *)a1->f0x20_64;
        if (v1 != NULL) {
            sub_1453b4300(v1);
        }
    }
    VCALL(a1, 96)(a1); return;
}

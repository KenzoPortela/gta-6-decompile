#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ebd1f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/audio/audio_14116f520.h"
#include "americas/src/sub_story/game/task/ai_14178ee90.h"
#include "americas/src/sub_story/game/system/system_1454dcdb0.h"

void sub_145ebd1f0(struct s_145ebd1f0_0 *a1)
{
    struct s_145ebd1f0_32 *v1;
    void *v2;
    struct s_14178ee90_0 *v3;

    a1->f0xef0_32 = 0;
    v1 = (struct s_145ebd1f0_32 *)a1->f0xf00_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a1 + 3832;
    v3 = (struct s_14178ee90_0 *)sub_1454dcdb0(v1->f0x9c_32);
    if (v3 != NULL) {
        sub_14178ee90(v3, 0x158f623c, 0);
    }
    sub_14116f820(v2, 0); return;
}

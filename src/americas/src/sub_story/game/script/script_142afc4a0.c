#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142afc4a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_142ace170.h"

int32_t sub_142afc4a0(uint32_t a1)
{
    struct s_142afc4a0_32 *v1;
    uint32_t v2;

    v1 = (struct s_142afc4a0_32 *)sub_142ace170(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x4_32;
    }
    return v2;
}

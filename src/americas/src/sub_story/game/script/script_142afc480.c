#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142afc480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_142ace170.h"

void sub_142afc480(uint32_t a1, uint32_t a2)
{
    struct s_142afc480_32 *v1;

    v1 = (struct s_142afc480_32 *)sub_142ace170(a1);
    if (v1 != NULL) {
        v1->f0x4_32 = a2;
    }
    return;
}

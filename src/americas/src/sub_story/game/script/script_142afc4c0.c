#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142afc4c0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/script/script_142ace170.h"

void sub_142afc4c0(uint32_t a1, uint8_t a2)
{
    struct s_142afc4c0_32 *v1;

    v1 = (struct s_142afc4c0_32 *)sub_142ace170(a1);
    if (v1 != NULL) {
        v1->f0x8_8 = a2;
    }
    return;
}

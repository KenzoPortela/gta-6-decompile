#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140018780.h"
#include "americas/src/sub_story/game/peds/peds_14540abb0.h"
#include "americas/src/sub_story/game/system/system_14555b010.h"

int8_t sub_140018780(uint64_t a1, void *a2, void *a3)
{
    struct s_140018780_32 *v1;

    v1 = (struct s_140018780_32 *)sub_14555b010(a1, a2, a3);
    if (v1 != NULL) {
        sub_14540abb0(v1->f0x18_64, a3);
    }
    return v1 != NULL;
}

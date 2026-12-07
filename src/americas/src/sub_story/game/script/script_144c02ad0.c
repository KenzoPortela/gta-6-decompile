#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c02ad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/script/script_142aa42d0.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"

void sub_144c02ad0(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_142aa42d0_0 *v1;
    uint32_t local_10;
    uint32_t local_c;

    local_10 = a2;
    local_c = a1;
    v1 = (struct s_142aa42d0_0 *)sub_142aa6c00(*(uint64_u *)&g_14ab739c0, &local_c);
    if (v1 != NULL) {
        sub_142aa42d0(v1, &local_10, a3);
    }
    return;
}

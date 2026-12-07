#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c0dfd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/script/script_142aa4630.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"

int32_t sub_144c0dfd0(uint32_t a1, uint32_t a2)
{
    struct s_142aa4630_0 *v1;
    uint32_t local_c;

    local_c = a1;
    v1 = (struct s_142aa4630_0 *)sub_142aa6c00(*(uint64_u *)&g_14ab739c0, &local_c);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142aa4630(v1, a2);
}

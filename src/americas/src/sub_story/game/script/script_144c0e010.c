#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c0e010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/script/script_142aa4630.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"

int32_t sub_144c0e010(uint32_t a1)
{
    struct s_144c0e010_32 *v1;
    uint16_t v2;
    uint32_t v3, v4;
    uint32_t local_4;

    local_4 = a1;
    v1 = (struct s_144c0e010_32 *)sub_142aa6c00(*(uint64_u *)&g_14ab739c0, &local_4);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x28_64 == 0) {
        return 0;
    }
    v2 = v1->f0x30_16;
    v3 = v2;
    do {
        if ((int32_t)v3 < 1) {
            return 0;
        }
        v4 = v3 - 1;
        v3 = v4;
    } while (v3 >= v2);
    return sub_142aa4630(v1, v4);
}

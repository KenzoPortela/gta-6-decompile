#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141494f30.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/script/script_1400c70c0.h"
#include "americas/src/sub_story/game/network/network_141494f60.h"

int8_t sub_141494f30(uint32_t a1)
{
    struct s_141494f30_32 *v1;

    if (*(uint64_u *)&g_1492e0468 != 0) {
        v1 = (struct s_141494f30_32 *)sub_141494f60(a1);
        if (v1 != NULL) {
            return v1->f0x10_8 & 1;
        }
    }
    return 0;
}

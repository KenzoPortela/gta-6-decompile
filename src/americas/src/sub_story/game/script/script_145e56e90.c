#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145e56e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

int8_t sub_145e56e90(struct s_145e56e90_0 *a1)
{
    void *v1;
    struct s_145e56e90_32 *v2;

    v1 = (void *)sub_14506c3d0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_145e56e90_32 *)sub_1401a2ae0(v1);
        if (v2 != NULL) {
            return (uint8_t)(v2->f0xcc_8 - 1) < 2;
        }
    }
    return 0;
}

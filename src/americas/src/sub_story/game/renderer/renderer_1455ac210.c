#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ac210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_1455ac210(struct s_1455ac210_0 *a1)
{
    struct s_1455ac210_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1455ac210_32 *)a1->f0x20_64;
        if (v1 != NULL) {
            return (v1->f0x4_32 & 0x300000) == 0x100000;
        }
    }
    return 0;
}

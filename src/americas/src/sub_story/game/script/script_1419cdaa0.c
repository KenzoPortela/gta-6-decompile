#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419cdaa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/script/script_1419cdaf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419ce000.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

struct s_1419cdaa0_16 *sub_1419cdaa0(uint32_t a1, struct s_14546b690_1 *a2, struct s_1419cdaf0_1 *a3, uint32_t a4)
{
    struct s_1419cdaa0_16 *v1;

    v1 = (struct s_1419cdaa0_16 *)sub_1419ce000(a1);
    if (v1 != NULL) {
        v1->f0x10_32 = a4;
        sub_14546b690((void *)v1 + 40, a2);
        sub_1419cdaf0(v1, a3, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    }
    return v1;
}

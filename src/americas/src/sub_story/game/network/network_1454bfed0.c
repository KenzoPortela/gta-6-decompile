#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

struct s_1454bfed0_16 *sub_1454bfed0(void *a1, uint32_t a2)
{
    struct s_1454bfed0_16 *v1;
    uint32_t v2;

    v1 = (struct s_1454bfed0_16 *)sub_144f61f30(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x348_32;
    }
    *(uint32_u *)a1 = v2;
    return v1;
}

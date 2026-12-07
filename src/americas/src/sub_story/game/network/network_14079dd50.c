#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14079dd50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"

int32_t sub_14079dd50(struct s_14079dd50_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x9c_32;
    if (sub_1450a16e0(v1) == 0) {
        return 0;
    }
    return sub_14079dd80(v1);
}

int32_t sub_14079dd80(uint32_t a1)
{
    return sub_14079dd90(a1, 0xb2f35c25);
}

int32_t sub_14079dd90(uint32_t a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_1450a16e0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1414fb640(v1, 0x16b3013e, a2);
}

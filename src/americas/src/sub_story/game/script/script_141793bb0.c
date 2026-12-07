#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141793bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1416e0d40.h"
#include "americas/src/sub_story/game/stats/stats_1441add70.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"

void *sub_141793bb0(void *a1, struct s_1441add70_1 *a2, uint16_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    struct s_1441add70_0 *v3;
    uint64_t local_48;

    v1 = a6;
    v2 = a5;
    v3 = (struct s_1441add70_0 *)sub_1416e1fa0();
    if (v3 == NULL) {
        return sub_1416e1f50(a1, 0);
    }
    sub_14525fbb0(&local_48);
    sub_1441add70(v3, a2, a3, a4, v2, v1, local_48);
    return (void *)sub_1416e1f50(a1, v3);
}

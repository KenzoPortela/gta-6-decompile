#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145c8f930.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/frontend/frontend_140298ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299030.h"
#include "americas/src/sub_story/game/network/network_141dbc550.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1458947f0.h"

uint64_t sub_145c8f930(void *a1, uint32_t a2)
{
    struct s_145c8f930_32 *v1;

    sub_140004b40(&g_149ab35f0);
    v1 = (struct s_145c8f930_32 *)sub_140299030(&g_149ab3020, a2);
    if (v1 == NULL) {
        *(uint64_u *)a1 = 0;
    } else {
        sub_145894850(v1->f0x8_64, a1);
    }
    return sub_144d9dab0(&g_149ab35f0);
}

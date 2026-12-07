#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb5390.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/network/network_141dbc550.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_145978850.h"

uint64_t sub_145bb5390(void)
{
    sub_140004b40(&g_149ab35f0);
    if (*(uint8_t *)&g_149ab3680 == 0) {
        if ((uint8_t)sub_140299090(*(uint64_u *)&g_149ab3050) == 0) {
            sub_141dbc550(1);
        }
    }
    return sub_144d9dab0(&g_149ab35f0);
}

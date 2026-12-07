#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e29d0.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/network/network_1414714d0.h"
#include "americas/src/sub_story/game/network/network_141a50c80.h"
#include "americas/src/sub_story/game/network/UdpTimeoutDur.h"
#include "americas/src/sub_story/game/network/network_14512a7a0.h"
#include "americas/src/sub_story/game/peds/peds_1459e2a00.h"

void sub_1459e29d0(void)
{
    struct s_1459e29d0_32 *v1;

    v1 = (struct s_1459e29d0_32 *)sub_141a50e80();
    sub_14512a7a0(&g_149a3fb7c, v1->f0x0_32);
    *(uint16_u *)&g_149a3fb80 = v1->f0x4_16;
    ((uint64_t (*)(FD_ANYARGS))sub_1459e2a00)(124); return;
}

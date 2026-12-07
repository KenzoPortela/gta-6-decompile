#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144bac710.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/bgGlassShard.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144bac710(void)
{
    sub_144bac720(); return;
}

void sub_144bac720(void)
{
    struct s_144bac720_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14a95dc20;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v1->f0x8_64 = 0;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    *(uint64_u *)&g_14a95dc20 = 0;
    return;
}
